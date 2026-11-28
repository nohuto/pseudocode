/*
 * XREFs of ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x180010164
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001C800 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18000F8BC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800106B0 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180012640 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800198B4 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::EscrowWaitComplete(DesktopIconLayoutDataModel *this)
{
  unsigned __int64 *v2; // r14
  unsigned __int64 v3; // rdi
  DesktopData *v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // esi
  unsigned __int64 i; // rsi
  DesktopData *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebp
  DesktopDictionary *v13; // rsi
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-18h]
  int v17; // [rsp+20h] [rbp-18h]
  int v18; // [rsp+20h] [rbp-18h]
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v21; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 96) )
    return 0LL;
  v2 = (unsigned __int64 *)((char *)this + 88);
  v3 = *((_QWORD *)this + 11);
  if ( v3 >= *((_QWORD *)this + 8) )
  {
    v14 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v18);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v19);
    v15 = 183LL;
  }
  else
  {
    v4 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * v3);
    if ( !v4 )
      return 0LL;
    v21 = 0;
    v5 = DesktopData::CommitEscrowedIcons(v4, (enum SetIconFlags *)&v21);
    v7 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
        (const char *)(unsigned int)v5,
        v16);
      return v7;
    }
    for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
    {
      v9 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * i);
      if ( v9 != v4 )
      {
        v10 = DesktopData::ResolveIconsAgainstCurrentDesktop(v9, v6, v4);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFF,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v10,
            v16);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC0,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)v11,
            v17);
          return v11;
        }
      }
    }
    v13 = (DesktopIconLayoutDataModel *)((char *)this + 8);
    v14 = DesktopDictionary::RemoveUneccessaryLinks((DesktopIconLayoutDataModel *)((char *)this + 8), v4, v2);
    if ( v14 < 0 )
    {
      v15 = 194LL;
    }
    else
    {
      v14 = DesktopDictionary::Purge(v13, v4, v2);
      if ( v14 >= 0 )
        return 0LL;
      v15 = 196LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v14,
    v16);
  return (unsigned int)v14;
}
