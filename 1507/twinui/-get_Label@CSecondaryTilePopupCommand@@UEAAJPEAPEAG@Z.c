/*
 * XREFs of ?get_Label@CSecondaryTilePopupCommand@@UEAAJPEAPEAG@Z @ 0x1801CC3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CSecondaryTilePopupCommand::get_Label(CSecondaryTilePopupCommand *this, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-238h]
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 4), Buffer, 260) - 1) > 0x103 )
    return 2147942522LL;
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const unsigned __int16 *)Buffer, v6, v7, a2);
}
