/*
 * XREFs of MiDeleteSlabEntriesForIdentity
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeGenericCallDpcEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiChangeSlabEntryIdentity
 *     MiFreeSlabEntry
 *     MiRelinkTransitionSlabPages
 *     MiRemoveSlabEntry
 *     MiUnlinkTransitionSlabPages
 */

__int64 __fastcall MiDeleteSlabEntriesForIdentity(__int64 a1, __int64 a2, char a3)
{
  LONG *v3; // r15
  int v5; // edi
  _QWORD *v6; // rbx
  LONG *v8; // rcx
  KIRQL v9; // bp
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  __int64 v14; // r12
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  int v27; // [rsp+20h] [rbp-48h]
  char v28; // [rsp+78h] [rbp+10h]
  int v29; // [rsp+80h] [rbp+18h]
  int v30; // [rsp+88h] [rbp+20h]

  v3 = (LONG *)(a2 + 16);
  v5 = 0;
  v6 = 0LL;
  v29 = 0;
  v8 = (LONG *)(a2 + 16);
  v27 = MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a2 + 136) >> 3) & 3];
  if ( (a3 & 1) != 0 )
  {
    v9 = 17;
    v30 = 1;
    v28 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v8);
  }
  else
  {
    v30 = 0;
    v9 = ExAcquireSpinLockExclusive(v8);
    v28 = v9;
  }
  v10 = *(_QWORD *)(a2 + 8);
  if ( (v10 & 1) != 0 )
  {
    if ( v10 == 1 )
    {
      goto LABEL_25;
    }
    v11 = (_QWORD *)(v10 ^ (a2 | 1));
  }
  else
  {
    v11 = *(_QWORD **)(a2 + 8);
  }
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = (_QWORD *)v11[1];
      v13 = v11;
      v14 = (__int64)v11;
      v15 = v11;
      if ( v12 )
      {
        v11 = (_QWORD *)v11[1];
        if ( *v12 )
        {
          do
          {
            v11 = (_QWORD *)*v11;
          }
          while ( *v11 );
        }
      }
      else
      {
        do
        {
          v16 = v11;
          v11 = (_QWORD *)(v11[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v11 && (_QWORD *)*v11 != v16 );
      }
      v17 = *((unsigned int *)v15 + 23);
      if ( (v17 & 4) != 0 && *(_QWORD *)(a1 + 8 * ((v17 >> 3) & 0x3F) + 21528) )
      {
        goto LABEL_22;
      }
      if ( *((_DWORD *)v15 + 21) == v27 )
      {
        break;
      }
      if ( v30 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v3);
        v19 = MiUnlinkTransitionSlabPages(v18, v14);
        LOBYTE(v20) = -1;
        v21 = v19;
        MiChangeSlabEntryIdentity(a2, v14, v20);
        MiRelinkTransitionSlabPages(v21, v22, v23, v24);
        ExAcquireSpinLockExclusiveAtDpcLevel(v3);
LABEL_22:
        v5 = v29;
        goto LABEL_23;
      }
      v5 = 1;
      v29 = 1;
LABEL_23:
      if ( !v11 )
      {
        v9 = v28;
        goto LABEL_25;
      }
    }
    MiRemoveSlabEntry(a1, a2, v14);
    *v13 = v6;
    v6 = (_QWORD *)v14;
    goto LABEL_22;
  }
LABEL_25:
  ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  while ( v6 )
  {
    v25 = (__int64)v6;
    v6 = (_QWORD *)*v6;
    MiFreeSlabEntry(a2, v25);
  }
  if ( v9 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(v9);
  }
  if ( v5 )
  {
    KeGenericCallDpcEx((__int64)MiChangeSlabIdentitiesDpc, a1);
  }
  return 0LL;
}
