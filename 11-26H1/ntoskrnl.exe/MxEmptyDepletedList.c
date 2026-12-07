/*
 * XREFs of MxEmptyDepletedList
 * Callers:
 *     MxCreatePfnsForPfns
 * Callees:
 *     MxCreatePfnsForDescriptor
 */

__int64 __fastcall MxEmptyDepletedList(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 *v2; // rbp
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 **v6; // rax

  v1 = 250LL * a1;
  v2 = &MxBootState[v1 + 14];
  while ( 1 )
  {
    v3 = (__int64 *)qword_141001850[v1];
    if ( v3 == &MxBootState[v1 + 12] )
    {
      break;
    }
    if ( !(unsigned int)MxCreatePfnsForDescriptor(qword_141001850[v1]) )
    {
      return 0LL;
    }
    v4 = *v3;
    if ( *(__int64 **)(*v3 + 8) != v3
      || (v5 = (__int64 *)v3[1], (__int64 *)*v5 != v3)
      || (*v5 = v4, *(_QWORD *)(v4 + 8) = v5, v6 = (__int64 **)MxBootState[v1 + 15], *v6 != v2) )
    {
      __fastfail(3u);
    }
    *v3 = (__int64)v2;
    v3[1] = (__int64)v6;
    *v6 = v3;
    MxBootState[v1 + 15] = (__int64)v3;
  }
  return 1LL;
}
