/*
 * XREFs of HvpUpdateRecoveryVector
 * Callers:
 *     HvpApplyIncrementalLogFile
 *     HvpApplyLegacyLogFile
 * Callees:
 *     RtlSetBits
 */

void __fastcall HvpUpdateRecoveryVector(__int64 a1, unsigned int a2, RTL_BITMAP *a3)
{
  __int64 v6; // rbx
  unsigned int SizeOfBitMap; // r9d
  ULONG v8; // edx
  ULONG v9; // r8d

  if ( a2 )
  {
    v6 = 0LL;
    do
    {
      SizeOfBitMap = a3->SizeOfBitMap;
      v8 = *(_DWORD *)(a1 + 8 * v6) >> 9;
      if ( v8 >= a3->SizeOfBitMap )
      {
        break;
      }
      v9 = SizeOfBitMap - v8;
      if ( (*(_DWORD *)(a1 + 8 * v6 + 4) >> 9) + v8 <= SizeOfBitMap )
      {
        v9 = *(_DWORD *)(a1 + 8 * v6 + 4) >> 9;
      }
      RtlSetBits(a3, v8, v9);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < a2 );
  }
}
