/*
 * XREFs of EtwpUpdatePrivateEnableInfo
 * Callers:
 *     EtwpPopulatePrivateEnableInfoFromGuidEntry
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpUpdatePrivateEnableInfo(__int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // rbx
  unsigned __int8 v3; // di
  __int64 v4; // r8
  char v5; // r9
  int v6; // esi
  unsigned __int8 v7; // al
  __int64 result; // rax
  __int128 v9; // [rsp+0h] [rbp-28h]
  __int64 v10; // [rsp+10h] [rbp-18h]

  v1 = 0LL;
  v2 = -1LL;
  HIDWORD(v10) = 0;
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( *(_BYTE *)(a1 + 24 * v4 + 140) )
    {
      v5 = 1;
      v7 = v3;
      BYTE4(v10) = 1;
      if ( v3 <= *(_BYTE *)(a1 + 24 * v4 + 141) )
      {
        v7 = *(_BYTE *)(a1 + 24 * v4 + 141);
      }
      v1 |= *(_QWORD *)(a1 + 24 * v4 + 128);
      v2 &= *(_QWORD *)(a1 + 24 * v4 + 120);
      v3 = v7;
      v6 |= *(_DWORD *)(a1 + 24 * v4 + 136);
    }
    ++v4;
  }
  while ( v4 != 4 );
  *((_QWORD *)&v9 + 1) = v1;
  BYTE5(v10) = v3;
  LODWORD(v10) = v6;
  result = v2 & -(__int64)(v5 != 0);
  *(_QWORD *)&v9 = result;
  *(_OWORD *)(a1 + 216) = v9;
  *(_QWORD *)(a1 + 232) = v10;
  return result;
}
