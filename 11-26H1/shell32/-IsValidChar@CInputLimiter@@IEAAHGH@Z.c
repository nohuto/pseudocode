/*
 * XREFs of ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x18013ED7C
 * Callers:
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x18013E7B0 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x18013EBE0 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall CInputLimiter::IsValidChar(CInputLimiter *this, WCHAR a2)
{
  bool v2; // zf
  char v4; // bl
  WORD v5; // ax
  char result; // al
  int v7; // ecx
  PWSTR v8; // rcx
  WORD v9; // [rsp+30h] [rbp-28h] BYREF
  WCHAR v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = (*((_BYTE *)this + 8) & 2) == 0;
  v10 = a2;
  if ( v2 )
  {
    v8 = StrChrW(*((PCWSTR *)this + 3), a2);
    if ( (*((_BYTE *)this + 8) & 1) != 0 )
      return v8 == 0LL;
    else
      return v8 != 0LL;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    v9 = 0;
    if ( (*((_WORD *)this + 12) & 0x1FF) != 0 )
    {
      GetStringTypeExW(0x400u, 1u, &v10, 1, &v9);
      v5 = v9;
      a2 = v10;
    }
    if ( (v5 & *((_WORD *)this + 12)) != 0 )
    {
      return (*((_BYTE *)this + 8) & 1) == 0;
    }
    else
    {
      v7 = *((_DWORD *)this + 6);
      if ( (v7 & 0x10000) != 0 && (unsigned __int16)(a2 - 48) <= 1u
        || (v7 & 0x20000) != 0 && (unsigned __int16)(a2 - 48) <= 7u
        || (v7 & 0x100000) != 0 && (unsigned __int16)(a2 - 65) <= 0x19u
        || (result = 0, (v7 & 0x200000) != 0) && a2 >= 0x61u && a2 <= 0x7Au )
      {
        result = 1;
      }
      else
      {
        v4 = 1;
      }
      if ( (*((_BYTE *)this + 8) & 1) != 0 )
        return v4;
    }
  }
  return result;
}
