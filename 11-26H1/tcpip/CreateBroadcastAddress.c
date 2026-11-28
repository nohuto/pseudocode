/*
 * XREFs of CreateBroadcastAddress @ 0x140129A58
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1400950C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1400CBAA0 (IppDeleteBroadcastAddressForRoute.c)
 * Callees:
 *     <none>
 */

void __fastcall CreateBroadcastAddress(__int64 a1, unsigned int a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // rax
  char v8; // cl
  char v9; // al
  char v10; // r10
  char v11; // al
  char v12; // cl

  v5 = a2 >> 3;
  if ( a3 )
  {
    v7 = 0LL;
    if ( a4 )
    {
      do
      {
        if ( (unsigned int)v7 < (unsigned int)v5 )
          v12 = *(_BYTE *)(a1 + v7);
        else
          v12 = 0;
        *(_BYTE *)(a5 + v7) = v12;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < a3 );
    }
    else
    {
      do
      {
        if ( (unsigned int)v7 < (unsigned int)v5 )
          v8 = *(_BYTE *)(a1 + v7);
        else
          v8 = -1;
        *(_BYTE *)(a5 + v7) = v8;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < a3 );
    }
  }
  if ( (a2 & 7) != 0 )
  {
    v9 = *(_BYTE *)(v5 + a1);
    v10 = -1 << (8 - (a2 & 7));
    if ( a4 )
      v11 = v10 & v9;
    else
      v11 = ~v10 | v9;
    *(_BYTE *)(v5 + a5) = v11;
  }
}
