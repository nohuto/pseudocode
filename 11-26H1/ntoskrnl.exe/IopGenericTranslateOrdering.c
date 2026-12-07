/*
 * XREFs of IopGenericTranslateOrdering
 * Callers:
 *     <none>
 * Callees:
 *     IopTranslateBusAddress
 */

__int64 __fastcall IopGenericTranslateOrdering(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  char v5; // di
  char v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  v7 = 0;
  v8 = 0;
  *(_OWORD *)a1 = v2;
  *(_OWORD *)(a1 + 16) = a2[1];
  v5 = *((_BYTE *)a2 + 1);
  if ( ((v5 - 1) & 0xF9) == 0 && v5 != 5 )
  {
    if ( (int)IopTranslateBusAddress((PHYSICAL_ADDRESS)a2[1], *((_BYTE *)a2 + 1), (LARGE_INTEGER *)(a1 + 16), &v7) < 0
      || (int)IopTranslateBusAddress(*(PHYSICAL_ADDRESS *)((char *)a2 + 24), v5, (LARGE_INTEGER *)(a1 + 24), &v8) < 0 )
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 1) = v7;
    }
  }
  return 0LL;
}
