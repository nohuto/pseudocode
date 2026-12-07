/*
 * XREFs of MiMapChildLargePageVads
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     MiCopyLargeVad
 *     MiIsVadLargePrivate
 *     MiLocateAddress
 */

__int64 __fastcall MiMapChildLargePageVads(ULONG_PTR a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rax
  unsigned __int64 v5; // rbx
  struct _LIST_ENTRY *Address; // rax
  __int64 result; // rax
  _QWORD *v8; // rax
  unsigned __int64 v9; // rax

  v2 = a2;
  if ( a2 )
  {
    v4 = *(_QWORD **)(a1 + 1368);
    v5 = 0LL;
    while ( v4 )
    {
      v5 = (unsigned __int64)v4;
      v4 = (_QWORD *)*v4;
    }
    while ( v5 )
    {
      if ( (unsigned int)MiIsVadLargePrivate(v5) )
      {
        Address = MiLocateAddress((*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)) << 12);
        result = MiCopyLargeVad(a1, (__int64)Address, v5);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( !--v2 )
        {
          break;
        }
      }
      v8 = *(_QWORD **)(v5 + 8);
      if ( v8 )
      {
        v5 = *(_QWORD *)(v5 + 8);
        if ( *v8 )
        {
          do
          {
            v5 = *(_QWORD *)v5;
          }
          while ( *(_QWORD *)v5 );
        }
      }
      else
      {
        do
        {
          v9 = v5;
          v5 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v5 && *(_QWORD *)v5 != v9 );
      }
    }
  }
  return 0LL;
}
