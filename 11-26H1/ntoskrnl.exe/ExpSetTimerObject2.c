/*
 * XREFs of ExpSetTimerObject2
 * Callers:
 *     ExpSetTimer2
 *     NtCancelTimer
 * Callees:
 *     ExpTimerSetParametersAreValid
 *     KeCancelTimer2
 *     KeSetTimer2
 */

__int64 __fastcall ExpSetTimerObject2(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  char v5; // cl

  v4 = a1;
  if ( a3 && (*(_BYTE *)(a1 + 129) & 2) != 0 )
  {
    return 3221225485LL;
  }
  if ( a4 && !ExpTimerSetParametersAreValid(a4) )
  {
    return 3221225713LL;
  }
  if ( a2 )
  {
    a2 = (_QWORD *)*a2;
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  *(_QWORD *)(v4 + 144) = a2;
  *(_QWORD *)(v4 + 152) = 0LL;
  if ( a4 )
  {
    *(_QWORD *)(v4 + 152) = *(_QWORD *)(a4 + 8);
  }
  if ( v5 )
  {
    KeSetTimer2(v4, (__int64)a2, a3, a4);
  }
  else
  {
    KeCancelTimer2(v4, 0LL);
  }
  return 0LL;
}
