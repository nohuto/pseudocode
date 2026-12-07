/*
 * XREFs of CcOkToAddWriteBehindThread
 * Callers:
 *     CcWorkerThread
 * Callees:
 *     <none>
 */

__int64 __fastcall CcOkToAddWriteBehindThread(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v4; // r9
  unsigned int v5; // r11d
  unsigned int v6; // esi
  unsigned int v8; // r8d
  unsigned int v9; // edx
  __int64 v10; // r9
  bool v11; // cf
  __int64 v12; // r8
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // r9d
  int v18; // ecx

  v2 = *(unsigned int *)(a2 + 152);
  v4 = *(_QWORD *)(a1 + 1136);
  v5 = *(_DWORD *)(a1 + 976);
  v6 = 0;
  v8 = *(_DWORD *)(v4 + 8 * v2);
  v9 = v8 - v5;
  *(_DWORD *)(v4 + 8 * v2) = v5;
  v10 = *(unsigned int *)(a2 + 152);
  v11 = v8 < v5;
  v12 = *(_QWORD *)(a1 + 1136);
  if ( v11 )
  {
    v9 = 0;
  }
  if ( (_DWORD)v10 )
  {
    v6 = *(_DWORD *)(v12 + 8LL * (unsigned int)(v10 - 1) + 4);
  }
  *(_DWORD *)(v12 + 8 * v10 + 4) = v9;
  if ( !v9 )
  {
    return 1LL;
  }
  v14 = *(_DWORD *)(a2 + 200);
  if ( v9 < v6 )
  {
    if ( v14 > 0 )
    {
      v14 = 0;
    }
    v15 = v14 - 1;
  }
  else
  {
    if ( v14 < 0 )
    {
      v14 = 0;
    }
    v15 = v14 + 1;
  }
  *(_DWORD *)(a2 + 200) = v15;
  if ( v15 == 3 )
  {
    v16 = *(_DWORD *)(a2 + 152);
    v17 = 2;
    *(_DWORD *)(a2 + 200) = 0;
    if ( v16 < *(_DWORD *)(a1 + 864) )
    {
      *(_DWORD *)(v12 + 8LL * (v16 + 1)) = *(_DWORD *)(a1 + 976);
      *(_DWORD *)(v12 + 8LL * (unsigned int)(*(_DWORD *)(a2 + 152) + 1) + 4) = 0;
    }
  }
  else
  {
    v17 = 1;
    if ( v15 == -3 )
    {
      v17 = 3;
      *(_DWORD *)(a2 + 200) = 0;
      v18 = *(_DWORD *)(a2 + 152);
      if ( v18 )
      {
        *(_DWORD *)(v12 + 8LL * (unsigned int)(v18 - 1)) = *(_DWORD *)(a1 + 976);
        *(_DWORD *)(v12 + 8LL * (unsigned int)(*(_DWORD *)(a2 + 152) - 1) + 4) = 0;
      }
    }
  }
  return v17;
}
