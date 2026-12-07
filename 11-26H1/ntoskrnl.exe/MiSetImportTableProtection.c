/*
 * XREFs of MiSetImportTableProtection
 * Callers:
 *     MiResolveImageImports
 * Callees:
 *     MiLogStrongCodeDriverLoadFailure
 *     MiSetImageProtection
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiSetImportTableProtection(__int64 a1, __int64 a2)
{
  char *v2; // r14
  PVOID v5; // rax
  ULONG v6; // edi
  unsigned int *v8; // rsi
  __int64 v9; // rax
  char *v10; // rax
  int i; // edi
  ULONG Size; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(char **)(a1 + 48);
  Size = 0;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v5 = RtlImageDirectoryEntryToData(v2, 1u, 0xCu, &Size);
  *(_QWORD *)a2 = v5;
  if ( !v5 || (v6 = Size) == 0 )
  {
    v6 = 0;
    *(_QWORD *)a2 = 0LL;
    v8 = (unsigned int *)RtlImageDirectoryEntryToData(v2, 1u, 1u, &Size);
    *(_QWORD *)(a2 + 8) = v8;
    while ( v8 )
    {
      v9 = *v8;
      if ( !(_DWORD)v9 )
      {
        break;
      }
      v10 = &v2[v9];
      for ( i = 0; *(_QWORD *)v10; ++i )
      {
        v10 += 8;
      }
      v6 = 8 * i;
      if ( !(unsigned int)MiSetImageProtection(a1, (unsigned __int64)&v2[v8[4]], v6, 4u) )
      {
        MiLogStrongCodeDriverLoadFailure("UnwritableImportDirectory", a1);
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 193;
        return 3221225595LL;
      }
      ++*(_DWORD *)(a2 + 16);
      v8 += 5;
    }
    goto LABEL_7;
  }
  if ( (unsigned int)MiSetImageProtection(a1, (unsigned __int64)v5, Size, 4u) )
  {
    *(_DWORD *)(a2 + 16) = 1;
LABEL_7:
    *(_DWORD *)(a2 + 20) = v6;
    return 0LL;
  }
  MiLogStrongCodeDriverLoadFailure("UnwritableIAT", a1);
  *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 192;
  return 3221225595LL;
}
