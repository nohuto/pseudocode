/*
 * XREFs of ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconNameTable::SetIcons(IconNameTable *this, const struct IconGridItem *a2, unsigned __int64 a3)
{
  const struct IconGridItem *v4; // r13
  __int64 v6; // rbx
  bool v7; // cf
  SIZE_T v8; // rbx
  char *v9; // rax
  char *v10; // rsi
  char *v11; // rbx
  char *v12; // rcx
  char *v13; // rbx
  SIZE_T v14; // rsi
  void *v15; // rax
  const char *v16; // r9
  void *v17; // rbx
  void *v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 i; // rsi
  wil *cotaskmem_string_nothrow; // rax
  wil *v23; // r14
  void **v24; // r15
  void *v25; // rax
  void *v26; // r13
  DWORD LastError; // ebx
  void *v28; // [rsp+30h] [rbp-58h]
  LPVOID pv[9]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = a2;
  *((_QWORD *)this + 2) = 0LL;
  if ( a3 > 0x1000 )
  {
    return 2147942487LL;
  }
  if ( a3 )
  {
    v6 = 8 * a3;
    if ( !is_mul_ok(a3, 8uLL) )
    {
      v6 = -1LL;
    }
    v7 = __CFADD__(v6, 8LL);
    v8 = v6 + 8;
    if ( v7 )
    {
      v8 = -1LL;
    }
    v9 = (char *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, v8);
      *(_QWORD *)v10 = a3;
      v11 = v10 + 8;
      `eh vector constructor iterator'(
        v10 + 8,
        8LL,
        a3,
        (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = (char *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v11;
    if ( v12 )
    {
      v13 = v12 - 8;
      `eh vector destructor iterator'(
        v12,
        8LL,
        *((_QWORD *)v12 - 1),
        (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
      operator delete(v13, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v13 + 8));
    }
    if ( !*((_QWORD *)this + 3) )
    {
      v19 = 175LL;
      goto LABEL_22;
    }
    v14 = 4 * a3;
    if ( !is_mul_ok(a3, 4uLL) )
    {
      v14 = -1LL;
    }
    v15 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    v17 = v15;
    if ( v15 )
    {
      memset_0(v15, 0, v14);
    }
    else
    {
      v17 = 0LL;
    }
    v18 = (void *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v17;
    if ( v18 )
    {
      CZeroInitNew::operator delete(v18);
    }
    if ( !*((_QWORD *)this + 4) )
    {
      v19 = 177LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    for ( i = 0LL; i < a3; ++i )
    {
      cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(
                                   (wil *)pv,
                                   *((const unsigned __int16 **)v4 + 4 * i + 2),
                                   0xFFFFFFFFFFFFFFFFuLL,
                                   v16);
      v23 = cotaskmem_string_nothrow;
      v24 = (void **)(*((_QWORD *)this + 3) + 8 * i);
      if ( v24 != (void **)cotaskmem_string_nothrow )
      {
        v25 = *(void **)cotaskmem_string_nothrow;
        v28 = v25;
        v26 = *v24;
        if ( *v24 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v26);
          SetLastError(LastError);
          v25 = v28;
        }
        *v24 = v25;
        *(_QWORD *)v23 = 0LL;
        v4 = a2;
      }
      if ( pv[0] )
      {
        CoTaskMemFree(pv[0]);
      }
      if ( !*(_QWORD *)(*((_QWORD *)this + 3) + 8 * i) )
      {
        v19 = 181LL;
        goto LABEL_22;
      }
      *(_DWORD *)(*((_QWORD *)this + 4) + 4 * i) = *((_DWORD *)v4 + 8 * i + 6);
    }
    *((_QWORD *)this + 2) = a3;
  }
  return 0LL;
}
