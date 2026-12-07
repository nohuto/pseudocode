/*
 * XREFs of KiHeteroReduceToMaximallyPreferredByClass
 * Callers:
 *     KiGetNextClockOwner
 * Callees:
 *     <none>
 */

__int64 __fastcall KiHeteroReduceToMaximallyPreferredByClass(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  unsigned __int64 v4; // r9
  unsigned __int64 v6; // r9
  __int64 v7; // rbx
  unsigned __int8 v8; // r11
  unsigned __int8 i; // cl
  unsigned __int8 v11; // dl

  v4 = (unsigned __int64)a4 << 6;
  if ( (unsigned int)(a3 - 3) > 1 )
  {
    v6 = *(_QWORD *)(a1 + 200) + v4;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 208) + v4;
  }
  v7 = 0LL;
  v8 = 0;
  for ( i = 0; i < 0x40u; ++i )
  {
    if ( ((1LL << i) & a2) != 0 )
    {
      v11 = *(_BYTE *)(v6 + i);
      if ( v11 == v8 )
      {
        v7 |= 1LL << i;
      }
      else if ( v11 > v8 )
      {
        v8 = *(_BYTE *)(v6 + i);
        v7 = 1LL << i;
      }
    }
  }
  return v7;
}
