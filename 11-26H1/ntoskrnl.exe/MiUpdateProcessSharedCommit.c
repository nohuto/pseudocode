/*
 * XREFs of MiUpdateProcessSharedCommit
 * Callers:
 *     MiChargeSegmentCommit
 * Callees:
 *     MiIncludeSharedCommit
 */

_QWORD *__fastcall MiUpdateProcessSharedCommit(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // r9
  unsigned __int64 v3; // r10
  _QWORD *v4; // r8
  _QWORD *i; // rcx
  __int64 v6; // rax
  volatile signed __int64 *v7; // rax

  result = (_QWORD *)MiIncludeSharedCommit(a1);
  if ( (_DWORD)result )
  {
    result = *(_QWORD **)v2;
    v4 = 0LL;
    for ( i = *(_QWORD **)(*(_QWORD *)v2 + 72LL); i; i = (_QWORD *)*i )
    {
      v4 = i;
    }
    while ( v4 )
    {
      v6 = v4[3];
      if ( (v6 & 1) != 0 )
      {
        v7 = (volatile signed __int64 *)((v6 & 0xFFFFFFFFFFFFFFFEuLL) + 1568);
      }
      else
      {
        v7 = (volatile signed __int64 *)(v6 + 1704);
      }
      _InterlockedAdd64(v7, v3);
      result = (_QWORD *)v4[1];
      if ( result )
      {
        v4 = (_QWORD *)v4[1];
        if ( *result )
        {
          do
          {
            v4 = (_QWORD *)*v4;
          }
          while ( *v4 );
        }
      }
      else
      {
        do
        {
          result = v4;
          v4 = (_QWORD *)(v4[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v4 && (_QWORD *)*v4 != result );
      }
    }
  }
  return result;
}
