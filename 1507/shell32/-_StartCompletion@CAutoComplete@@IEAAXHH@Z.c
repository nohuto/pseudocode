/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180100E10
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FFF0C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x180100D3C (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801010C4 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180357F00 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180358010 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     GetUrlSchemeW @ 0x1800B444C (GetUrlSchemeW.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180100544 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18010064C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x180100708 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x180100C2C (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180100D08 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180101280 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180102210 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x18011E660 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18045A484 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18045A568 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StartCompletion(struct _DPA **this, int a2, int a3)
{
  LPCWSTR *v5; // rsi
  char *v6; // r8
  int v7; // ebx
  PWSTR v8; // rax
  LPCWSTR *v9; // r15
  struct _DPA *v10; // rcx
  int v11; // eax
  int v12; // ebp
  int UrlSchemeW; // r12d
  int SpecialPrefixLen; // r14d
  __int64 v15; // r8
  int v16; // r14d
  int v17; // ebx
  __int64 v18; // rax
  int v19; // eax
  const unsigned __int16 *v20; // rbx
  int *Ptr; // rax
  HWND v22; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v25; // [rsp+4Ch] [rbp-10DCh]
  int v26; // [rsp+50h] [rbp-10D8h]
  WCHAR psz2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Start, this[143]);
  v5 = (LPCWSTR *)(this + 143);
  v6 = (char *)this[143];
  if ( v6 )
    StringCchCopyW((char *)psz2, 2084LL, v6);
  CAutoComplete::_GetEditText((CAutoComplete *)this);
  if ( *v5 )
    v7 = lstrlenW(*v5);
  else
    v7 = 0;
  v8 = StrStrW(*v5, L"\\\\");
  if ( v8 && v8 != *v5 )
    goto LABEL_58;
  if ( a3 && !v7 && *((_DWORD *)this + 288) >= 2u )
  {
    v7 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  v9 = (LPCWSTR *)(this + 153);
  if ( !this[153] || !*v5 || StrCmpIW(*v5, psz2) )
  {
    v10 = this[160];
    if ( v10 )
    {
      v11 = SendMessageW((HWND)v10, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v11 != -1 )
      {
        v22 = (HWND)this[160];
        v26 = 15;
        v25 = 0;
        SendMessageW(v22, 0x102Bu, v11, (LPARAM)&lParam);
      }
    }
    if ( v7 )
    {
      if ( *v9 )
        v12 = lstrlenW(*v9);
      else
        v12 = 0;
      UrlSchemeW = 0;
      if ( ((_BYTE)this[156] & 8) != 0 )
        SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
      else
        SpecialPrefixLen = 0;
      if ( !v12
        || (*((_BYTE *)this + 1244) & 2) != 0
        || SpecialPrefixLen > 0 && SpecialPrefixLen < v7 && (unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v9)
        || StrCmpNIW(*v9, *v5, v12)
        || StrChrIW(&(*v5)[v12], 0x5Cu)
        || StrChrIW(&(*v5)[v12], 0x2Fu) && (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW == 1) )
      {
        v16 = SpecialPrefixLen + 1;
        if ( (*((_BYTE *)this + 1244) & 2) != 0 )
          v16 = v12 + 1;
        v17 = v7 - 1;
        if ( (int)StringCchCopyW((char *)psz2, 2084LL, (char *)*v5) >= 0 )
        {
          if ( v17 > 0 )
          {
            v18 = v17;
            do
            {
              if ( psz2[v18] == 92 || psz2[v18] == 47 && UrlSchemeW == 1LL )
                break;
              if ( v18 < v16 )
                break;
              --v17;
              --v18;
            }
            while ( v17 > 0 );
          }
          if ( (unsigned __int64)(2LL * (v17 + 1)) >= 0x1048 )
            _report_rangecheckfailure();
          psz2[v17 + 1] = 0;
          if ( (unsigned int)CAutoComplete::_StartSearch((CAutoComplete *)this, psz2) )
            SetStr((unsigned __int16 **)this + 153, psz2);
        }
      }
      else if ( this[149] )
      {
        CAutoComplete::_UpdateCompletion((CAutoComplete *)this, *v5, v15, a2);
      }
      goto LABEL_28;
    }
    if ( !*v5 )
      goto LABEL_28;
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    if ( *v5 )
    {
      SetStr((unsigned __int16 **)this + 143, 0LL);
      *((_DWORD *)this + 288) = 0;
    }
LABEL_58:
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    goto LABEL_28;
  }
  v10 = this[159];
  if ( !v10 || !IsWindowVisible((HWND)v10) )
  {
    v19 = *((_DWORD *)this + 308);
    if ( v19 != -1 && ((_BYTE)this[156] & 1) != 0 )
    {
      v10 = this[149];
      if ( v10 )
      {
        if ( *((_DWORD *)this + 309) != v19
          || (v20 = *v5,
              Ptr = (int *)g_pfn_DPA_GetPtr(v10, *((int *)this + 308)),
              CACString::_StrCmpLocaleW(
                (CACString *)Ptr[2],
                0x1001u,
                (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                -1,
                v20,
                -1)) )
        {
          CAutoComplete::_ShowDropDown((CAutoComplete *)this);
        }
      }
    }
  }
LABEL_28:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v10, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v5);
}
