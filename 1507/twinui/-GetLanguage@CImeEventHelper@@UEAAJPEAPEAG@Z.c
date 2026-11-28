/*
 * XREFs of ?GetLanguage@CImeEventHelper@@UEAAJPEAPEAG@Z @ 0x180566420
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImeEventHelper::GetLanguage(CImeEventHelper *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-F8h]
  _WORD v8[8]; // [rsp+30h] [rbp-E8h] BYREF
  WCHAR Name[88]; // [rsp+40h] [rbp-D8h] BYREF

  *a2 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, _WORD *))(**((_QWORD **)this + 11) + 104LL))(*((_QWORD *)this + 11), v8);
  if ( (int)result >= 0 )
  {
    if ( LCIDToLocaleName(v8[0], Name, 85, 0) > 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( Name[v6] );
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (const unsigned __int16 *)Name, v6, v7, a2);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
