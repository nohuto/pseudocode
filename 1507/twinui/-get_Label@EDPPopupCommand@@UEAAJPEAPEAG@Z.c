/*
 * XREFs of ?get_Label@EDPPopupCommand@@UEAAJPEAPEAG@Z @ 0x18044E600
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

signed int __fastcall EDPPopupCommand::get_Label(EDPPopupCommand *this, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-A8h]
  WCHAR Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 4), Buffer, 64) <= 0 )
    return ResultFromKnownLastError();
  v5 = -1LL;
  do
    ++v5;
  while ( Buffer[v5] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const unsigned __int16 *)Buffer, v5, v7, a2);
}
