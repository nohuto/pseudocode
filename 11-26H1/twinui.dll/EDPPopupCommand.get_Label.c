/*
 * XREFs of ?get_Label@EDPPopupCommand@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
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
  {
    return _AllocString<CTCoAllocPolicy>(v4, v3, Buffer, (HSTRING_HEADER *)a2);
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1C,
             (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             v5);
  }
}
