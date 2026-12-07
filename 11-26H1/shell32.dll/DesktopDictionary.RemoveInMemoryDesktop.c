/*
 * XREFs of ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callees:
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z
 */

__int64 __fastcall DesktopDictionary::RemoveInMemoryDesktop(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned __int64 i; // rbx
  DesktopData *v7; // rcx
  int ShouldSerialize; // eax
  unsigned int v9; // edi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v14; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0;
  while ( 2 )
  {
    for ( i = 0LL; ; ++i )
    {
      if ( i >= *((_QWORD *)this + 7) )
      {
        return 0LL;
      }
      v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
      if ( v7 != a2 )
      {
        v14 = 0;
        ShouldSerialize = DesktopData::ShouldSerialize(v7, &v14);
        v9 = ShouldSerialize;
        if ( ShouldSerialize < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            506LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)ShouldSerialize);
          return v9;
        }
        if ( !v14 )
        {
          break;
        }
      }
    }
    *a3 = 1;
    v11 = SimpleList<DesktopData>::Delete((_QWORD *)this + 6, i);
    v12 = v11;
    if ( v11 >= 0 )
    {
      continue;
    }
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    511LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
