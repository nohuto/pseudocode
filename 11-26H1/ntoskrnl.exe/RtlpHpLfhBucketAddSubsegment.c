/*
 * XREFs of RtlpHpLfhBucketAddSubsegment
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhPrivateSlotShutdown
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlpHpReleaseLockExclusive
 */

char __fastcall RtlpHpLfhBucketAddSubsegment(__int64 a1, __int64 a2, unsigned __int64 *a3, char a4)
{
  unsigned __int64 v5; // rcx
  char v6; // di
  __int16 v7; // ax
  char v10; // r14
  __int64 *v11; // r8
  __int64 v12; // rax
  int v13; // edi
  int v14; // r14d
  unsigned __int64 v15; // r15
  unsigned __int64 *v16; // rax

  v5 = *a3;
  v6 = a4 & 0xC;
  LOBYTE(v7) = 8;
  if ( (a4 & 0xC) == 0 )
  {
    v6 = 8;
  }
  if ( (unsigned __int64 *)v5 != a3 )
  {
    v13 = v6 & 8;
    v14 = a4 & 2;
    do
    {
      v15 = *(_QWORD *)v5;
      if ( v14 || (v7 = *(_WORD *)(v5 + 34), *(_WORD *)(v5 + 32) != v7) )
      {
        if ( (*(_BYTE *)(v5 + 51) & 1) != 0 )
        {
          LOBYTE(v7) = *(_BYTE *)(v5 + 51) & 0xFE;
          *(_BYTE *)(v5 + 51) = v7;
          if ( !v13 )
          {
            LOBYTE(v7) = RtlpHpLfhSubsegmentReformatAsMulti((__int64 *)a1, v5, 1);
          }
        }
      }
      else
      {
        if ( *(_QWORD *)(v15 + 8) != v5 || (v16 = *(unsigned __int64 **)(v5 + 8), *v16 != v5) )
        {
LABEL_22:
          __fastfail(3u);
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        LOBYTE(v7) = RtlpHpLfhSubsegmentFree((__int64 *)a1, v5, a2);
      }
      v5 = v15;
    }
    while ( (unsigned __int64 *)v15 != a3 );
  }
  if ( (unsigned __int64 *)*a3 != a3 )
  {
    v10 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a2 + 16), *(unsigned __int8 *)(a1 + 65));
    do
    {
      v11 = (__int64 *)*a3;
      if ( *(unsigned __int64 **)(*a3 + 8) != a3 )
      {
        goto LABEL_22;
      }
      v12 = *v11;
      if ( *(__int64 **)(*v11 + 8) != v11 )
      {
        goto LABEL_22;
      }
      *a3 = v12;
      *(_QWORD *)(v12 + 8) = a3;
      RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v11, 0, 0);
    }
    while ( (unsigned __int64 *)*a3 != a3 );
    LOBYTE(v7) = RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a2 + 16), *(unsigned __int8 *)(a1 + 65), v10);
  }
  return v7;
}
