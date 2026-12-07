/*
 * XREFs of ?GetSystemDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CAutoplayContentHandler::GetSystemDefaultHandler(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = 1;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy((__int64)&POLID_NoAutorun) == 2 )
  {
    return (unsigned int)_AllocString<CTCoAllocPolicy>(v6, v5, L"MSAutoRun", a3);
  }
  return v3;
}
