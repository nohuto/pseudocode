/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801D3AC4 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801D3D18 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801D3DF8 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1801D3E74 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180230C30 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ??0CSuppressAutoplay@@QEAA@XZ @ 0x180237D74 (--0CSuppressAutoplay@@QEAA@XZ.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180238F2C (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1802C18EC (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1802C28C4 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1802C29DC (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803CCB70 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803CCC40 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  GUID *v4; // rsi
  GUID *v5; // rbx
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
  int v16; // eax
  HWND v17; // rcx
  HWND v18; // rax
  unsigned int v19; // r12d
  CSuppressAutoplay *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  CSuppressAutoplay *v24; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v25[2]; // [rsp+38h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Format_FormatThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  v4 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  v6 = StuffFormatInfoPtr((void *)a1);
  if ( !v6 )
  {
    SetDriveWindowTitle(*(HWND *)(a1 + 104), (LPCWSTR)(a1 + 670), 0x7045u);
    DlgItem = GetDlgItem(*(HWND *)(a1 + 104), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)a1);
    v9 = CurrentEntry;
    if ( CurrentEntry )
    {
      *(_WORD *)(a1 + 668) = *((_WORD *)CurrentEntry + 1);
      v10 = GetDlgItem(*(HWND *)(a1 + 104), 28673);
      v11 = SendMessageW(v10, 0x147u, 0LL, 0LL);
      v12 = 0LL;
      if ( v11 != -1 )
        v12 = v11;
      v13 = *(_DWORD *)(a1 + 4 * v12 + 696);
      v14 = GetDlgItem(*(HWND *)(a1 + 104), 28680);
      v15 = SendMessageW(v14, 0x147u, 0LL, 0LL);
      v16 = SendMessageW(v14, 0x150u, v15, 0LL);
      v17 = *(HWND *)(a1 + 104);
      *(_DWORD *)(a1 + 144) = v16;
      v18 = GetDlgItem(v17, 28674);
      v19 = SendMessageW(v18, 0xF0u, 0LL, 0LL);
      v20 = (CSuppressAutoplay *)operator new(v6 + 40);
      v25[0] = v20;
      if ( v20 )
      {
        v24 = CSuppressAutoplay::CSuppressAutoplay(v20);
        v4 = (GUID *)v24;
        if ( v24 )
        {
          *((_DWORD *)v24 + 3) = *(_DWORD *)(a1 + 12);
          v4[1] = CLSID_FormatCancelAutoPlay;
          CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v4);
        }
        v5 = v4;
      }
      else
      {
        v5 = 0LL;
      }
      CFormatEngine::ExecuteFormat(a1, v19, v13, (char *)v9 + 136, &FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v5 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v4);
    SafeRelease<CSuppressAutoplay>(&v24);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v21,
      &ShellTask_Format_FormatThread_Stop,
      v22,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  return v6;
}
