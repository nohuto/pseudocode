/*
 * XREFs of NtfsGetDelWindow
 * Callers:
 *     NtfsLookupCachedLcn
 *     NtfsLookupCachedLcnInTier
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetDelWindow(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        char a4,
        unsigned __int16 *a5)
{
  char v5; // di
  int v6; // esi
  unsigned __int16 v7; // r10
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // rax
  __int16 v11; // r9
  unsigned __int16 v12; // dx
  unsigned int v13; // ecx
  unsigned __int16 v15; // r9
  _WORD *v16; // rcx
  int v17; // eax

  v5 = 0;
  v6 = a2;
  v7 = 0;
  v8 = 32LL;
  if ( !a4 )
  {
    v8 = 40LL;
  }
  v9 = *(_QWORD *)(v8 + a1);
  v10 = 64LL;
  if ( !a4 )
  {
    v10 = 66LL;
  }
  v11 = *(_WORD *)(v10 + a1);
  if ( !v11 )
  {
    return 0LL;
  }
  v12 = v11 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = (v12 + (unsigned int)v7) >> 1;
      if ( a3 >= *(_WORD *)(v9 + 4LL * (unsigned __int16)v13) )
      {
        break;
      }
      if ( v7 == v12 )
      {
        goto LABEL_14;
      }
      v12 = (v12 + (unsigned int)v7) >> 1;
    }
    if ( a3 <= *(_WORD *)(v9 + 4LL * (unsigned __int16)v13 + 2) )
    {
      break;
    }
    v7 = v13 + 1;
    if ( (unsigned __int16)(v13 + 1) > v12 )
    {
      goto LABEL_14;
    }
  }
  v5 = 1;
  v7 = (v12 + (unsigned int)v7) >> 1;
LABEL_14:
  if ( v7 == v11 )
  {
    v7 = v11 - 1;
  }
  else if ( v7 && !v5 )
  {
    v15 = v7 - 1;
    v16 = (_WORD *)(v9 + 4LL * v7);
    v17 = (unsigned __int16)*(v16 - 1);
    if ( (unsigned __int16)v6 > (unsigned __int16)v17 && (unsigned __int16)(*v16 - a3) <= v6 - v17 )
    {
      v15 = v7;
    }
    v7 = v15;
  }
  if ( a5 )
  {
    *a5 = v7;
  }
  return v9 + 4LL * v7;
}
