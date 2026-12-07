/*
 * XREFs of WdipSemValidateEndEvent
 * Callers:
 *     WdipSemDisableScenario
 * Callees:
 *     <none>
 */

__int64 __fastcall WdipSemValidateEndEvent(_QWORD *a1, __int16 a2, __int64 a3)
{
  __int64 i; // rcx
  __int64 v7; // r10
  __int64 v8; // rdx

  if ( !a1 || !a3 )
  {
    return 3221225485LL;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a3 + 52); i = (unsigned int)(i + 1) )
  {
    v7 = *(_QWORD *)(a3 + 8 * i + 1048);
    v8 = *a1 - *(_QWORD *)v7;
    if ( *a1 == *(_QWORD *)v7 )
    {
      v8 = a1[1] - *(_QWORD *)(v7 + 8);
    }
    if ( !v8 && a2 == *(_WORD *)(v7 + 16) )
    {
      return 0LL;
    }
  }
  return 3221225473LL;
}
