/*
 * XREFs of IoChangeFileObjectFilterContext
 * Callers:
 *     IopDeleteFile
 * Callees:
 *     <none>
 */

__int64 __fastcall IoChangeFileObjectFilterContext(__int64 a1, signed __int64 a2, char a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 208);
  if ( !v3 || (__int64 *)v3 == qword_140019F20 )
  {
    return 3221225485LL;
  }
  if ( a3 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 32), a2, 0LL) )
    {
      return 3221225505LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    result = 0LL;
    if ( a2 != _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 32), 0LL, a2) )
    {
      return 3221225505LL;
    }
  }
  return result;
}
