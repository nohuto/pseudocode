/*
 * XREFs of EfspCopyEfsKeyBlob @ 0x14011BBA0
 * Callers:
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     EfspCopyAesKeyBlob @ 0x14011B8A8 (EfspCopyAesKeyBlob.c)
 */

__int64 __fastcall EfspCopyEfsKeyBlob(unsigned int *a1, unsigned int *a2)
{
  unsigned int v4; // ecx
  unsigned int v6; // ebp
  __int64 v7; // rbx

  v4 = a2[1];
  if ( (v4 == 26126 || ((v4 - 26128) & 0x9FFFFFFF) == 0 && v4 != 1610638864) && a2[20] == 1 )
    return EfspCopyAesKeyBlob(a1, a2);
  v6 = *a1;
  v7 = *((_QWORD *)a1 + 9);
  memmove(a1, a2, *a2);
  *((_QWORD *)a1 + 9) = v7;
  if ( *a2 < v6 )
  {
    *a1 = v6;
    memset((char *)a1 + *a2, 0, v6 - *a2);
  }
  return 0LL;
}
