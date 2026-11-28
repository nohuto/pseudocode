/*
 * XREFs of FlpEdgeTraversalCalloutNotifyWithType @ 0x1C00789AC
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C0078970 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     FlpEtFindFilterRecordUnderLock @ 0x1C005E918 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtCreateFilterRecordUnderLock @ 0x1C0078AD8 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtDeleteEtFilter @ 0x1C0078BB8 (FlpEtDeleteEtFilter.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotifyWithType(int a1, __int64 a2, unsigned __int64 *a3, unsigned int a4)
{
  unsigned int v4; // edi
  PKSPIN_LOCK v8; // rbx
  KIRQL v9; // si
  _QWORD *FilterRecordUnderLock; // rax
  KIRQL v11; // dl
  KSPIN_LOCK *v12; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  void *v16; // r14
  void **v17; // rcx
  void **v18; // rax

  v4 = 0;
  if ( !a4 )
  {
    v8 = TeredoFilterSet;
    goto LABEL_3;
  }
  if ( a4 == 1 )
  {
    v8 = CpFilterSet;
LABEL_3:
    v9 = KeAcquireSpinLockRaiseToDpc(v8);
    if ( a1 )
    {
      if ( a1 == 2 )
      {
        FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock((__int64)v8, *a3);
        v11 = v9;
        v12 = v8;
        if ( FilterRecordUnderLock )
        {
          KeReleaseSpinLock(v8, v9);
          FwpsForceReclassifyLayer0(38LL);
          FwpsForceReclassifyLayer0(42LL);
          if ( a4 == 1 )
          {
            FwpsForceReclassifyLayer0(36LL);
            FwpsForceReclassifyLayer0(40LL);
          }
          return v4;
        }
LABEL_14:
        KeReleaseSpinLock(v12, v11);
        return v4;
      }
      if ( a1 == 1 )
      {
        v15 = FlpEtFindFilterRecordUnderLock((__int64)v8, *a3);
        v16 = v15;
        if ( v15 )
        {
          v17 = (void **)*v15;
          v18 = (void **)v15[1];
          if ( v17[1] != v16 || *v18 != v16 )
            __fastfail(3u);
          *v18 = v17;
          v17[1] = v18;
          --*((_DWORD *)v8 + 2);
          KeReleaseSpinLock(v8, v9);
          FlpEtDeleteEtFilter(v16);
          return v4;
        }
      }
    }
    else
    {
      v14 = FlpEtFindFilterRecordUnderLock((__int64)v8, *a3);
      v12 = v8;
      if ( v14 )
      {
LABEL_13:
        v11 = v9;
        goto LABEL_14;
      }
      if ( !FlpEtCreateFilterRecordUnderLock(v8, *a3, a4) )
        v4 = 8;
    }
    v12 = v8;
    goto LABEL_13;
  }
  return 0LL;
}
