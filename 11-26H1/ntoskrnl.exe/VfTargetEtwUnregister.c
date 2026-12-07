/*
 * XREFs of VfTargetEtwUnregister
 * Callers:
 *     VerifierEtwUnregister
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ExFreePoolWithTag
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

void __fastcall VfTargetEtwUnregister(__int64 a1, unsigned __int64 a2)
{
  int v4; // ebx
  void *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *i; // rax
  _QWORD *v9; // rcx
  __int128 v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]

  v11 = 0LL;
  v10 = 0LL;
  if ( !VfSafeMode )
  {
    v4 = 0;
    v5 = 0LL;
    VfAvlInitializeLockContext((__int64)&v10, 0);
    v6 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, a2, 1LL);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 64);
      if ( v7 )
      {
        for ( i = *(_QWORD **)(v7 + 16); i != (_QWORD *)(v7 + 16); i = (_QWORD *)*i )
        {
          v5 = i;
          v9 = (_QWORD *)*i;
          if ( i[2] == a1 )
          {
            if ( (_QWORD *)v9[1] != i || (v7 = i[1], *(_QWORD **)v7 != i) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v7 = v9;
            v4 = 1;
            v9[1] = v7;
            goto LABEL_16;
          }
        }
        if ( !dword_140F09000 && (*(_DWORD *)(v7 + 32) & 1) == 0 && (MmVerifierData & 0x800) != 0 )
        {
          CarReportRuleViolationFromNt(196, 220LL, 0LL, 0LL, 0LL, 0xBu, a2);
        }
      }
    }
LABEL_16:
    VfAvlCleanupLockContext((__int64)&v10, v7);
    if ( v4 )
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
}
