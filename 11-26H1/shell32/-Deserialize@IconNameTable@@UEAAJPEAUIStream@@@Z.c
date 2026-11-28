/*
 * XREFs of ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x180142590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x180050A18 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadVersionInfo@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x180142600 (-ReadVersionInfo@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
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
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)VersionInfo);
    return (unsigned int)VersionInfo;
  }
  VersionInfo = IconNameTable::ReadIcons(this, a2);
  if ( VersionInfo < 0 )
  {
    v5 = 26LL;
    goto LABEL_3;
  }
  return 0LL;
}
