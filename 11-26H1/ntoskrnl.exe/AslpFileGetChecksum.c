/*
 * XREFs of AslpFileGetChecksum
 * Callers:
 *     AslpFileGetChecksumAttributes
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     MmIsUserAddress
 *     RtlCopyFromUser
 */

__int64 __fastcall AslpFileGetChecksum(char *a1, __int64 a2)
{
  char *v3; // r13
  unsigned int v4; // ebx
  char *v5; // rdi
  unsigned __int64 v6; // rax
  unsigned int v7; // esi
  unsigned int v8; // r14d
  char *v9; // r12
  __int64 v10; // rcx
  char *v11; // rax
  unsigned int v12; // ebx
  unsigned __int64 i; // rdx
  unsigned int v14; // ebx
  char v15; // al

  v3 = a1;
  v4 = 0;
  v5 = 0LL;
  v6 = *(_QWORD *)(a2 + 16);
  v7 = 4096;
  if ( v6 >= 0x1000 )
  {
    v8 = 512;
    if ( v6 < 0x1200 )
    {
      v8 = *(_DWORD *)(a2 + 16) - 4096;
    }
  }
  else
  {
    v8 = 0;
    v7 = *(_QWORD *)(a2 + 16);
  }
  if ( v7 >= 4 )
  {
    v9 = *(char **)(a2 + 24);
    if ( MmIsUserAddress(v9) )
    {
      v11 = (char *)AslAlloc(v10, v7);
      v5 = v11;
      if ( !v11 )
      {
        v12 = -1073741801;
        goto LABEL_17;
      }
      RtlCopyFromUser(v11, (volatile void *)(*(_QWORD *)(a2 + 24) + v8), v7);
      a1 = v5;
    }
    else
    {
      a1 = &v9[v8];
    }
    for ( i = 0LL; i < (unsigned __int64)v7 >> 2; ++i )
    {
      v14 = *(_DWORD *)a1 + v4;
      a1 += 4;
      v15 = v14;
      v4 = v14 >> 1;
      if ( (v15 & 1) != 0 )
      {
        v4 |= 0x80000000;
      }
    }
  }
  *(_DWORD *)v3 = v4;
  v12 = 0;
LABEL_17:
  if ( v5 )
  {
    AslFree((__int64)a1, v5);
  }
  return v12;
}
