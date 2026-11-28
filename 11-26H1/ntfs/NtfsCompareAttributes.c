/*
 * XREFs of NtfsCompareAttributes @ 0x14004E534
 * Callers:
 *     NtfsSortFileRecord @ 0x14004F050 (NtfsSortFileRecord.c)
 * Callees:
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsCollateNames @ 0x14018CBA0 (NtfsCollateNames.c)
 */

int __fastcall NtfsCompareAttributes(__int64 a1, int *a2, __int64 a3)
{
  int v3; // eax
  int result; // eax
  char *v6; // rcx
  unsigned __int16 v7; // r9
  const void *v8; // rdx
  __int16 v9; // r8
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  const void *v15; // [rsp+48h] [rbp-8h]

  v3 = *a2;
  v13 = 0LL;
  HIDWORD(v14) = 0;
  result = v3 - *(_DWORD *)a3;
  if ( !result )
  {
    v6 = (char *)a2 + *((unsigned __int16 *)a2 + 5);
    v7 = 2 * *((unsigned __int8 *)a2 + 9);
    v8 = (const void *)(a3 + *(unsigned __int16 *)(a3 + 10));
    v9 = 2 * *(unsigned __int8 *)(a3 + 9);
    LOWORD(v14) = v7;
    WORD1(v14) = v7;
    v15 = v6;
    LOWORD(v13) = v9;
    WORD1(v13) = v9;
    *((_QWORD *)&v13 + 1) = v8;
    if ( v7 != v9 || (result = memcmp(v6, v8, v7)) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 780);
      v11 = *(_QWORD *)(a1 + 784);
      result = NtfsCollateNames(v11, v10, (unsigned int)&v14, (unsigned int)&v13, 1, 1, v13, v14, v15);
      if ( !result )
      {
        LOBYTE(v12) = 0;
        return NtfsCollateNames(v11, v10, (unsigned int)&v14, (unsigned int)&v13, 1, v12);
      }
    }
  }
  return result;
}
