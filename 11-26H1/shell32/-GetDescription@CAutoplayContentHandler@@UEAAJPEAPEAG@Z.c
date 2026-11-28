/*
 * XREFs of ?GetDescription@CAutoplayContentHandler@@UEAAJPEAPEAG@Z @ 0x180421670
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetDescription(CAutoplayContentHandler *this, unsigned __int16 **a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = *((int *)this + 3);
  hMem = 0LL;
  v6 = SHFormatResMessageArgAlloc(g_hinst, *((_DWORD *)&unk_1805F0FE0 + 10 * v2) + 32, (WCHAR *)&hMem);
  if ( v6 >= 0 )
  {
    v6 = _AllocString<CTCoAllocPolicy>(v5, v4, (const WCHAR *)hMem, a2);
    LocalFree(hMem);
  }
  return (unsigned int)v6;
}
