/*
 * XREFs of ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180019554
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18000DD60 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000F0AC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18000F8BC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180018F34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 */

__int64 __fastcall DesktopDictionary::FindDesktopIndex(
        DesktopDictionary *this,
        const unsigned __int16 *a2,
        const struct DesktopData *a3,
        unsigned __int64 *a4,
        WCHAR *pv)
{
  WCHAR *v5; // rsi
  unsigned __int64 v10; // rbx
  const struct DesktopData *v11; // rcx
  int v13; // eax
  bool *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = pv;
  v10 = 0LL;
  *(_BYTE *)pv = 0;
  while ( 1 )
  {
    if ( v10 >= *((_QWORD *)this + 7) )
      return 0LL;
    v11 = *(const struct DesktopData **)(*((_QWORD *)this + 6) + 8 * v10);
    if ( a3 == v11 || !*((_QWORD *)v11 + 5) )
      goto LABEL_12;
    DesktopData::GetDesktopKey((__int64)v11, (LPVOID *)&pv);
    if ( !pv )
      break;
    v13 = lstrcmpW(pv, a2);
    v14 = (bool *)pv;
    if ( !v13 )
    {
      *(_BYTE *)v5 = 1;
      *a4 = v10;
      if ( v14 )
        CoTaskMemFree(v14);
      return 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
LABEL_12:
    ++v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD9,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)0x8007000ELL);
  if ( pv )
    CoTaskMemFree(pv);
  return 2147942414LL;
}
