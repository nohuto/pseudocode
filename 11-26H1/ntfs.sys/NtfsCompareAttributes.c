/*
 * XREFs of NtfsCompareAttributes
 * Callers:
 *     NtfsSortFileRecord
 * Callees:
 *     memcmp
 *     NtfsCollateNames
 */

int __fastcall NtfsCompareAttributes(__int64 a1, int *a2, __int64 a3)
{
  int v3; // eax
  int result; // eax
  char *v6; // rcx
  unsigned __int16 v7; // r9
  const void *v8; // rdx
  __int16 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v13[2]; // [rsp+40h] [rbp-10h] BYREF
  int v14; // [rsp+44h] [rbp-Ch]
  const void *v15; // [rsp+48h] [rbp-8h]

  v3 = *a2;
  v12 = 0LL;
  v14 = 0;
  result = v3 - *(_DWORD *)a3;
  if ( !result )
  {
    v6 = (char *)a2 + *((unsigned __int16 *)a2 + 5);
    v7 = 2 * *((unsigned __int8 *)a2 + 9);
    v8 = (const void *)(a3 + *(unsigned __int16 *)(a3 + 10));
    v9 = 2 * *(unsigned __int8 *)(a3 + 9);
    v13[0] = v7;
    v13[1] = v7;
    v15 = v6;
    LOWORD(v12) = v9;
    WORD1(v12) = v9;
    *((_QWORD *)&v12 + 1) = v8;
    if ( v7 != v9 || (result = memcmp(v6, v8, v7)) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 780);
      v11 = *(_QWORD *)(a1 + 784);
      result = NtfsCollateNames(v11, v10, v13, (unsigned __int16 *)&v12, 1u, 1);
      if ( !result )
      {
        return NtfsCollateNames(v11, v10, v13, (unsigned __int16 *)&v12, 1u, 0);
      }
    }
  }
  return result;
}
