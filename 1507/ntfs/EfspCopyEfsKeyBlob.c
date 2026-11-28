/*
 * XREFs of EfspCopyEfsKeyBlob @ 0x1C01E923C
 * Callers:
 *     SetEfsData @ 0x1C01E9A18 (SetEfsData.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     EfspCopyAesKeyBlob @ 0x1C01E912C (EfspCopyAesKeyBlob.c)
 */

__int64 __fastcall EfspCopyEfsKeyBlob(char *a1, BCRYPT_KEY_HANDLE *a2)
{
  unsigned int v5; // ebp
  __int64 v6; // rbx

  if ( ((*((_DWORD *)a2 + 1) - 26126) & 0xFFFFFFFD) == 0 && *((_DWORD *)a2 + 14) == 1 )
    return EfspCopyAesKeyBlob(a1, a2);
  v5 = *(_DWORD *)a1;
  v6 = *((_QWORD *)a1 + 6);
  memmove(a1, a2, *(unsigned int *)a2);
  *((_QWORD *)a1 + 6) = v6;
  if ( *(_DWORD *)a2 < v5 )
  {
    *(_DWORD *)a1 = v5;
    memset(&a1[*(unsigned int *)a2], 0, v5 - *(_DWORD *)a2);
  }
  return 0LL;
}
