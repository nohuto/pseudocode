/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z
 *     ??0CSuppressAutoplay@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z
 *     ?Release@CFormatEngine@@UEAAKXZ
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z
 *     ?UnstuffFormatInfoPtr@@YAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall FormatThreadProc(unsigned int *lpThreadParameter, __int64 a2, __int64 a3)
{
  IID *v4; // rsi
  IID *v5; // rbx
  unsigned int v6; // ebp
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v9; // r14
  HWND v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r15d
  HWND v14; // rbx
  int v15; // eax
  unsigned int v16; // eax
  HWND v17; // rcx
  HWND v18; // rax
  int v19; // r12d
  CSuppressAutoplay *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  IID *v24; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+38h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Format_FormatThread_Start,
      a3,
      1u,
      &v25);
  }
  v4 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  v6 = StuffFormatInfoPtr(lpThreadParameter);
  if ( !v6 )
  {
    SetDriveWindowTitle(*((HWND *)lpThreadParameter + 13), (LPCWSTR)lpThreadParameter + 335, 0x7045u);
    DlgItem = GetDlgItem(*((HWND *)lpThreadParameter + 13), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)lpThreadParameter);
    v9 = CurrentEntry;
    if ( CurrentEntry )
    {
      *((_WORD *)lpThreadParameter + 334) = *((_WORD *)CurrentEntry + 1);
      v10 = GetDlgItem(*((HWND *)lpThreadParameter + 13), 28673);
      v11 = SendMessageW(v10, 0x147u, 0LL, 0LL);
      v12 = 0LL;
      if ( v11 != -1 )
      {
        v12 = v11;
      }
      v13 = lpThreadParameter[v12 + 174];
      v14 = GetDlgItem(*((HWND *)lpThreadParameter + 13), 28680);
      v15 = SendMessageW(v14, 0x147u, 0LL, 0LL);
      v16 = SendMessageW(v14, 0x150u, v15, 0LL);
      v17 = (HWND)*((_QWORD *)lpThreadParameter + 13);
      lpThreadParameter[36] = v16;
      v18 = GetDlgItem(v17, 28674);
      v19 = SendMessageW(v18, 0xF0u, 0LL, 0LL);
      v20 = (CSuppressAutoplay *)operator new(0x28uLL);
      v25.Ptr = (ULONGLONG)v20;
      if ( v20 )
      {
        v24 = (IID *)CSuppressAutoplay::CSuppressAutoplay(v20);
        v4 = v24;
        if ( v24 )
        {
          *(_DWORD *)&v24->Data4[4] = lpThreadParameter[3];
          v4[1] = CLSID_FormatCancelAutoPlay;
          CSuppressAutoplay::_RegisterAutoplayCanceller(v4);
        }
        v5 = v4;
      }
      else
      {
        v5 = 0LL;
      }
      CFormatEngine::ExecuteFormat((__int64)lpThreadParameter, v19, v13, (__int64)v9 + 136, (__int64)&FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( lpThreadParameter[209] )
  {
    if ( lpThreadParameter[31] )
    {
      CDBurn_SetHardwareCompatibilityWithUDF(lpThreadParameter[3], 1);
    }
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)lpThreadParameter + 335);
  }
  if ( v5 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v4);
    SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v24);
  }
  PostMessageW(*((HWND *)lpThreadParameter + 13), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v21, &ShellTask_Format_FormatThread_Stop, v22, 1u, &v25);
  }
  return v6;
}
