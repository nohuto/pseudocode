/*
 * XREFs of WmipFindISinGEbyName
 * Callers:
 *     WmipMangleInstanceName
 * Callees:
 *     _wtoi
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     wcsncmp
 *     WmipIsNumber
 *     WmipReferenceEntry
 */

ULONG_PTR __fastcall WmipFindISinGEbyName(__int64 a1, const wchar_t *a2, unsigned int *a3)
{
  unsigned __int64 v3; // rsi
  __int64 v7; // rbp
  ULONG_PTR i; // rbx
  int v9; // eax
  const wchar_t *v10; // rdx
  unsigned __int64 v11; // rdi
  wchar_t *v12; // rdi
  unsigned int v13; // eax
  unsigned int *v14; // rdx
  unsigned int v15; // r9d
  unsigned int v16; // r10d
  __int64 v17; // r8
  unsigned int v18; // r9d
  unsigned int v19; // ecx
  const wchar_t *v20; // rdx
  int v21; // eax
  int v22; // r8d

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v7 = a1 + 56;
  for ( i = *(_QWORD *)(a1 + 56); ; i = *(_QWORD *)i )
  {
    if ( i == v7 )
    {
      i = 0LL;
      goto LABEL_25;
    }
    v9 = *(_DWORD *)(i + 16);
    if ( (v9 & 1) == 0 )
    {
      break;
    }
    v10 = (const wchar_t *)(*(_QWORD *)(i + 88) + 4LL);
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    if ( v11 < v3 && !wcsncmp(a2, v10, (unsigned int)v11) )
    {
      v12 = (wchar_t *)&a2[v11];
      v13 = wtoi(v12);
      v14 = *(unsigned int **)(i + 88);
      v15 = v13;
      v16 = *v14;
      if ( v13 >= *v14 )
      {
        v17 = v16 + *(_DWORD *)(i + 72);
        if ( v13 < (unsigned int)v17 && (v13 || WmipIsNumber(v12, (__int64)v14, v17, 0LL)) )
        {
          *a3 = v15 - v16;
          goto LABEL_27;
        }
      }
    }
LABEL_22:
    ;
  }
  if ( (v9 & 2) == 0 )
  {
    goto LABEL_22;
  }
  v18 = *(_DWORD *)(i + 72);
  if ( !v18 )
  {
    goto LABEL_22;
  }
  v19 = 0;
  while ( 1 )
  {
    v20 = a2;
    do
    {
      v21 = *(const wchar_t *)((char *)v20 + *(_QWORD *)(*(_QWORD *)(i + 88) + 8LL * v19) - (_QWORD)a2);
      v22 = *v20 - v21;
      if ( v22 )
      {
        break;
      }
      ++v20;
    }
    while ( v21 );
    if ( !v22 )
    {
      break;
    }
    if ( ++v19 >= v18 )
    {
      goto LABEL_22;
    }
  }
  *a3 = v19;
LABEL_27:
  WmipReferenceEntry(i);
LABEL_25:
  KeReleaseMutex(&WmipSMMutex, 0);
  return i;
}
