/*
 * XREFs of PiDqPropertyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 *     PiDqGetPnpObjectType
 *     PiDqOpenObjectRegKey
 *     PiDqPnPGetObjectProperty
 */

__int64 __fastcall PiDqPropertyCallback(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _QWORD *a5)
{
  int v5; // ebp
  __int64 i; // rsi
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rax
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rdx
  __int64 result; // rax
  int v17; // ecx
  unsigned int v18; // eax
  HANDLE v19; // r8
  unsigned int PnpObjectType; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx

  v5 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
  {
    v11 = 48 * i;
    v12 = 48 * i + *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(a2 + 16) == *(_DWORD *)(v12 + 16) )
    {
      v13 = *(_QWORD *)a2 - *(_QWORD *)v12;
      if ( *(_QWORD *)a2 == *(_QWORD *)v12 )
      {
        v13 = *(_QWORD *)(a2 + 8) - *(_QWORD *)(v12 + 8);
      }
      if ( !v13 && *(_DWORD *)(a2 + 20) == *(_DWORD *)(v12 + 20) )
      {
        v14 = *(const wchar_t **)(a2 + 24);
        v15 = *(const wchar_t **)(v12 + 24);
        if ( v14 == v15 || v14 && v15 && !wcsicmp(v14, v15) )
        {
          result = 0LL;
          *a3 = *(_DWORD *)(v11 + *(_QWORD *)(a1 + 16) + 32);
          *a4 = *(_DWORD *)(v11 + *(_QWORD *)(a1 + 16) + 36);
          *a5 = *(_QWORD *)(v11 + *(_QWORD *)(a1 + 16) + 40);
          return result;
        }
      }
    }
  }
  v17 = *(_DWORD *)(a2 + 20);
  if ( v17 )
  {
    if ( v17 != 1 )
    {
      return 3221225485LL;
    }
    if ( !*(_QWORD *)a1 )
    {
      PnpObjectType = PiDqGetPnpObjectType(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 24LL) + 16LL));
      v5 = PiDqOpenObjectRegKey(1, *(_QWORD *)(a1 + 32), PnpObjectType, 1u, 0, v21, (HANDLE *)a1);
      if ( v5 == -1073741772 )
      {
        v5 = 0;
        *(_QWORD *)a1 = -1LL;
      }
    }
    v19 = *(HANDLE *)a1;
    if ( *(_QWORD *)a1 == -1LL )
    {
      v22 = *(_QWORD *)(a1 + 16);
      v23 = 6LL * *(unsigned int *)(a1 + 24);
      *(_OWORD *)(v22 + 8 * v23) = *(_OWORD *)a2;
      *(_OWORD *)(v22 + 8 * v23 + 16) = *(_OWORD *)(a2 + 16);
      ++*(_DWORD *)(a1 + 24);
      *a3 = 0;
      *a4 = 0;
      *a5 = 0LL;
      return (unsigned int)v5;
    }
    v18 = 0;
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
  }
  else
  {
    v18 = PiDqGetPnpObjectType(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 24LL) + 16LL));
  }
  result = PiDqPnPGetObjectProperty(
             *(_QWORD *)(a1 + 32),
             v18,
             v19,
             a2,
             *(_DWORD *)(a2 + 20),
             0LL,
             (PVOID *)(*(_QWORD *)(a1 + 16) + 48LL * *(unsigned int *)(a1 + 24)));
  if ( (_DWORD)result == -1073741811 )
  {
    result = 0LL;
    *a3 = 0;
    *a4 = 0;
    *a5 = 0LL;
  }
  else if ( (int)result >= 0 )
  {
    *a3 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL * *(unsigned int *)(a1 + 24) + 32);
    *a4 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL * *(unsigned int *)(a1 + 24) + 36);
    *a5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL * *(unsigned int *)(a1 + 24) + 40);
    result = (unsigned int)result;
    ++*(_DWORD *)(a1 + 24);
  }
  return result;
}
