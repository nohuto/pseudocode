/*
 * XREFs of ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z
 *     s_ProcessWinUIDeviceArrival
 *     SHELL32_CloseAutoplayPrompt
 * Callees:
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z
 */

__int64 __fastcall CAutoplayDeviceDataManager::RemoveUI(_RTL_RUN_ONCE *this, LPCWSTR lpString2)
{
  int v4; // ebx
  struct CAutoplayDeviceData *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  CCritSecDelayInitBase::Enter(this + 2);
  v4 = 0;
  if ( (int)CAutoplayDeviceDataManager::GetDeviceData((CAutoplayDeviceDataManager *)this, lpString2, &v6) >= 0 )
  {
    v4 = CAutoplayDeviceData::SetUI(v6, 0LL);
    if ( v4 >= 0 )
    {
      v4 = CAutoplayDeviceDataManager::_RemoveDeviceData((CAutoplayDeviceDataManager *)this, lpString2);
    }
    CAutoplayDeviceData::Release(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&this[2]);
  return (unsigned int)v4;
}
