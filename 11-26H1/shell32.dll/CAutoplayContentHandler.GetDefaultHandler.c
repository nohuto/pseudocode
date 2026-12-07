/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandler(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy((__int64)&POLID_NoAutorun) == 2 )
  {
    return _AllocString<CTCoAllocPolicy>(v9, v8, L"MSAutoRun", a4);
  }
  if ( !a3 )
  {
    a3 = *((_QWORD *)&unk_1805F0FC0 + 5 * *(int *)(a1 + 12) + 3);
  }
  return _GetDefaultHandler(a2, *((_QWORD *)&unk_1805F0FC0 + 5 * *(int *)(a1 + 12) + 2), a3, a4);
}
