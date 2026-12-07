/*
 * XREFs of RtlpFcAssertGovernedFeaturesBootEffectiveStatesAreEqual
 * Callers:
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpFcAssertGovernedFeaturesBootEffectiveStatesAreEqual(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // edx
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned int i; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r10d

  if ( a2 == a4 )
  {
    v4 = 0;
    v5 = a3 + *(_QWORD *)(a3 + 8);
    v6 = a1 + *(_QWORD *)(a1 + 8);
    for ( i = 0; i < (unsigned __int16)*(_DWORD *)a1; ++i )
    {
      v8 = *(_DWORD *)(v5 + 16LL * i + 8);
      v9 = *(_DWORD *)(v6 + 16LL * i + 8);
      if ( (*(_BYTE *)(v6 + 16LL * i + 8) & 1) != (*(_BYTE *)(v5 + 16LL * i + 8) & 1)
        || ((v9 >> 3) & 0xF) != ((v8 >> 3) & 0xF)
        || ((v9 >> 1) & 3) != ((v8 >> 1) & 3)
        || (unsigned __int16)(v9 >> 7) != (unsigned __int16)(v8 >> 7) )
      {
        return (unsigned int)-1073741811;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
