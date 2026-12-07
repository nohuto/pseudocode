/*
 * XREFs of MiStandbyPageContentsIntact
 * Callers:
 *     MiConfirmCombinePageContents
 *     MiCopyDataPageToImagePage
 *     MiCopyHeaderIfResident
 *     MiStandbyPageStillCombineCandidate
 *     MiTranslatePageForCopy
 * Callees:
 *     MiCheckWriteInProgressFault
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 */

_BOOL8 __fastcall MiStandbyPageContentsIntact(__int64 a1)
{
  char v1; // dl
  __int64 v2; // r9
  unsigned __int64 v3; // r9
  int v4; // r11d
  int v5; // r10d
  unsigned int v6; // r8d
  unsigned int v7; // r8d

  v1 = *(_BYTE *)(a1 + 34);
  v2 = a1;
  if ( (v1 & 8) != 0 && (((v1 & 7) - 3) & 0xFB) == 0 && (int)MiCheckWriteInProgressFault(a1) < 0 )
  {
    return 0LL;
  }
  if ( (v1 & 7) != 2 )
  {
    return 1LL;
  }
  if ( (v1 & 0x20) != 0 || (*(_BYTE *)(v2 + 35) & 0x10) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned __int16)*(_DWORD *)(v2 + 32) )
  {
    return 1LL;
  }
  if ( (unsigned int)MiGetPfnSlabType(v2) == 9 || (v5 = 1, (*(_DWORD *)(v3 + 32) & 0x8000000) == 0) )
  {
    v5 = v4;
  }
  v6 = *(_DWORD *)(v3 + 32);
  if ( (*(_QWORD *)(v3 + 40) & 0x20000000000000LL) != 0
    || (*(_DWORD *)(v3 + 32) & 0x8000000) != 0
    && (v3 < 0xFFFFDE0000000000uLL
     || v3 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
     || MiIsDecayPfn(
          (__int64)(v3 + 0x220000000000LL) / 48,
          (__int64)((unsigned __int128)((__int64)(v3 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
     || (v6 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v3) == 9) )
  {
    v7 = 5;
  }
  else
  {
    v7 = HIBYTE(v6) & 7;
  }
  return v5
      || v7 >= *(unsigned __int8 *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL)) + 16484LL);
}
