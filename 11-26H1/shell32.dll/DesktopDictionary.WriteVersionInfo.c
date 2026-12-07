/*
 * XREFs of ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DesktopDictionary::WriteVersionInfo(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = StreamHelper_Write<int>(0x10003u, a3, (__int64 *)a2, L"  Version: %08X");
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    102LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
