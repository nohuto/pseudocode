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
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  unsigned int v16; // r9d
  unsigned int v17; // ecx
  const wchar_t *v18; // rdx
  int v19; // eax
  int v20; // r8d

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
      v14 = v13;
      v15 = **(_DWORD **)(i + 88);
      if ( v13 >= v15 && v13 < v15 + *(_DWORD *)(i + 72) && (v13 || WmipIsNumber(v12)) )
      {
        *a3 = v14 - v15;
        goto LABEL_27;
      }
    }
LABEL_22:
    ;
  }
  if ( (v9 & 2) == 0 )
  {
    goto LABEL_22;
  }
  v16 = *(_DWORD *)(i + 72);
  if ( !v16 )
  {
    goto LABEL_22;
  }
  v17 = 0;
  while ( 1 )
  {
    v18 = a2;
    do
    {
      v19 = *(const wchar_t *)((char *)v18 + *(_QWORD *)(*(_QWORD *)(i + 88) + 8LL * v17) - (_QWORD)a2);
      v20 = *v18 - v19;
      if ( v20 )
      {
        break;
      }
      ++v18;
    }
    while ( v19 );
    if ( !v20 )
    {
      break;
    }
    if ( ++v17 >= v16 )
    {
      goto LABEL_22;
    }
  }
  *a3 = v17;
LABEL_27:
  WmipReferenceEntry(i);
LABEL_25:
  KeReleaseMutex(&WmipSMMutex, 0);
  return i;
}
