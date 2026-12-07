/*
 * XREFs of KiRemoveTimer2
 * Callers:
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KeSetTimer2
 *     KiAdjustTimer2DueTimes
 *     KiInsertTimer2WithCollectionLockHeld
 *     KiTimer2Expiration
 * Callees:
 *     RtlRbRemoveNode
 */

char __fastcall KiRemoveTimer2(__int64 a1)
{
  int v2; // r15d
  __int64 i; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // r14
  _RTL_BALANCED_NODE *v6; // rcx
  unsigned __int64 v7; // rbp
  _RTL_BALANCED_NODE *v8; // rdx
  bool v9; // zf
  _RTL_RB_TREE *v10; // rcx
  unsigned __int64 v11; // r8
  __int64 j; // rdx
  unsigned __int64 v13; // rcx
  volatile signed __int32 *v14; // rcx

  v2 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    LOBYTE(v4) = *(_BYTE *)(a1 + i + 130);
    if ( (v4 & 0x10) != 0 )
    {
      continue;
    }
    v5 = 24 * (v4 & 7);
    v6 = *(_RTL_BALANCED_NODE **)((char *)&unk_140F279C8 + v5);
    v7 = (unsigned __int64)&KiTimer2Collections + v5;
    v8 = (_RTL_BALANCED_NODE *)(24 * i + a1 + 24);
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      if ( v6 == (_RTL_BALANCED_NODE *)1 )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = (_RTL_BALANCED_NODE *)((v7 | 1) ^ (unsigned __int64)v6);
      }
    }
    v9 = v6 == v8;
    v10 = (_RTL_RB_TREE *)((char *)&KiTimer2Collections + v5);
    if ( !v9 )
    {
      LOBYTE(v4) = RtlRbRemoveNode(v10, v8);
      continue;
    }
    RtlRbRemoveNode(v10, v8);
    v4 = *(_QWORD *)((char *)&unk_140F279C8 + v5);
    v2 = 1;
    if ( (v4 & 1) != 0 )
    {
      if ( v4 == 1 )
      {
        goto LABEL_16;
      }
      v4 ^= v7 | 1;
    }
    if ( !v4 )
    {
LABEL_16:
      qword_140F279D0[v5 / 8] = -1LL;
      continue;
    }
    v4 = *(_QWORD *)(v4 - 24 * i + 8 * i + 48);
    qword_140F279D0[v5 / 8] = v4;
  }
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( KiNextTimer2DueTime == v4 )
    {
      v11 = -1LL;
      for ( j = 0LL; j != 7; ++j )
      {
        LOBYTE(v4) = 3 * j;
        v13 = qword_140F279D0[3 * j];
        if ( v13 >= v11 )
        {
          v13 = v11;
        }
        v11 = v13;
      }
      KiNextTimer2DueTime = v13;
    }
  }
  if ( (*(_BYTE *)(a1 + 129) & 4) != 0 && _InterlockedExchangeAdd(&KiHrTimerActiveCount, 0xFFFFFFFF) == 1 )
  {
    v4 = KiProcessorBlock[(unsigned int)KiClockTimerOwner];
    v14 = *(volatile signed __int32 **)(v4 + 36728);
    if ( v14 )
    {
      _InterlockedAnd(v14, 0xFFF7FFFF);
    }
  }
  return v4;
}
