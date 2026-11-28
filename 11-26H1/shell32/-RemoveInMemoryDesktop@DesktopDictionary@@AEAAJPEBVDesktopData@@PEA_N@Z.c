/*
 * XREFs of ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x18000EA04
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18000F8BC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18000EBF0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x180599F08 (-Delete@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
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
  int v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v15; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0;
  while ( 2 )
  {
    for ( i = 0LL; ; ++i )
    {
      if ( i >= *((_QWORD *)this + 7) )
        return 0LL;
      v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
      if ( v7 != a2 )
      {
        v15 = 0;
        ShouldSerialize = DesktopData::ShouldSerialize(v7, &v15);
        v9 = ShouldSerialize;
        if ( ShouldSerialize < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FA,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)ShouldSerialize,
            v13);
          return v9;
        }
        if ( !v15 )
          break;
      }
    }
    *a3 = 1;
    v11 = SimpleList<DesktopData>::Delete((char *)this + 48, i);
    v12 = v11;
    if ( v11 >= 0 )
      continue;
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1FF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v11,
    v13);
  return v12;
}
