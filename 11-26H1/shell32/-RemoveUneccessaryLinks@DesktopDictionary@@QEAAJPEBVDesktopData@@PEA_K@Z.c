/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800198B4
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x180010164 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180010B88 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x180010D60 (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180018F34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 i; // rbx
  DesktopData *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  const struct DesktopData *v10; // rdx
  __int64 v11; // r8
  const struct DesktopData *v12; // r9
  unsigned int v13; // ebx
  unsigned __int64 j; // rdx
  unsigned __int64 v15; // rsi
  const WCHAR *v16; // r14
  char v17; // bp
  unsigned __int64 k; // rbx
  __int64 v19; // rcx
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWSTR lpString1; // [rsp+50h] [rbp+8h] BYREF
  LPCWSTR lpString2; // [rsp+68h] [rbp+20h] BYREF

  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
  {
    v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
    if ( v7 != a2 )
    {
      v8 = DesktopData::FixupShiftedLinkProblems(v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BF,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
    }
  }
  DesktopData::GetDesktopKey((__int64)a2, (LPVOID *)&lpString2);
  v13 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v10, v11, v12);
  for ( j = 0LL; j < *((_QWORD *)this + 7); ++j )
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 6) + 8 * j) + 100LL) = 0;
  if ( (v13 & 0x80000000) != 0 )
  {
    v21 = 464LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
    return v13;
  }
  else
  {
    v15 = 0LL;
    v16 = lpString2;
    v17 = 0;
    for ( k = 0LL; k < *((_QWORD *)this + 7); ++k )
    {
      v19 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * k);
      if ( v19 && *(_QWORD *)(v19 + 40) )
      {
        DesktopData::GetDesktopKey(v19, (LPVOID *)&lpString1);
        if ( !lpString1 )
        {
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD9,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)0x8007000ELL);
          if ( lpString1 )
            CoTaskMemFree((LPVOID)lpString1);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D4,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)0x8007000ELL);
          if ( lpString2 )
            CoTaskMemFree((LPVOID)lpString2);
          return v13;
        }
        if ( !lstrcmpW(lpString1, v16) )
        {
          v17 = 1;
          v15 = k;
          if ( lpString1 )
            CoTaskMemFree((LPVOID)lpString1);
          break;
        }
        if ( lpString1 )
          CoTaskMemFree((LPVOID)lpString1);
      }
    }
    if ( v17 != 1 )
    {
      OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
      v13 = -2147467259;
      v21 = 472LL;
      goto LABEL_33;
    }
    *a3 = v15;
    if ( lpString2 )
      CoTaskMemFree((LPVOID)lpString2);
    return 0LL;
  }
}
