/*
 * XREFs of PspCopyUserAttributes
 * Callers:
 *     PspCopyAndFixupParameters
 * Callees:
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall PspCopyUserAttributes(_QWORD *a1, __int64 a2, char *a3)
{
  unsigned int v5; // eax
  size_t v6; // r8
  __int64 v7; // r15
  char *v8; // r14
  __int64 v9; // r9
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rax

  v5 = *((_DWORD *)a3 + 150);
  v6 = 32LL * v5;
  v7 = v6 + 8;
  v8 = (char *)a1 + (v6 | 8);
  v9 = (char *)&a1[v6 / 8] - a3 - 600;
  v10 = 0;
  if ( v5 )
  {
    do
    {
      v11 = 32LL * v10;
      if ( (*(_DWORD *)&a3[v11 + 568] & 0x40000) == 0 )
      {
        v12 = *(_QWORD *)&a3[v11 + 584];
        if ( v12 )
        {
          *(_QWORD *)&a3[v11 + 584] = v9 + v12;
        }
      }
      ++v10;
    }
    while ( v10 < *((_DWORD *)a3 + 150) );
  }
  RtlCopyToUser(a1 + 1, a3 + 568, v6);
  RtlCopyToUser(v8, a3 + 608, *((unsigned int *)a3 + 151));
  RtlWriteULong64ToUser(a1, v7);
  return 0LL;
}
