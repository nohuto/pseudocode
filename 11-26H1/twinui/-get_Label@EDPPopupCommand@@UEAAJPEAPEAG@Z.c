/*
 * XREFs of ?get_Label@EDPPopupCommand@@UEAAJPEAPEAG@Z @ 0x1802D9950
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall EDPPopupCommand::get_Label(EDPPopupCommand *this, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  const char *v5; // r9
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 4), Buffer, 64) > 0 )
    return _AllocString<CTCoAllocPolicy>(v4, v3, Buffer, a2);
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1C,
             (unsigned int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             v5);
}
