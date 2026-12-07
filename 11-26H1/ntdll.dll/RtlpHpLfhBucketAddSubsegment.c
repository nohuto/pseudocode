/*
 * XREFs of RtlpHpLfhBucketAddSubsegment
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhPrivateSlotShutdown
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhBucketAddSubsegment(__int64 a1, _RTL_SRWLOCK *a2, unsigned __int64 *a3, char a4)
{
  unsigned __int64 v5; // rdx
  char v6; // di
  __int64 *v9; // r8
  __int64 v10; // rax
  int v11; // edi
  int v12; // ebp
  unsigned __int64 v13; // r15
  unsigned __int64 *v14; // rax

  v5 = *a3;
  v6 = a4 & 0xC;
  if ( (a4 & 0xC) == 0 )
  {
    v6 = 8;
  }
  if ( (unsigned __int64 *)v5 != a3 )
  {
    v11 = v6 & 8;
    v12 = a4 & 2;
    do
    {
      v13 = *(_QWORD *)v5;
      if ( v12 || *(_WORD *)(v5 + 32) != *(_WORD *)(v5 + 34) )
      {
        if ( (*(_BYTE *)(v5 + 51) & 1) != 0 )
        {
          *(_BYTE *)(v5 + 51) &= ~1u;
          if ( !v11 )
          {
            RtlpHpLfhSubsegmentReformatAsMulti(a1, v5, 1);
          }
        }
      }
      else
      {
        if ( *(_QWORD *)(v13 + 8) != v5 || (v14 = *(unsigned __int64 **)(v5 + 8), *v14 != v5) )
        {
LABEL_16:
          __fastfail(3u);
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        RtlpHpLfhSubsegmentFree(a1, v5, (volatile signed __int64 *)a2);
      }
      v5 = v13;
    }
    while ( (unsigned __int64 *)v13 != a3 );
  }
  if ( (unsigned __int64 *)*a3 != a3 )
  {
    RtlAcquireSRWLockExclusive(a2 + 2);
    do
    {
      v9 = (__int64 *)*a3;
      if ( *(unsigned __int64 **)(*a3 + 8) != a3 )
      {
        goto LABEL_16;
      }
      v10 = *v9;
      if ( *(__int64 **)(*v9 + 8) != v9 )
      {
        goto LABEL_16;
      }
      *a3 = v10;
      *(_QWORD *)(v10 + 8) = a3;
      RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v9, 0, 0);
    }
    while ( (unsigned __int64 *)*a3 != a3 );
    RtlReleaseSRWLockExclusive(a2 + 2);
  }
}
