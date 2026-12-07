/*
 * XREFs of MmPrefetchVirtualAddresses
 * Callers:
 *     VmpPrefetchForVirtualFault
 * Callees:
 *     MiGetEffectivePagePriorityThread
 *     MmPrefetchVirtualMemory
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MmPrefetchVirtualAddresses(_DWORD *a1)
{
  unsigned int v1; // edx
  int IoPriorityThread; // eax
  int v3; // r10d
  __int64 v4; // r11
  int v5; // r9d

  if ( *a1 != 1 )
  {
    return 3221225711LL;
  }
  if ( a1[1] >= 8u )
  {
    return 3221225711LL;
  }
  v1 = a1[1] & 6;
  if ( v1 > 4 )
  {
    return 3221225711LL;
  }
  if ( v1 && v1 != 2 )
  {
    MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  }
  IoPriorityThread = PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  v5 = v3 | 0x400;
  if ( IoPriorityThread > 1 )
  {
    v5 = v3;
  }
  return MmPrefetchVirtualMemory(*(_QWORD *)(v4 + 8), *(_QWORD *)(v4 + 16), *(_QWORD *)(v4 + 24), v5);
}
