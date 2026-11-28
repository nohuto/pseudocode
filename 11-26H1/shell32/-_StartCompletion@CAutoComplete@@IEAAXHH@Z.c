/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180046DE8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x180048760 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180467A40 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180467E80 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180048D3C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180084478 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     GetUrlSchemeW @ 0x1800A5D7C (GetUrlSchemeW.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x180196984 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1801AF98C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1801AFF1C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1802317FC (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180232F24 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1804697E8 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1804CC7E4 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

void __fastcall CAutoComplete::_StartCompletion(WCHAR **this, int a2, int a3)
{
  LPCWSTR *v5; // rdi
  int SpecialPrefixLen; // r14d
  const unsigned __int16 *v7; // r8
  __int64 v8; // r13
  int v9; // esi
  PWSTR v10; // rax
  __int64 v11; // r8
  LPCWSTR *v12; // r15
  WCHAR *v13; // rcx
  int v14; // eax
  int *Ptr; // rax
  CACString *v16; // rcx
  int v17; // ebp
  HWND v18; // rcx
  int v19; // ebp
  int UrlSchemeW; // r12d
  bool v21; // zf
  LPCWSTR v22; // rdx
  __int64 v23; // rax
  int v24; // ebp
  __int64 i; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-1108h] BYREF
  int v28; // [rsp+4Ch] [rbp-10FCh]
  int v29; // [rsp+50h] [rbp-10F8h]
  WCHAR String2[2088]; // [rsp+A0h] [rbp-10A8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(this, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Start, this[144]);
  v5 = (LPCWSTR *)(this + 144);
  SpecialPrefixLen = 0;
  v7 = this[144];
  v8 = 2084LL;
  if ( v7 )
    StringCchCopyW(String2, 0x824uLL, v7);
  CAutoComplete::_GetEditText((CAutoComplete *)this);
  if ( *v5 )
    v9 = lstrlenW(*v5);
  else
    v9 = 0;
  v10 = StrStrW(*v5, L"\\\\");
  if ( v10 && v10 != *v5 )
  {
LABEL_32:
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    goto LABEL_69;
  }
  if ( a3 && !v9 && *((_DWORD *)this + 290) >= 2u )
  {
    v9 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  v12 = (LPCWSTR *)(this + 154);
  if ( this[154] && *v5 && CompareStringOrdinal(*v5, -1, String2, -1, 1) == 2 )
  {
    v13 = this[160];
    if ( !v13 || !IsWindowVisible((HWND)v13) )
    {
      v14 = *((_DWORD *)this + 310);
      if ( v14 != -1 && ((_BYTE)this[157] & 1) != 0 )
      {
        v13 = this[150];
        if ( v13 )
        {
          if ( *((_DWORD *)this + 311) != v14
            || (Ptr = (int *)DPA_GetPtr((HDPA)v13, *((int *)this + 310)),
                CACString::_StrCmpLocaleW(
                  v16,
                  0x1001u,
                  (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                  -1,
                  *v5,
                  -1)) )
          {
            CAutoComplete::_ShowDropDown((CAutoComplete *)this);
          }
        }
      }
    }
    goto LABEL_69;
  }
  v13 = this[161];
  if ( v13 )
  {
    v17 = SendMessageW((HWND)v13, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
    if ( v17 != -1 )
    {
      memset_0(&lParam, 0, 0x58uLL);
      v18 = (HWND)this[161];
      v29 = 15;
      v28 = 0;
      SendMessageW(v18, 0x102Bu, v17, (LPARAM)&lParam);
    }
  }
  if ( !v9 )
  {
    if ( !*v5 )
      goto LABEL_69;
    CAutoComplete::_StopSearch((CAutoComplete *)this);
    if ( *v5 )
    {
      SetStr(this + 144, 0LL);
      *((_DWORD *)this + 290) = 0;
    }
    goto LABEL_32;
  }
  if ( *v12 )
    v19 = lstrlenW(*v12);
  else
    v19 = 0;
  UrlSchemeW = 0;
  if ( ((_BYTE)this[157] & 8) != 0 )
    SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
  if ( v19 )
  {
    v21 = (*((_BYTE *)this + 1252) & 2) == 0;
    if ( (*((_BYTE *)this + 1252) & 2) != 0 )
      goto LABEL_51;
    if ( (SpecialPrefixLen <= 0 || SpecialPrefixLen >= v9 || !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v12))
      && !StrCmpNIW(*v12, *v5, v19) )
    {
      if ( StrChrIW(&(*v5)[v19], 0x5Cu) )
      {
        UrlSchemeW = 0;
      }
      else if ( !StrChrIW(&(*v5)[v19], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW != 1) )
      {
        if ( this[150] )
          CAutoComplete::_UpdateCompletion((CAutoComplete *)this, *v5, v11, a2);
        goto LABEL_69;
      }
    }
  }
  v21 = (*((_BYTE *)this + 1252) & 2) == 0;
LABEL_51:
  v22 = *v5;
  v13 = String2;
  if ( v21 )
    v19 = SpecialPrefixLen;
  v23 = 2147483646LL;
  while ( v23 )
  {
    v11 = *v22;
    if ( (_WORD)v11 )
    {
      *v13 = v11;
      ++v22;
      ++v13;
      --v23;
      if ( --v8 )
        continue;
    }
    if ( !v8 )
    {
      *(v13 - 1) = 0;
      goto LABEL_69;
    }
    break;
  }
  *v13 = 0;
  v24 = v19 + 1;
  for ( i = (unsigned int)(v9 - 1);
        (int)i > 0 && String2[i] != 92 && (String2[i] != 47 || UrlSchemeW != 1) && (int)i >= v24;
        i = (unsigned int)(i - 1) )
  {
    ;
  }
  if ( (unsigned __int64)(2LL * (int)i + 2) >= 0x1048 )
    _report_rangecheckfailure(i, (int)i, v11, 0LL);
  String2[(int)i + 1] = 0;
  if ( CAutoComplete::_StartSearch((CAutoComplete *)this, String2) )
    SetStr(this + 154, String2);
LABEL_69:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v13, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v5);
}
