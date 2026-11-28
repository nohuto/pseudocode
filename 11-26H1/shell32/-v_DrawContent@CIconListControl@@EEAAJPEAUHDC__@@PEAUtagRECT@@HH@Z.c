/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180076E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1800773E0 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18022F5C0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  struct IImageList *v23; // rcx
  HMODULE v24; // rcx
  char *v25; // rdx
  int v26; // ebx
  void (__fastcall *v27)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD); // rax
  LONG top; // r14d
  __int64 v29; // rcx
  int v30; // r8d
  int v31; // edx
  int v32; // r12d
  UINT format; // eax
  UINT v34; // esi
  COLORREF TextColor; // eax
  char v36; // [rsp+40h] [rbp-31h]
  LPCWSTR lpchText; // [rsp+48h] [rbp-29h] BYREF
  int v38; // [rsp+50h] [rbp-21h]
  int v39; // [rsp+54h] [rbp-1Dh]
  int v40; // [rsp+58h] [rbp-19h]
  int v41; // [rsp+5Ch] [rbp-15h]
  struct IImageList *v42; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v41 = a4;
  v6 = (WCHAR *)a2;
  lpchText = a2;
  v7 = this;
  *(_QWORD *)&rcDst.left = this;
  CIconListControl::CalculateSize(this);
  v9 = *((_DWORD *)v7 + 95) + *((_DWORD *)v7 + 97);
  v39 = v9;
  v10 = *((_QWORD *)v7 + 43);
  ProcAddress = (FARPROC)qword_180724368;
  if ( qword_180724368 == -1 )
  {
    v24 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v24 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v24, "ImageList_GetImageCount");
    else
      ProcAddress = 0LL;
    qword_180724368 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    v12 = ((__int64 (__fastcall *)(__int64))ProcAddress)(v10);
  else
    v12 = 0;
  v36 = 0;
  v13 = *((_DWORD *)v7 + 99);
  if ( v13 > 0 )
  {
    if ( v13 < v12 )
      v12 = *((_DWORD *)v7 + 99);
  }
  else if ( v13 == -1 )
  {
    v30 = *((_DWORD *)v7 + 97);
    v31 = lprcDst->right - lprcDst->left;
    if ( v31 < *((_DWORD *)v7 + 95) * v12 + v30 * (v12 - 1) )
    {
      v12 = (v30 + v31) / v9;
      v36 = 1;
      *((_BYTE *)v7 + 408) = 1;
      if ( v12 > 1 )
        --v12;
    }
  }
  v14 = v12;
  if ( v12 <= *((_DWORD *)v7 + 100) )
    v14 = *((_DWORD *)v7 + 100);
  v40 = v14;
  if ( a5 )
  {
    v15 = v9 * v14;
    if ( *((_BYTE *)v7 + 377) )
      v15 = -v15;
LABEL_11:
    v16 = 0LL;
    lpchText = 0LL;
    if ( v12 != 1 || (*((_BYTE *)v7 + 392) & 2) != 0 || (v25 = (char *)*((_QWORD *)v7 + 45)) == 0LL )
    {
      if ( !v36 )
        goto LABEL_13;
      v25 = (char *)&unk_1806750A8;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v42,
      v25,
      0xFFFFFFFFFFFFFFFFuLL,
      v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&lpchText,
      (void **)&v42);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v42);
    v16 = (WCHAR *)lpchText;
    if ( lpchText )
    {
      rcDst = 0LL;
      CopyRect(&rcDst, lprcDst);
      if ( *((_BYTE *)v7 + 377) )
        rcDst.right += v15;
      else
        rcDst.left += v15;
      format = CPropertyControlBase::v_GetDrawTextFlags(v7, v41, a5, (HDC)v6);
      v34 = format;
      if ( (*((_DWORD *)v7 + 36) & 0x100) != 0 )
      {
        TextColor = GetTextColor((HDC)v6);
        DUIDrawShadowText(v6, v16, 0xFFFFFFFFLL, &rcDst, v34, TextColor);
      }
      else
      {
        DrawTextW((HDC)v6, v16, -1, &rcDst, format);
      }
      if ( a5 )
      {
        rcDst.left = lprcDst->left;
        CopyRect(lprcDst, &rcDst);
      }
LABEL_14:
      if ( v16 )
        CoTaskMemFree(v16);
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
  v38 = v18;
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
          GetProcFromComCtl32(&qword_180724338, "ImageList_Draw");
          v27 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180724338;
          v29 = *(_QWORD *)&rcDst.left;
          v18 = v38;
        }
        if ( v27 )
        {
          v27(v29, (unsigned int)v26, lpchText, (unsigned int)left, top + v18, 0);
          v27 = (void (__fastcall *)(__int64, _QWORD, LPCWSTR, _QWORD, int, _DWORD))qword_180724338;
        }
        ++v26;
        left += v39;
        v18 = v38;
      }
      while ( v26 < v12 );
      v15 = v39 * v12;
      v14 = v40;
    }
    goto LABEL_45;
  }
  if ( *((_BYTE *)v7 + 376) && v12 == 1 )
  {
    v20 = lprcDst->right - *((_DWORD *)v7 + 95);
    if ( left > v20 )
      v20 = lprcDst->left;
  }
  else
  {
    v20 = lprcDst->right - *((_DWORD *)v7 + 95);
  }
  v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v7 + 43), &v42);
  v22 = Mirrored;
  if ( Mirrored >= 0 )
  {
    v32 = 0;
    if ( v12 > 0 )
    {
      do
      {
        ImageList_MirroredDraw(v42, v32++, (HDC)lpchText, v20, v38 + lprcDst->top, 1u);
        v20 -= v39;
      }
      while ( v32 < v12 );
      v15 = -(v39 * v12);
      v7 = *(CIconListControl **)&rcDst.left;
      v14 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_45:
    v6 = (WCHAR *)lpchText;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBDD,
    (int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)Mirrored);
  v23 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    ((void (__fastcall *)(struct IImageList *))v23->lpVtbl->Release)(v23);
  }
  return v22;
}
