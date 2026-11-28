/*
 * XREFs of ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180019658
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18000F8BC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18000EBF0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180018F34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?ValidateIndex@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_K@Z @ 0x1800B16D0 (-ValidateIndex@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_K@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x18059ACA4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::ResolveLink(DesktopData *this, const struct DesktopDictionary *a2, bool *a3)
{
  const WCHAR *v4; // r12
  unsigned __int64 v7; // rbp
  char v8; // r15
  unsigned __int64 i; // rbx
  DesktopData *v10; // rcx
  int ShouldSerialize; // ebx
  __int64 v12; // rdx
  int v14; // eax
  __int64 v15; // rax
  DesktopData *v16; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWSTR lpString1; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 2);
  if ( !v4 )
    return 0LL;
  v7 = 0LL;
  v8 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)a2 + 7) )
      goto LABEL_17;
    v10 = *(DesktopData **)(*((_QWORD *)a2 + 6) + 8 * i);
    if ( this != v10 )
    {
      if ( *((_QWORD *)v10 + 5) )
        break;
    }
LABEL_14:
    ;
  }
  DesktopData::GetDesktopKey((__int64)v10, (LPVOID *)&lpString1);
  if ( !lpString1 )
  {
    ShouldSerialize = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD9,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x8007000ELL);
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
    v12 = 595LL;
    goto LABEL_10;
  }
  if ( lstrcmpW(lpString1, v4) )
  {
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
    goto LABEL_14;
  }
  v8 = 1;
  v7 = i;
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
LABEL_17:
  if ( !v8 )
    goto LABEL_25;
  v14 = SimpleList<IconGridItemWorker>::ValidateIndex((char *)a2 + 48, v7);
  ShouldSerialize = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)(unsigned int)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)ShouldSerialize);
    v12 = 599LL;
    goto LABEL_10;
  }
  v15 = *((_QWORD *)a2 + 6);
  LOBYTE(lpString1) = 0;
  v16 = *(DesktopData **)(v15 + 8 * v7);
  ShouldSerialize = DesktopData::ShouldSerialize(v16, (bool *)&lpString1);
  if ( ShouldSerialize < 0 )
  {
    v12 = 601LL;
    goto LABEL_10;
  }
  if ( !(_BYTE)lpString1 )
  {
LABEL_25:
    OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
    ShouldSerialize = DesktopData::UnLink(this);
    if ( ShouldSerialize >= 0 )
    {
      *a3 = 1;
      return 0LL;
    }
    v12 = 625LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)ShouldSerialize);
    return (unsigned int)ShouldSerialize;
  }
  *((_QWORD *)this + 11) = v16;
  return 0LL;
}
