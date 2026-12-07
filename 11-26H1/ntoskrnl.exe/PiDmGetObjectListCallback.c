/*
 * XREFs of PiDmGetObjectListCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PiDmGetObjectListCallback(__int64 a1, __int64 *a2, _BYTE *a3)
{
  unsigned int v3; // esi
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // r10d
  unsigned int v9; // eax
  _WORD *v10; // r11
  const WCHAR *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _WORD *v14; // r9
  _WORD *v15; // rcx
  __int64 result; // rax
  char v17; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0;
  v6 = *a2;
  v17 = 0;
  if ( !v6 || (result = guard_dispatch_icall_no_overrides(a1, a2[1], &v17), v3 = result, (int)result >= 0) && v17 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 2 * v7) );
    v8 = v7 + 1;
    *((_DWORD *)a2 + 7) += v7 + 1;
    v9 = *((_DWORD *)a2 + 6);
    if ( v9 <= v8 )
    {
      return v3;
    }
    v10 = (_WORD *)a2[2];
    if ( v10 )
    {
      if ( v9 <= 0x7FFFFFFF )
      {
        goto LABEL_7;
      }
    }
    else if ( !v9 )
    {
LABEL_7:
      v11 = *(const WCHAR **)(a1 + 16);
      if ( !v11 )
      {
        v11 = &SourceString;
      }
      if ( !v9 )
      {
        goto LABEL_17;
      }
      v12 = 2147483646LL;
      v13 = *((unsigned int *)a2 + 6);
      v14 = (_WORD *)a2[2];
      do
      {
        if ( !v12 )
        {
          break;
        }
        if ( !*v11 )
        {
          break;
        }
        *v14++ = *v11++;
        --v12;
        --v13;
      }
      while ( v13 );
      v15 = v14 - 1;
      if ( v13 )
      {
        v15 = v14;
      }
      *v15 = 0;
      if ( v13 )
      {
        goto LABEL_17;
      }
    }
    *v10 = 0;
LABEL_17:
    a2[2] += 2LL * v8;
    *((_DWORD *)a2 + 6) -= v8;
    return v3;
  }
  return result;
}
