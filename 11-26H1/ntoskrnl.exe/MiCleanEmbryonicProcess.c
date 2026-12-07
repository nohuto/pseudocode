/*
 * XREFs of MiCleanEmbryonicProcess
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiGetSharedVm
 *     PsDereferenceSession
 *     PsReturnProcessQuota
 */

__int64 __fastcall MiCleanEmbryonicProcess(ULONG_PTR a1)
{
  __int64 v2; // rdx
  signed __int32 v3; // ebx
  signed __int32 v5; // eax
  unsigned int i; // ecx

  MiGetSharedVm(a1 + 1024);
  v3 = *(_DWORD *)(a1 + 500);
  if ( (v3 & 0x20) != 0 && (HIBYTE(*(_DWORD *)(a1 + 1208)) & 0x30) == 0x30 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 500) & 0x20) == 0 && (v3 & 0x800) != 0 )
  {
    if ( (v3 & 0x400) != 0 )
    {
      return 0LL;
    }
    PsReturnProcessQuota(a1, v2, *(_QWORD *)(a1 + 1144) - 25LL);
    v5 = v3;
    for ( i = v3 & 0xFFFFF7FF; ; i = v5 & 0xFFFFF7FF )
    {
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 500), i | 0x400, v5);
      if ( v3 == v5 )
      {
        break;
      }
      v3 = v5;
    }
    *(_QWORD *)(a1 + 648) = 0LL;
  }
  if ( (v3 & 0x10000) != 0 )
  {
    PsDereferenceSession();
  }
  return 1LL;
}
