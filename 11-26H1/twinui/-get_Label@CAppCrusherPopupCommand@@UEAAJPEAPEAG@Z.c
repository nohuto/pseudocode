/*
 * XREFs of ?get_Label@CAppCrusherPopupCommand@@UEAAJPEAPEAG@Z @ 0x180143950
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall CAppCrusherPopupCommand::get_Label(CAppCrusherPopupCommand *this, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 4), Buffer, 260) - 1) <= 0x103 )
    return _AllocString<CTCoAllocPolicy>(v4, v3, Buffer, a2);
  else
    return 2147942522LL;
}
