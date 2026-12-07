/*
 * XREFs of RtlpHpLfhOwnerFreeListProcess
 * Callers:
 *     RtlpHpLfhContextSlotStandbyProcess
 * Callees:
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 */

void __fastcall RtlpHpLfhOwnerFreeListProcess(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  __int64 v4; // rbx
  int v8; // esi
  __int64 v9; // r15
  _WORD *v10; // r13
  _WORD *v11; // r12
  __int64 *v12; // r8
  __int64 *v13; // r8
  __int64 v14; // r8

  v4 = _InterlockedExchange64((volatile __int64 *)(a2 + 8), 0LL);
  if ( v4 )
  {
    v8 = a4 & 1;
    do
    {
      v9 = *(_QWORD *)(v4 + 24);
      if ( v8 && *(_WORD *)(v4 + 18)
        || (v11 = (_WORD *)(v4 + 32),
            v10 = (_WORD *)(v4 + 34),
            *(unsigned __int16 *)(v4 + 18) + *(unsigned __int16 *)(v4 + 32) == *(unsigned __int16 *)(v4 + 34)) )
      {
        v10 = (_WORD *)(v4 + 34);
        v11 = (_WORD *)(v4 + 32);
        if ( *(_WORD *)(v4 + 18) )
        {
          RtlpHpLfhSubsegmentDelayFreeListProcess(a1, v4, _InterlockedExchange((volatile __int32 *)(v4 + 16), 0));
        }
      }
      if ( *v11 == *v10 )
      {
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v4, 3, 2);
        v14 = *a3;
        if ( *(__int64 **)(*a3 + 8) != a3 )
        {
LABEL_11:
          __fastfail(3u);
        }
        *(_QWORD *)v4 = v14;
        *(_QWORD *)(v4 + 8) = a3;
        *(_QWORD *)(v14 + 8) = v4;
        *a3 = v4;
      }
      else if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v4, 0, 2) )
      {
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v12, 3, 2);
        v13 = (__int64 *)a3[1];
        if ( (__int64 *)*v13 != a3 )
        {
          goto LABEL_11;
        }
        *(_QWORD *)v4 = a3;
        *(_QWORD *)(v4 + 8) = v13;
        *v13 = v4;
        a3[1] = v4;
      }
      v4 = v9 & 0xFFFFFFFFFFFFF000uLL;
    }
    while ( (v9 & 0xFFFFFFFFFFFFF000uLL) != 0 );
  }
}
