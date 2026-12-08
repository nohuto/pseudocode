/*
 * XREFs of KiSelectGroupFromNodeForAffinity
 * Callers:
 *     KeSetAffinityProcess
 * Callees:
 *     __security_check_cookie
 *     KeCountSetBitsGroupMask
 *     KeFindNextSetRightGroupMask
 */

__int64 __fastcall KiSelectGroupFromNodeForAffinity(__int64 a1, struct _KAFFINITY_EX *a2)
{
  unsigned __int16 v4; // ax
  __int16 v5; // cx
  unsigned __int64 v6; // r9
  unsigned __int16 v7; // r14
  unsigned __int16 v8; // bp
  char v9; // si
  unsigned __int16 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF

  v12 = *(_OWORD *)(a1 + 16);
  v4 = KeCountSetBitsGroupMask((__int64)&v12);
  v5 = *(unsigned __int8 *)(a1 + 11);
  LOWORD(v6) = 0;
  v11 = 0;
  v7 = v4;
  if ( v4 )
  {
    v8 = 0;
    LOWORD(v6) = (v5 + 1) & 0x7F;
    v9 = 0;
    do
    {
      KeFindNextSetRightGroupMask((__int64)&v12, v6, &v11);
      v6 = v11;
      if ( !v9 )
      {
        *(_BYTE *)(a1 + 11) = v11;
        v9 = 1;
      }
      if ( (unsigned __int16)v6 < a2->Count && a2->Bitmap[v6] )
      {
        break;
      }
      ++v8;
      *((_BYTE *)&v12 + (v6 >> 3)) &= ~(1 << (v6 & 7));
    }
    while ( v8 < v7 );
  }
  return (unsigned __int16)v6;
}
