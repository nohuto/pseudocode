/*
 * XREFs of CmpAddPointerToRollbackPacket
 * Callers:
 *     CmpAddEnlistmentToRollbackPacket
 *     CmpAddUoWToRollbackPacket
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpAddPointerToRollbackPacket(unsigned int *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 i; // rdx
  __int64 v6; // r9

  v2 = *a1;
  if ( a1[1] == (_DWORD)v2 )
  {
    return 3221225626LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v6 = *((_QWORD *)a1 + 1);
    if ( (unsigned int)i >= (unsigned int)v2 )
    {
      break;
    }
    if ( *(_QWORD *)(v6 + 8 * i) == a2 )
    {
      return 3221227288LL;
    }
  }
  *(_QWORD *)(v6 + 8 * v2) = a2;
  ++*a1;
  return 0LL;
}
