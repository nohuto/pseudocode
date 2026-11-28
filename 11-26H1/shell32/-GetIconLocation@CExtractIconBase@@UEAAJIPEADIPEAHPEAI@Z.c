/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEADIPEAHPEAI@Z @ 0x18032FE70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        __int64 a2,
        char *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  unsigned int v8; // ebx
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v8 = (*(__int64 (__fastcall **)(CExtractIconBase *, __int64, WCHAR *, __int64, int *, unsigned int *))(*(_QWORD *)this + 40LL))(
         this,
         a2,
         pwszSrc,
         260LL,
         a5,
         a6);
  if ( !v8 )
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  return v8;
}
