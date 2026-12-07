/*
 * XREFs of RaidConvertCryptoCapabilitiesToExternal
 * Callers:
 *     RaidGetStorageAdapterCryptoProperty
 *     RaidUnitGetCryptoProperty
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidConvertCryptoCapabilitiesToExternal(__int64 a1, _QWORD *a2, unsigned __int16 *a3, int a4)
{
  __int64 v6; // r10
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  int v10; // eax
  unsigned int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx

  v6 = *(_QWORD *)(a1 + 24);
  v7 = 32 * (a3[1] + 1);
  v8 = *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL);
  if ( v8 < 8 )
  {
    return 3221225507LL;
  }
  *(_DWORD *)v6 = 1;
  *(_DWORD *)(v6 + 4) = v7;
  if ( v8 >= v7 )
  {
    *(_DWORD *)(v6 + 8) = *a3;
    v10 = a3[1];
    *(_DWORD *)(v6 + 24) = a4;
    v11 = 0;
    *(_DWORD *)(v6 + 12) = v10;
    *(_DWORD *)(v6 + 16) = 32;
    *(_DWORD *)(v6 + 20) = 32;
    *(_BYTE *)(v6 + 28) = *((_BYTE *)a3 + 20);
    for ( *(_BYTE *)(v6 + 29) = *((_BYTE *)a3 + 4); v11 < a3[1]; *(_BYTE *)(v12 + v6 + 60) = a3[4 * v13 + 21] )
    {
      v12 = 32LL * v11;
      v13 = 2LL * v11;
      v14 = v11++;
      *(_DWORD *)(v12 + v6 + 32) = 1;
      *(_DWORD *)(v12 + v6 + 36) = 32;
      *(_DWORD *)(v12 + v6 + 40) = a3[4 * v13 + 14];
      *(_DWORD *)(v12 + v6 + 44) = *(_DWORD *)&a3[8 * v14 + 16];
      *(_DWORD *)(v12 + v6 + 48) = *(_DWORD *)&a3[4 * v13 + 18];
      *(_DWORD *)(v12 + v6 + 52) = a3[4 * v13 + 15];
      *(_WORD *)(v12 + v6 + 56) = a3[4 * v13 + 20];
      *(_WORD *)(v12 + v6 + 58) = 0;
    }
    *a2 = v7;
  }
  else
  {
    *a2 = 8LL;
  }
  return 0LL;
}
