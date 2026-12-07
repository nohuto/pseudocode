/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  char v6; // di
  unsigned __int64 i; // rsi
  int v8; // eax
  unsigned int v9; // r14d
  int v10; // eax
  unsigned int v11; // esi
  int DesktopIndex; // eax
  unsigned int v13; // edi
  WCHAR v15; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  if ( a2 && a3 )
  {
    v6 = 1;
    v17 = 0LL;
  }
  else
  {
    v17 = 0LL;
    v6 = 0;
    if ( !a3 )
    {
      goto LABEL_4;
    }
  }
  *a3 = 0LL;
  if ( v6 )
  {
    DesktopData::GetDesktopKey((__int64)a2, &pv);
    goto LABEL_5;
  }
LABEL_4:
  pv = 0LL;
LABEL_5:
  while ( 2 )
  {
    LOBYTE(v15) = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v8 = DesktopData::ResolveLink(*(DesktopData **)(*((_QWORD *)this + 6) + 8 * i), this, (bool *)&v15);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          486LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v8);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          275LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v9);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        return v9;
      }
    }
    v10 = DesktopDictionary::RemoveInMemoryDesktop(this, a2, (bool *)&v15);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        276LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v10);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
      return v11;
    }
    if ( (_BYTE)v15 )
    {
      continue;
    }
    break;
  }
  if ( !v6 )
  {
LABEL_22:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    return 0LL;
  }
  LOBYTE(v15) = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)pv, 0LL, &v17, &v15);
  v13 = DesktopIndex;
  if ( DesktopIndex >= 0 )
  {
    if ( (_BYTE)v15 != 1 )
    {
      OutputDebugStringW(L"Purge totally lost track of the current desktop");
      wil::details::in1diag3::Return_Hr(
        retaddr,
        287LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80004005LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
      return 2147500037LL;
    }
    if ( a3 )
    {
      *a3 = v17;
    }
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    283LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)DesktopIndex);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return v13;
}
