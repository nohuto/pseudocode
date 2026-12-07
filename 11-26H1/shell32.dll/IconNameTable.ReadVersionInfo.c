/*
 * XREFs of ?ReadVersionInfo@IconNameTable@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall IconNameTable::ReadVersionInfo(IconNameTable *this, struct IStream *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0;
  v2 = StreamHelper_Read<int>((__int64)&v5, (__int64 *)a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else if ( v5 == 65537 )
  {
    return 0LL;
  }
  else
  {
    OutputDebugStringW(L"Wrong version\r\n");
    return 2147500037LL;
  }
}
