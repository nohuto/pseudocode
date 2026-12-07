/*
 * XREFs of ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadLinkedKey@DesktopData@@AEAAJPEAUIStream@@@Z
 *     ?ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
      {
        return 0LL;
      }
      v6 = 118LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)VersionInfo);
  return (unsigned int)VersionInfo;
}
