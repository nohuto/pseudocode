/*
 * XREFs of ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DesktopDictionary::Deserialize(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // eax
  int Desktops; // ebx
  __int64 v6; // rdx
  int v8; // eax
  char *v9; // [rsp+28h] [rbp-20h]
  char *v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_BYTE *)this + 16) = 0;
  LODWORD(v10) = 0;
  v4 = StreamHelper_Read<int>((__int64)&v10, (__int64 *)a2);
  Desktops = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      172LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4);
LABEL_5:
    v6 = 32LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Desktops);
    return (unsigned int)Desktops;
  }
  if ( (_DWORD)v10 != 65539 )
  {
    LODWORD(v9) = (_DWORD)v10;
    Desktops = -2147023881;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xAF,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x800703F7LL,
      (int)"DesktopDictionary::ReadVersionInfo fails due to %d",
      v9);
    goto LABEL_5;
  }
  *((_BYTE *)this + 16) = 1;
  v8 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 1) + 8LL))((char *)this + 8, a2);
  Desktops = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      182LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v8);
    v6 = 34LL;
    goto LABEL_6;
  }
  Desktops = DesktopDictionary::ReadDesktops(this, a2);
  if ( Desktops < 0 )
  {
    v6 = 35LL;
    goto LABEL_6;
  }
  *((_BYTE *)this + 16) = 0;
  return 0LL;
}
