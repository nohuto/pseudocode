/*
 * XREFs of StorRetrieveMFNDChildPFGlobalProperty
 * Callers:
 *     StorMFNDNameSpaceReadWrite
 *     StorQueryMFNDNamespacePageMap
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorRetrieveMFNDChildPFGlobalProperty(__int64 a1, char a2)
{
  unsigned int v3; // ecx
  PVOID Pool; // rax
  void *v6; // rdi
  char v7; // [rsp+28h] [rbp-80h]
  _OWORD v8[2]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+88h] [rbp-20h]
  int v10; // [rsp+B8h] [rbp+10h] BYREF
  int v11; // [rsp+C0h] [rbp+18h] BYREF

  LOBYTE(v10) = a2;
  memset_0(v8, 0, 0x40uLL);
  v10 = 0;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 40LL) )
    {
      return 0LL;
    }
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x464D6152u, *(void **)(a1 + 8));
    v6 = Pool;
    if ( Pool )
    {
      LODWORD(v8[0]) = 10;
      v9 = v9 & 0xFFFFFF00 | 0xD2;
      v11 = StorSendMFNDCommand(a1, Pool, 0LL, 0x200u, v8, v7, 1u, 0, 0, 0LL, &v10);
      v3 = v11;
      if ( v11 < 0 )
      {
        StorMapMFNDErrorToNtStatus(v10, &v11);
        ExFreePoolWithTag(v6, 'FMaR');
        return (unsigned int)v11;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 40LL) = v6;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v3;
}
