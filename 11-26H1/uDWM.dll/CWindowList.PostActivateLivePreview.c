/*
 * XREFs of ?PostActivateLivePreview@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostActivateLivePreview@CDesktopManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::PostActivateLivePreview(CWindowList *this, HWND *a2)
{
  __int64 i; // rsi
  CWindowData *v5; // rbx
  struct CWindowData *MDIOwner; // rax
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  CWindowData *v10; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v10 = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a2 + 2); i = (unsigned int)(i + 1) )
  {
    CWindowList::GetSyncedWindowDataByHwnd(this, a2[i + 4], &v10);
    if ( !*((_DWORD *)a2 + 1) )
    {
      v5 = v10;
      if ( v10 )
      {
        if ( (*((_BYTE *)v10 + 737) & 1) != 0 )
        {
          MDIOwner = CWindowData::GetMDIOwner((HWND *)v10);
          if ( MDIOwner )
          {
            v5 = MDIOwner;
          }
          v10 = v5;
        }
        if ( (*((_DWORD *)v5 + 29) & 0x20000000) != 0 )
        {
          *((_BYTE *)v5 + 739) |= 8u;
        }
      }
    }
  }
  v7 = CDesktopManager::PostActivateLivePreview(
         CDesktopManager::s_pDesktopManagerInstance,
         (const struct MILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW *)a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1F27u, 0LL);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v11);
  return v8;
}
