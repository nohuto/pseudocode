/*
 * XREFs of ?ShellWindowChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?FindElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAPEAUCDesktop@@_K@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostActivateLivePreview@CDesktopManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 *     ?UpdateDesktopWindowReplacement@CWindowList@@AEAAJ_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ShellWindowChange(
        CWindowList *this,
        const struct MILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE *a2)
{
  unsigned __int32 v4; // ebx
  __int64 ShellWindowForDesktop; // rax
  __int64 v6; // rbp
  _QWORD *Element; // rax
  signed __int32 v8; // eax
  signed __int32 updated; // eax
  int v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+34h] [rbp-34h]
  __int64 v13; // [rsp+44h] [rbp-24h]
  int v14; // [rsp+4Ch] [rbp-1Ch]

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  ShellWindowForDesktop = CWindowList::GetShellWindowForDesktop(this, *(_QWORD *)((char *)a2 + 12));
  v6 = *(_QWORD *)((char *)a2 + 4);
  if ( ShellWindowForDesktop != v6 )
  {
    Element = CGenericTableMap<unsigned __int64,CDesktop>::FindElement(
                (_RTL_GENERIC_TABLE *)((char *)this + 8),
                *(_QWORD *)((char *)a2 + 12));
    if ( Element )
    {
      Element[8] = v6;
    }
    if ( *(_QWORD *)((char *)a2 + 4)
      || (v11 = 1073741881,
          v12 = 0LL,
          v14 = 0,
          v13 = 1LL,
          v8 = CDesktopManager::PostActivateLivePreview(
                 CDesktopManager::s_pDesktopManagerInstance,
                 (const struct MILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW *)&v11),
          v4 = v8,
          v8 >= 0) )
    {
      updated = CWindowList::UpdateDesktopWindowReplacement(this, *(_QWORD *)((char *)a2 + 12));
      v4 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1DE8u, 0LL);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x1DE5u, 0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
