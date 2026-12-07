/*
 * XREFs of MiQueryMemoryListInformation
 * Callers:
 *     MmManagePartitionMemoryInformation
 *     MmQueryMemoryListInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MiQueryMemoryListInformation(_QWORD *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int64 result; // rax
  unsigned __int64 v15; // rcx

  v2 = a1[2786];
  v3 = 0LL;
  *a2 = a1[410];
  a2[1] = a1[426];
  a2[2] = a1[2906];
  a2[3] = a1[2922];
  a2[4] = a1[930];
  a2[21] = a1[2932];
  do
  {
    a2[v3 + 5] = a1[11 * v3 + 458];
    a2[v3 + 13] = *((unsigned int *)a1 + v3 + 1896);
    ++v3;
  }
  while ( v3 != 8 );
  if ( *a2 > v2 )
  {
    *a2 = v2;
    v4 = 0LL;
  }
  else
  {
    v4 = v2 - *a2;
  }
  v5 = a2[1];
  if ( v5 > v4 )
  {
    a2[1] = v4;
    v6 = 0LL;
  }
  else
  {
    v6 = v4 - v5;
  }
  v7 = a2[2];
  if ( v7 > v6 )
  {
    v7 = v6;
    a2[2] = v6;
    v8 = 0LL;
  }
  else
  {
    v8 = v6 - v7;
  }
  v9 = a2[3];
  if ( v9 > v8 )
  {
    a2[3] = v8;
    v10 = 0LL;
  }
  else
  {
    v10 = v8 - v9;
  }
  v11 = a2[4];
  if ( v11 > v10 )
  {
    a2[4] = v10;
    v12 = 0LL;
  }
  else
  {
    v12 = v10 - v11;
  }
  v13 = a2[21];
  if ( v13 >= v7 )
  {
    v13 = v7;
  }
  a2[21] = v13;
  for ( result = 0LL; result != 8; ++result )
  {
    v15 = a2[result + 5];
    if ( v15 > v12 )
    {
      a2[result + 5] = v12;
      v12 = 0LL;
    }
    else
    {
      v12 -= v15;
    }
  }
  return result;
}
