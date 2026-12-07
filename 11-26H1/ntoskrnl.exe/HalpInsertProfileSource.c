/*
 * XREFs of HalpInsertProfileSource
 * Callers:
 *     Amd64AddProfileSource
 *     EmonAddProfileSource
 * Callees:
 *     wcsncmp
 */

char __fastcall HalpInsertProfileSource(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v4; // rsi
  int v6; // edi
  __int64 *v8; // rbx
  const wchar_t *v9; // r12
  _DWORD *v10; // rbp
  __int64 **v11; // rax
  char result; // al

  v4 = HalpProfileSourceDescriptorListHead;
  *a4 = 0LL;
  v6 = a3 + 1;
  v8 = &HalpProfileSourceDescriptorListHead;
  if ( (__int64 *)v4 == &HalpProfileSourceDescriptorListHead )
  {
LABEL_8:
    *(_DWORD *)a1 = v6;
    v11 = (__int64 **)v8[1];
    if ( *v11 != v8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 16) = v11;
    *(_QWORD *)(a1 + 8) = v8;
    *v11 = (__int64 *)(a1 + 8);
    result = 1;
    v8[1] = a1 + 8;
  }
  else
  {
    v9 = *(const wchar_t **)(a1 + 296);
    while ( 1 )
    {
      v10 = (_DWORD *)(v4 - 8);
      if ( !wcsncmp(*(const wchar_t **)(v4 + 288), v9, 0xFFuLL) )
      {
        break;
      }
      if ( v6 == *v10 )
      {
        v8 = *(__int64 **)v4;
        ++v6;
      }
      if ( !v6 )
      {
        return 0;
      }
      v4 = *(_QWORD *)v4;
      if ( (__int64 *)v4 == &HalpProfileSourceDescriptorListHead )
      {
        goto LABEL_8;
      }
    }
    *a4 = v10;
    return 0;
  }
  return result;
}
