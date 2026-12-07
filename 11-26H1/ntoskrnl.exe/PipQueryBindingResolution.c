/*
 * XREFs of PipQueryBindingResolution
 * Callers:
 *     IoDuplicateDependency
 *     IoResolveDependency
 *     PipSetDependency
 * Callees:
 *     RtlEqualUnicodeString
 */

__int64 *__fastcall PipQueryBindingResolution(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v4; // rdi
  __int64 *v5; // r15
  __int64 *v6; // rbp
  const UNICODE_STRING **v7; // r15
  const UNICODE_STRING *v8; // r14
  const UNICODE_STRING *v9; // rcx
  __int64 v10; // rax

  v1 = 0LL;
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      v4 = (__int64 *)PiDependencyNodeListHead;
      do
      {
        if ( v4 == &PiDependencyNodeListHead )
        {
          break;
        }
        v5 = v4;
        v6 = v4;
        v4 = (__int64 *)*v4;
        v7 = (const UNICODE_STRING **)(v5 + 7);
        v8 = *v7;
        while ( v8 != (const UNICODE_STRING *)v7 )
        {
          v9 = v8;
          v8 = *(const UNICODE_STRING **)&v8->Length;
          if ( RtlEqualUnicodeString(v9 + 1, *(PCUNICODE_STRING *)(a1 + 8), 1u) )
          {
            v1 = v6;
            break;
          }
        }
      }
      while ( !v1 );
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( v10 )
    {
      return *(__int64 **)(*(_QWORD *)(v10 + 312) + 80LL);
    }
  }
  return v1;
}
