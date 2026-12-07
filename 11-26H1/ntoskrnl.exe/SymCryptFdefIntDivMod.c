/*
 * XREFs of SymCryptFdefIntDivMod
 * Callers:
 *     SymCryptIntDivMod
 * Callees:
 *     SymCryptFdefRawDivMod
 *     SymCryptWipe
 */

void __fastcall SymCryptFdefIntDivMod(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
{
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax

  SymCryptFdefRawDivMod(
    (void *)(a1 + 32),
    *(_DWORD *)(a1 + 4),
    a2,
    (a3 + 32) & -(__int64)(a3 != 0),
    (void *)((a4 + 32) & -(__int64)(a4 != 0)),
    a5,
    a6);
  if ( a3 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    v11 = *(_DWORD *)(a3 + 4);
    if ( v11 > v10 )
    {
      SymCryptWipe(a3 + ((64LL * v10) | 0x20), (v11 - v10) << 6);
    }
  }
  if ( a4 )
  {
    v12 = a2[1];
    v13 = *(_DWORD *)(a4 + 4);
    if ( v13 > v12 )
    {
      SymCryptWipe(a4 + ((64LL * v12) | 0x20), (v13 - v12) << 6);
    }
  }
}
