/*
 * XREFs of ?ValidateIndex@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_K@Z
 * Callers:
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z
 *     ?Delete@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SimpleList<IconGridItemWorker>::ValidateIndex(__int64 a1, unsigned __int64 a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < *(_QWORD *)(a1 + 8) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    82LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
