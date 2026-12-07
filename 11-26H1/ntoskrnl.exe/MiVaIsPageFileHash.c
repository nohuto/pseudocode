/*
 * XREFs of MiVaIsPageFileHash
 * Callers:
 *     MiCopyTradePageMetaData
 *     MiLockStealSystemVm
 * Callees:
 *     <none>
 */

__int64 __fastcall MiVaIsPageFileHash(__int64 a1, unsigned __int64 a2)
{
  __int64 i; // rax
  __int64 v3; // r10
  unsigned __int64 v4; // r8

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a1 + 22296) )
    {
      return 0LL;
    }
    v3 = *(_QWORD *)(a1 + 8 * i + 22304);
    v4 = *(_QWORD *)(v3 + 184);
    if ( v4 )
    {
      if ( a2 >= v4
        && a2 < *(_QWORD *)(v3 + 184) + *(unsigned int *)(v3 + 4) * (unsigned __int64)(unsigned int)dword_140E3630C )
      {
        break;
      }
    }
  }
  return *(_QWORD *)(a1 + 8 * i + 22304);
}
