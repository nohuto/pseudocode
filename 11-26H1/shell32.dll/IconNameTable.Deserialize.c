/*
 * XREFs of ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z
 *     ?ReadVersionInfo@IconNameTable@@AEAAJPEAUIStream@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall IconNameTable::Deserialize(IconNameTable *this, struct IStream *a2)
{
  int VersionInfo; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  VersionInfo = IconNameTable::ReadVersionInfo(this, a2);
  if ( VersionInfo < 0 )
  {
    v5 = 25LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)VersionInfo);
    return (unsigned int)VersionInfo;
  }
  VersionInfo = IconNameTable::ReadIcons((char **)this, a2);
  if ( VersionInfo < 0 )
  {
    v5 = 26LL;
    goto LABEL_3;
  }
  return 0LL;
}
