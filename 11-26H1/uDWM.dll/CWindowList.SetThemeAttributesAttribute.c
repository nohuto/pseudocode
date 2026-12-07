/*
 * XREFs of ?SetThemeAttributesAttribute@CWindowList@@AEAAJPEAUHWND__@@K@Z
 * Callers:
 *     ?SetWindowAttribute@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 * Callees:
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 */

__int64 __fastcall CWindowList::SetThemeAttributesAttribute(CWindowList *this, HWND a2, int a3)
{
  unsigned __int32 v4; // ebx
  CWindowData *v5; // rcx
  signed __int32 v7; // eax
  struct CWindowData *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v8 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(this, a2, &v8);
  v5 = v8;
  if ( v8 )
  {
    if ( *((_DWORD *)v8 + 103) != a3 )
    {
      *((_DWORD *)v8 + 103) = a3;
      v7 = CWindowData::OnWindowStyleUpdated(v5);
      v4 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x16F1u, 0LL);
      }
    }
  }
  else
  {
    return (unsigned __int32)-2147024809;
  }
  return v4;
}
