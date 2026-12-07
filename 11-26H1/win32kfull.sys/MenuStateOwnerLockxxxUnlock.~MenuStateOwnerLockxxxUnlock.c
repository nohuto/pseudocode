/*
 * XREFs of ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxMenuWindowProc
 *     xxxMNEndMenuStateInternal
 *     xxxMNStartMenuState
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     xxxMNEndMenuState
 */

void __fastcall MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(MenuStateOwnerLockxxxUnlock *this)
{
  __int64 v1; // rcx
  int v3; // r8d

  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    if ( (*(_DWORD *)(v1 + 40))-- == 1 )
    {
      v3 = *(_DWORD *)(v1 + 8);
      if ( ((v3 & 4) == 0 || (**(_DWORD **)v1 & 0x8000) != 0) && (v3 & 0x1000000) != 0 )
      {
        xxxMNEndMenuState(v1);
      }
    }
  }
}
