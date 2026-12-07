/*
 * XREFs of NullifyLookasideRef
 * Callers:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@@@YAXAEAV?$SmartObjStackRefBase@UtagPOPUPMENU@@@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     xxxMNEndMenuState
 *     xxxMNStartMenuState
 * Callees:
 *     <none>
 */

void __fastcall NullifyLookasideRef(__int64 a1)
{
  bool v1; // zf
  void *CurrentWin32kStackRefLookAside; // rax

  v1 = *(_DWORD *)(a1 + 8) == 0;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 12) = 1;
  if ( v1 )
  {
    CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
    Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, a1);
  }
}
