/*
 * XREFs of WfpNlcDetachNlProvider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNlcDetachNlProvider(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // r9
  unsigned int v3; // ecx

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(v2 + 272)) != 1 )
    {
      return 259;
    }
  }
  else
  {
    v3 = 0;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v2 + 288)) != 1 )
    {
      return 259;
    }
    return v3;
  }
  return v1;
}
