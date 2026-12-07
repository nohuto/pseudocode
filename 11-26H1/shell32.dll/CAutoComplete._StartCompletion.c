/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z
 * Callees:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z
 *     ?SetStr@@YAHPEAPEAGPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _alloca_probe
 *     DPA_GetPtr
 *     GetUrlSchemeW
 *     McTemplateU0z_EtwEventWriteTransfer
 *     memset_0
 */

void __fastcall CAutoComplete::_StartCompletion(CAutoComplete *this, int a2, int a3)
{
  LPCWSTR *v5; // rdi
  int SpecialPrefixLen; // r14d
  unsigned __int16 *v7; // r8
  __int64 v8; // r13
  int v9; // esi
  PWSTR v10; // rax
  LPCWSTR *v11; // r15
  WCHAR *v12; // rcx
  int v13; // eax
  int *Ptr; // rax
  CACString *v15; // rcx
  int v16; // ebp
  HWND v17; // rcx
  int v18; // ebp
  int UrlSchemeW; // r12d
  bool v20; // zf
  __int64 v21; // r8
  LPCWSTR v22; // rdx
  __int64 v23; // rax
  int v24; // ebp
  __int64 i; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-1108h] BYREF
  int v28; // [rsp+4Ch] [rbp-10FCh]
  int v29; // [rsp+50h] [rbp-10F8h]
  WCHAR String2[2088]; // [rsp+A0h] [rbp-10A8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_Browseui_AutoComplete_StartCompletion_Start,
      *((const wchar_t **)this + 144));
  }
  v5 = (LPCWSTR *)((char *)this + 1152);
  SpecialPrefixLen = 0;
  v7 = (unsigned __int16 *)*((_QWORD *)this + 144);
  v8 = 2084LL;
  if ( v7 )
  {
    StringCchCopyW(String2, 0x824uLL, v7);
  }
  CAutoComplete::_GetEditText(this);
  if ( *v5 )
  {
    v9 = lstrlenW(*v5);
  }
  else
  {
    v9 = 0;
  }
  v10 = StrStrW(*v5, L"\\\\");
  if ( v10 && v10 != *v5 )
  {
LABEL_32:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_69;
  }
  if ( a3 && !v9 && *((_DWORD *)this + 290) >= 2u )
  {
    v9 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  v11 = (LPCWSTR *)((char *)this + 1232);
  if ( *((_QWORD *)this + 154) && *v5 && CompareStringOrdinal(*v5, -1, String2, -1, 1) == 2 )
  {
    v12 = (WCHAR *)*((_QWORD *)this + 160);
    if ( !v12 || !IsWindowVisible((HWND)v12) )
    {
      v13 = *((_DWORD *)this + 310);
      if ( v13 != -1 && (*((_BYTE *)this + 1256) & 1) != 0 )
      {
        v12 = (WCHAR *)*((_QWORD *)this + 150);
        if ( v12 )
        {
          if ( *((_DWORD *)this + 311) != v13
            || (Ptr = (int *)DPA_GetPtr((HDPA)v12, *((int *)this + 310)),
                (unsigned int)CACString::_StrCmpLocaleW(
                                v15,
                                0x1001u,
                                (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                                -1,
                                *v5,
                                -1)) )
          {
            CAutoComplete::_ShowDropDown(this);
          }
        }
      }
    }
    goto LABEL_69;
  }
  v12 = (WCHAR *)*((_QWORD *)this + 161);
  if ( v12 )
  {
    v16 = SendMessageW((HWND)v12, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
    if ( v16 != -1 )
    {
      memset_0(&lParam, 0, 0x58uLL);
      v17 = (HWND)*((_QWORD *)this + 161);
      v29 = 15;
      v28 = 0;
      SendMessageW(v17, 0x102Bu, v16, (LPARAM)&lParam);
    }
  }
  if ( !v9 )
  {
    if ( !*v5 )
    {
      goto LABEL_69;
    }
    CAutoComplete::_StopSearch(this);
    if ( *v5 )
    {
      SetStr((unsigned __int16 **)this + 144, 0LL);
      *((_DWORD *)this + 290) = 0;
    }
    goto LABEL_32;
  }
  if ( *v11 )
  {
    v18 = lstrlenW(*v11);
  }
  else
  {
    v18 = 0;
  }
  UrlSchemeW = 0;
  if ( (*((_BYTE *)this + 1256) & 8) != 0 )
  {
    SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
  }
  if ( v18 )
  {
    v20 = (*((_BYTE *)this + 1252) & 2) == 0;
    if ( (*((_BYTE *)this + 1252) & 2) != 0 )
    {
      goto LABEL_51;
    }
    if ( (SpecialPrefixLen <= 0 || SpecialPrefixLen >= v9 || !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v11))
      && !StrCmpNIW(*v11, *v5, v18) )
    {
      if ( StrChrIW(&(*v5)[v18], 0x5Cu) )
      {
        UrlSchemeW = 0;
      }
      else if ( !StrChrIW(&(*v5)[v18], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW != 1) )
      {
        if ( *((_QWORD *)this + 150) )
        {
          CAutoComplete::_UpdateCompletion(this, *v5, v21, a2);
        }
        goto LABEL_69;
      }
    }
  }
  v20 = (*((_BYTE *)this + 1252) & 2) == 0;
LABEL_51:
  v22 = *v5;
  v12 = String2;
  if ( v20 )
  {
    v18 = SpecialPrefixLen;
  }
  v23 = 2147483646LL;
  while ( v23 )
  {
    if ( *v22 )
    {
      *v12++ = *v22++;
      --v23;
      if ( --v8 )
      {
        continue;
      }
    }
    if ( !v8 )
    {
      *(v12 - 1) = 0;
      goto LABEL_69;
    }
    break;
  }
  *v12 = 0;
  v24 = v18 + 1;
  for ( i = (unsigned int)(v9 - 1);
        (int)i > 0 && String2[i] != 92 && (String2[i] != 47 || UrlSchemeW != 1) && (int)i >= v24;
        i = (unsigned int)(i - 1) )
  {
    ;
  }
  if ( (unsigned __int64)(2LL * (int)i + 2) >= 0x1048 )
  {
    _report_rangecheckfailure();
  }
  String2[(int)i + 1] = 0;
  if ( (unsigned int)CAutoComplete::_StartSearch(this, String2) )
  {
    SetStr((unsigned __int16 **)this + 154, String2);
  }
LABEL_69:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)v12, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v5);
  }
}
