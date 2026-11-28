/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801FAD38
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1804CC610 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x18002B450 (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180080354 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x180085468 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x1800AD93C (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801F3160 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180232F24 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1804CC7E4 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1804CCD9C (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5,
        struct IAutoCompTestHook *a6)
{
  struct IAutoCompTestHook *v6; // r13
  struct IUnknown *v11; // rcx
  struct _DPA *v12; // rsi
  int v13; // ebx
  unsigned __int16 *v14; // rdi
  void *v15; // rcx
  int v16; // r12d
  __int64 v17; // r8
  unsigned int v18; // r13d
  int v19; // eax
  __int64 v20; // rcx
  const WCHAR *v21; // rbx
  WCHAR *v22; // rdx
  int v23; // r8d
  const WCHAR *i; // rcx
  PWSTR v25; // rax
  unsigned int v26; // r9d
  DWORD v27; // eax
  CACBackgroundJob *v28; // rcx
  UINT v29; // ebx
  _DWORD *v30; // rax
  struct _DPA *v31; // rcx
  HDPA v32; // rbx
  UINT v33; // eax
  unsigned int v34; // [rsp+30h] [rbp-D0h] BYREF
  int nChar; // [rsp+34h] [rbp-CCh]
  int v36; // [rsp+38h] [rbp-C8h]
  int v37; // [rsp+3Ch] [rbp-C4h]
  int v38; // [rsp+40h] [rbp-C0h]
  int v39; // [rsp+44h] [rbp-BCh]
  struct IAutoCompTestHook *v40; // [rsp+48h] [rbp-B8h]
  unsigned int v41; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchPath[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( !a2 )
    return;
  v6 = a6;
  v40 = a6;
  if ( *a2 != 1 || (v37 = 1, a2[1]) )
    v37 = 0;
  if ( (a4 & 8) == 0 || (v41 = 1, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v41 = 0;
  if ( (a4 & 2) == 0 || (v38 = 1, (a4 & 1) != 0) )
    v38 = 0;
  if ( !*((_QWORD *)this + 1) )
    return;
  if ( a3 )
  {
    v11 = (struct IUnknown *)*((_QWORD *)this + 3);
    if ( v11 )
      IUnknown_SetIDList(v11, a3);
  }
  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1)) < 0 )
  {
    v32 = DPA_Create(1);
    if ( !v32 )
      return;
    v33 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v33 )
    {
      if ( PostMessageW(*(HWND *)this, v33, 0LL, (LPARAM)v32) )
        return;
    }
    v31 = v32;
    goto LABEL_75;
  }
  v12 = DPA_Create(50);
  if ( !v12 )
    return;
  v34 = 0;
  CACBackgroundJob::_DoExpand(this, (const struct _GUID *)a2);
  v13 = lstrlenW(a2);
  nChar = v13;
  v14 = (unsigned __int16 *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v14 )
    goto LABEL_61;
  v15 = (void *)*((_QWORD *)this + 4);
  v36 = 0;
  v39 = a4 & 0x80;
  v16 = a4 & 0x100;
  if ( WaitForSingleObject(v15, 0) != 258 )
    goto LABEL_60;
  v18 = v41;
  while ( (v34 & 1) == 0 && !v36 )
  {
    v41 = 0;
    v36 = CACBackgroundJob::_Next(this, v14, v17, &v41);
    if ( !v36 )
    {
      v19 = CompareStringOrdinal(v14, v13, a2, v13, 1);
      if ( v37 || v16 || v19 == 2 && (!v18 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v14)) )
      {
        v22 = v14;
LABEL_55:
        v23 = 0;
LABEL_56:
        v26 = v41;
LABEL_57:
        CACBackgroundJob::_AddToList((CACBackgroundJob *)v20, v22, v23, v26, v12, &v34);
        goto LABEL_58;
      }
      if ( !v38 )
      {
        v21 = v14 + 7;
        if ( StrCmpNW(v14, L"http://", 7) )
          v21 = v14;
        if ( !StrCmpNW(v14, L"https://", 8) || !StrCmpNW(v14, L"file:///", 8) )
          v21 += 8;
        if ( v21 != v14
          && !StrCmpNIW(v21, a2, nChar)
          && (!v18 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v21)) )
        {
          if ( StrCmpNICW(v14, L"file:///", 8) )
          {
            v23 = v21 - v14;
LABEL_42:
            v22 = v14;
            goto LABEL_56;
          }
          pcchPath[0] = 260;
          if ( PathCreateFromUrlW(v14, pszPath, pcchPath, 0) >= 0 )
          {
            v22 = pszPath;
            goto LABEL_55;
          }
        }
        if ( !StrCmpNW(v21, L"www.", 4) && !StrCmpNIW(v21 + 4, a2, nChar) )
          CACBackgroundJob::_AddToList(
            (CACBackgroundJob *)v20,
            v14,
            ((char *)v21 - (char *)v14 + 8) >> 1,
            v41,
            v12,
            &v34);
      }
      if ( v39 )
      {
        if ( *a2 != 34 )
        {
          for ( i = v14; ; i = v25 + 1 )
          {
            v25 = StrStrIW(i, a2);
            if ( !v25 )
              break;
            v20 = 65504LL;
            LOWORD(v20) = *(v25 - 1) - 32;
            if ( (v20 & 0xFFFD) == 0 )
            {
              v22 = v14;
              v26 = v41 + 1;
              v23 = 0;
              goto LABEL_57;
            }
          }
          goto LABEL_58;
        }
        v23 = 1;
        goto LABEL_42;
      }
    }
LABEL_58:
    v27 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
    v13 = nChar;
    if ( v27 != 258 )
      break;
  }
  v6 = v40;
LABEL_60:
  LocalFree(v14);
LABEL_61:
  if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
  {
    CAutoComplete::_FreeDPAPtrs(v12);
    ResetEvent(*((HANDLE *)this + 4));
    return;
  }
  CACBackgroundJob::_MungeACList(v28, v12);
  if ( !v6 )
  {
    v29 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v29 )
    {
      v30 = operator new(8uLL);
      if ( v30 )
      {
        *v30 = v34;
        v30[1] = a5;
      }
      if ( PostMessageW(*(HWND *)this, v29, (WPARAM)v30, (LPARAM)v12) )
        return;
    }
LABEL_70:
    v31 = v12;
LABEL_75:
    CAutoComplete::_FreeDPAPtrs(v31);
    return;
  }
  if ( (*(int (__fastcall **)(struct IAutoCompTestHook *, struct _DPA *))(*(_QWORD *)v6 + 24LL))(v6, v12) < 0 )
    goto LABEL_70;
}
