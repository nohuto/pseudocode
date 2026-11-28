/*
 * XREFs of ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x180142690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadLinkedKey@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180142718 (-ReadLinkedKey@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180142784 (-ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180142810 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall DesktopData::Deserialize(DesktopData *this, struct IStream *a2)
{
  int VersionInfo; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  VersionInfo = DesktopData::ReadVersionInfo(this, a2);
  if ( VersionInfo < 0 )
  {
    v6 = 116LL;
  }
  else
  {
    VersionInfo = DesktopData::ReadLinkedKey(this, a2);
    if ( VersionInfo < 0 )
    {
      v6 = 117LL;
    }
    else
    {
      VersionInfo = DesktopData::ReadWorkspaces(this, a2);
      if ( VersionInfo >= 0 )
        return 0LL;
      v6 = 118LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)VersionInfo);
  return (unsigned int)VersionInfo;
}
