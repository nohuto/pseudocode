/*
 * XREFs of ?GetDescription@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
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
