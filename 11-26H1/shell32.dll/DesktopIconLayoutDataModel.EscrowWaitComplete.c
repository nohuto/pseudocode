/*
 * XREFs of ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DesktopIconLayoutDataModel::EscrowWaitComplete(DesktopIconLayoutDataModel *this)
{
  unsigned __int64 *v2; // r14
  unsigned __int64 v3; // rdi
  char **v4; // rdi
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v17; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 96) )
  {
    return 0LL;
  }
  v2 = (unsigned __int64 *)((char *)this + 88);
  v3 = *((_QWORD *)this + 11);
  if ( v3 >= *((_QWORD *)this + 8) )
  {
    v14 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    v15 = 183LL;
  }
  else
  {
    v4 = *(char ***)(*((_QWORD *)this + 7) + 8 * v3);
    if ( !v4 )
    {
      return 0LL;
    }
    v17 = 0;
    v5 = DesktopData::CommitEscrowedIcons(v4, (enum SetIconFlags *)&v17);
    v7 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        190LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
        (const char *)(unsigned int)v5);
      return v7;
    }
    for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
    {
      v9 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * i);
      if ( v9 != (DesktopData *)v4 )
      {
        v10 = DesktopData::ResolveIconsAgainstCurrentDesktop(v9, v6, (DesktopData *)v4);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            255LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v10);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            192LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)v11);
          return v11;
        }
      }
    }
    v13 = (DesktopIconLayoutDataModel *)((char *)this + 8);
    v14 = DesktopDictionary::RemoveUneccessaryLinks(
            (DesktopIconLayoutDataModel *)((char *)this + 8),
            (const struct DesktopData *)v4,
            v2);
    if ( v14 < 0 )
    {
      v15 = 194LL;
    }
    else
    {
      v14 = DesktopDictionary::Purge(v13, (const struct DesktopData *)v4, v2);
      if ( v14 >= 0 )
      {
        return 0LL;
      }
      v15 = 196LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v14);
  return (unsigned int)v14;
}
