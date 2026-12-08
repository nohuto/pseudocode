/*
 * XREFs of MiRemoveLoaderEntry
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MmLockLoadedModuleListExclusive
 *     MmUnlockLoadedModuleListExclusive
 *     RtlAvlRemoveNode
 *     RtlRemoveInvertedFunctionTable
 */

void __fastcall MiRemoveLoaderEntry(_QWORD *a1)
{
  unsigned __int8 v2; // al
  __int64 v3; // rdx
  unsigned __int8 v4; // di
  _QWORD *v5; // rcx

  if ( (MiFlags & 0x100000) == 0 )
  {
    RtlRemoveInvertedFunctionTable(a1[6]);
  }
  v2 = MmLockLoadedModuleListExclusive();
  v3 = *a1;
  v4 = v2;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v5 = (_QWORD *)a1[1], (_QWORD *)*v5 != a1) )
  {
    __fastfail(3u);
  }
  *v5 = v3;
  *(_QWORD *)(v3 + 8) = v5;
  RtlAvlRemoveNode((__int64 *)&stru_140E2D510.SuspendEvent.Header.WaitListHead, (__int64)(a1 + 26));
  MmUnlockLoadedModuleListExclusive(v4);
}
