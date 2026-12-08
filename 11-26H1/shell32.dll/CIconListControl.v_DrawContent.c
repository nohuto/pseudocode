/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CalculateSize@CIconListControl@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconListControl::v_DrawContent(
        CIconListControl *this,
        const WCHAR *a2,
        LPRECT lprcDst,
        int a4,
        int a5)
{
  WCHAR *v6; // r12
  CIconListControl *v7; // rdi
  const char *v8; // r9
  int v9; // ebx
  __int64 v10; // rsi
  FARPROC ProcAddress; // rax
  int v12; // esi
  int v13; // eax
  int v14; // r13d
  int v15; // r14d
  WCHAR *v16; // rbx
  int v18; // edx
  LONG left; // r12d
  LONG v20; // ebx
  int Mirrored; // eax
  unsigned int v22; // r12d
  void *v23; // rcx
  HMODULE v24; // rcx
  char *v25; // rdx
  int v26; // ebx
  void (__fastcall *v27)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD); // rax
  LONG top; // r14d
  __int64 v29; // rcx
  int v30; // r8d
  int v31; // edx
  int v32; // r12d
  UINT DrawTextFlags; // eax
  UINT v34; // esi
  __int64 format; // [rsp+20h] [rbp-51h]
  __int64 v36; // [rsp+28h] [rbp-49h]
  char v37; // [rsp+40h] [rbp-31h]
  LPCWSTR lpchText; // [rsp+48h] [rbp-29h] BYREF
  int v39; // [rsp+50h] [rbp-21h]
  int v40; // [rsp+54h] [rbp-1Dh]
  int v41; // [rsp+58h] [rbp-19h]
  int v42; // [rsp+5Ch] [rbp-15h]
  __int64 v43; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v42 = a4;
  v6 = (WCHAR *)a2;
  lpchText = a2;
  v7 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v9 = *((_DWORD *)v7 + 95) + *((_DWORD *)v7 + 97);
  v40 = v9;
  v10 = *((_QWORD *)v7 + 43);
  ProcAddress = (FARPROC)qword_180724368;
  if ( qword_180724368 == -1 )
  {
    v24 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v24 = g_hinstCC) != 0LL) )
    {
      ProcAddress = GetProcAddress(v24, "ImageList_GetImageCount");
    }
    else
    {
      ProcAddress = 0LL;
    }
    qword_180724368 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v12 = ProcAddress(v10);
  }
  else
  {
    v12 = 0;
  }
  v37 = 0;
  v13 = *((_DWORD *)v7 + 99);
  if ( v13 > 0 )
  {
    if ( v13 < v12 )
    {
      v12 = *((_DWORD *)v7 + 99);
    }
  }
  else if ( v13 == -1 )
  {
    v30 = *((_DWORD *)v7 + 97);
    v31 = lprcDst->right - lprcDst->left;
    if ( v31 < *((_DWORD *)v7 + 95) * v12 + v30 * (v12 - 1) )
    {
      v12 = (v30 + v31) / v9;
      v37 = 1;
      *((_BYTE *)v7 + 408) = 1;
      if ( v12 > 1 )
      {
        --v12;
      }
    }
  }
  v14 = v12;
  if ( v12 <= *((_DWORD *)v7 + 100) )
  {
    v14 = *((_DWORD *)v7 + 100);
  }
  v41 = v14;
  if ( a5 )
  {
    v15 = v9 * v14;
    if ( *((_BYTE *)v7 + 377) )
    {
      v15 = -v15;
    }
LABEL_11:
    v16 = 0LL;
    lpchText = 0LL;
    if ( v12 != 1 || (*((_BYTE *)v7 + 392) & 2) != 0 || (v25 = (char *)*((_QWORD *)v7 + 45)) == 0LL )
    {
      if ( !v37 )
      {
        goto LABEL_13;
      }
      v25 = (char *)&unk_1806750A8;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v43,
      v25,
      0xFFFFFFFFFFFFFFFFuLL,
      v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&lpchText,
      (void **)&v43);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v43);
    v16 = (WCHAR *)lpchText;
    if ( lpchText )
    {
      rcDst = 0LL;
      CopyRect(&rcDst, lprcDst);
      if ( *((_BYTE *)v7 + 377) )
      {
        rcDst.right += v15;
      }
      else
      {
        rcDst.left += v15;
      }
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v7, v42, a5, (HDC)v6);
      v34 = DrawTextFlags;
      if ( (*((_DWORD *)v7 + 36) & 0x100) != 0 )
      {
        LODWORD(v36) = GetTextColor((HDC)v6);
        LODWORD(format) = v34;
        DUIDrawShadowText((__int64)v6, (__int64)v16, 0xFFFFFFFFLL, (__int64)&rcDst, format, v36);
      }
      else
      {
        DrawTextW((HDC)v6, v16, -1, &rcDst, DrawTextFlags);
      }
      if ( a5 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
LABEL_14:
      if ( v16 )
      {
        CoTaskMemFree(v16);
      }
      return 0LL;
    }
LABEL_13:
    if ( a5 )
    {
      if ( v14 )
      {
        lprcDst->right = lprcDst->left + *((_DWORD *)v7 + 95) * v14 + *((_DWORD *)v7 + 97) * (v14 - 1);
        lprcDst->bottom = *((_DWORD *)v7 + 96);
      }
      else
      {
        *(_QWORD *)&lprcDst->right = 0LL;
      }
    }
    goto LABEL_14;
  }
  v15 = 0;
  v18 = (lprcDst->bottom - *((_DWORD *)v7 + 96) - lprcDst->top) / 2;
  v39 = v18;
  left = lprcDst->left;
  if ( !*((_BYTE *)v7 + 377) )
  {
    v26 = 0;
    if ( v12 > 0 )
    {
      v27 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180724338;
      do
      {
        top = lprcDst->top;
        v29 = *((_QWORD *)v7 + 43);
        *(_QWORD *)&rcDst.left = v29;
        if ( v27 == (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))-1LL )
        {
          GetProcFromComCtl32((FARPROC *)&qword_180724338, "ImageList_Draw");
          v27 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180724338;
          v29 = *(_QWORD *)&rcDst.left;
          v18 = v39;
        }
        if ( v27 )
        {
          v27(v29, (unsigned int)v26, lpchText, (unsigned int)left, top + v18, 0);
          v27 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180724338;
        }
        ++v26;
        left += v40;
        v18 = v39;
      }
      while ( v26 < v12 );
      v15 = v40 * v12;
      v14 = v41;
    }
    goto LABEL_45;
  }
  if ( *((_BYTE *)v7 + 376) && v12 == 1 )
  {
    v20 = lprcDst->right - *((_DWORD *)v7 + 95);
    if ( left > v20 )
    {
      v20 = lprcDst->left;
    }
  }
  else
  {
    v20 = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  Mirrored = ImageList_GetMirrored(*((_QWORD *)v7 + 43), (__int64)&v43);
  v22 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v32 = 0;
    if ( v12 > 0 )
    {
      do
      {
        LODWORD(v36) = 1;
        LODWORD(format) = v39 + lprcDst->top;
        ImageList_MirroredDraw(v43, (unsigned int)v32++, (__int64)lpchText, (unsigned int)v20, format, v36);
        v20 -= v40;
      }
      while ( v32 < v12 );
      v15 = -(v40 * v12);
      v7 = *(CIconListControl **)&rcDst.left;
      v14 = v41;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_45:
    v6 = (WCHAR *)lpchText;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3037LL,
    (__int64)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored);
  v23 = (void *)v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return v22;
}
