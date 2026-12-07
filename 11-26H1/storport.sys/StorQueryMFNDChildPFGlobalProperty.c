/*
 * XREFs of StorQueryMFNDChildPFGlobalProperty
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryChildPFProperty
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFGlobalProperty(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v4; // r15
  size_t v6; // r12
  __int64 v7; // rbx
  unsigned __int16 v8; // r14
  _BYTE *Pool; // rax
  _BYTE *v10; // rsi
  int v11; // edi
  char v13; // [rsp+28h] [rbp-51h]
  _OWORD v14[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+Fh]
  int v16; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v17; // [rsp+F0h] [rbp+77h]
  int v18; // [rsp+F8h] [rbp+7Fh] BYREF

  v17 = a3;
  v4 = *(_DWORD **)(a2 + 24);
  v6 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 8LL);
  memset_0(v14, 0, 0x40uLL);
  v7 = 0LL;
  v8 = 0;
  v18 = 0;
  *a3 = 0LL;
  if ( !StorIsMFNDSupported(a1) )
  {
    v16 = -1073741637;
LABEL_12:
    StorMapMFNDErrorToNtStatus(v8, &v16);
    v11 = v16;
    goto LABEL_13;
  }
  if ( !v4 || v6 < 0x10 )
  {
    v16 = -1073741789;
    goto LABEL_12;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x464D6152u, *(void **)(a1 + 8));
  v10 = Pool;
  if ( !Pool )
  {
    v16 = -1073741670;
    goto LABEL_12;
  }
  LODWORD(v14[0]) = 10;
  v15 = v15 & 0xFFFFFF00 | 0xD2;
  v16 = StorSendMFNDCommand(a1, Pool, 0LL, 0x200u, v14, v13, 1u, 0, 0, 0LL, &v18);
  v11 = v16;
  if ( v16 >= 0 )
  {
    memset_0(v4, 0, v6);
    *v4 = 1048577;
    *((_WORD *)v4 + 2) = 1;
    *((_WORD *)v4 + 3) = *(_WORD *)v10;
    *((_BYTE *)v4 + 8) = v10[2];
    *((_BYTE *)v4 + 9) = v10[3];
    *((_BYTE *)v4 + 10) = v10[4];
    *((_BYTE *)v4 + 11) = v10[5];
    *v17 = 16LL;
  }
  ExFreePoolWithTag(v10, 'FMaR');
  v8 = v18;
  if ( v11 < 0 )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( v11 >= 0 )
  {
    v7 = (__int64)v4;
  }
  StorLogMFNDQueryChildPFProperty(a1, v7, v8, v11);
  return (unsigned int)v11;
}
