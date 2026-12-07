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

void __fastcall MiRemoveLoaderEntry(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // al
  __int64 v5; // rdx
  unsigned __int8 v6; // di
  _QWORD *v7; // rcx

  if ( (MiFlags & 0x100000) == 0 )
  {
    RtlRemoveInvertedFunctionTable(a1[6], a2, a3);
  }
  v4 = MmLockLoadedModuleListExclusive(a1, a2, a3);
  v5 = *a1;
  v6 = v4;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v7 = (_QWORD *)a1[1], (_QWORD *)*v7 != a1) )
  {
    __fastfail(3u);
  }
  *v7 = v5;
  *(_QWORD *)(v5 + 8) = v7;
  RtlAvlRemoveNode((__int64 *)&stru_140E2D510.SuspendEvent.Header.WaitListHead, (__int64)(a1 + 26));
  MmUnlockLoadedModuleListExclusive(v6);
}
