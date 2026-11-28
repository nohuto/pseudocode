/*
 * XREFs of ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x18002C3F8
 * Callers:
 *     SHELL32_CloseAutoplayPrompt @ 0x1801D8F20 (SHELL32_CloseAutoplayPrompt.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1801E91B0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1801F22D8 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180351D54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1803530B4 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x18002C524 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::GetDeviceData(
        CAutoplayDeviceDataManager *this,
        LPCWSTR lpString2,
        struct CAutoplayDeviceData **a3)
{
  int v6; // edi
  int *v7; // rax
  int v8; // r14d
  int i; // ebx
  PVOID Ptr; // rsi

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter((char *)this + 16);
  v6 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v6 >= 0 )
  {
    v7 = (int *)*((_QWORD *)this + 9);
    v6 = -2147023728;
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    for ( i = 0; i < v8; ++i )
    {
      Ptr = DPA_GetPtr(*((HDPA *)this + 9), i);
      if ( !lstrcmpiW((LPCWSTR)Ptr + 6, lpString2) )
      {
        *a3 = (struct CAutoplayDeviceData *)Ptr;
        _InterlockedIncrement((volatile signed __int32 *)Ptr + 2);
        v6 = 0;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            10LL,
            &WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
            lpString2);
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v6;
}
