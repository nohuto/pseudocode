/*
 * XREFs of PciEtwLogDeviceRecentConfigSpaceAccessEntries @ 0x140022544
 * Callers:
 *     PciLogDeviceEndDStateTransition @ 0x14000A3F4 (PciLogDeviceEndDStateTransition.c)
 *     PciCollectAerErrorInfo @ 0x14000E950 (PciCollectAerErrorInfo.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciReleaseSpinLockAtHighLevel @ 0x1400037D0 (PciReleaseSpinLockAtHighLevel.c)
 *     PciEtwLogDeviceConfigSpaceAccessEntry @ 0x140022780 (PciEtwLogDeviceConfigSpaceAccessEntry.c)
 */

void __fastcall PciEtwLogDeviceRecentConfigSpaceAccessEntries(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // r15d
  unsigned int v9; // eax
  unsigned int v10; // r13d
  unsigned int i; // ebp
  int v12; // r12d
  unsigned int v13; // esi
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rdi
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // [rsp+20h] [rbp-58h]
  bool v23; // [rsp+80h] [rbp+8h]
  KIRQL v24; // [rsp+88h] [rbp+10h]
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v26 = 0LL;
  v22 = KeQueryInterruptTimePrecise(&v26);
  v5 = 0LL;
  if ( a1 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0x44696350:
        v5 = a1;
        break;
      case 0x42696350:
        v6 = *(_QWORD *)(a1 + 312);
        if ( !v6 || !*(_QWORD *)(a1 + 176) )
          goto LABEL_6;
        goto LABEL_9;
      case 0x52696350:
        v6 = *(_QWORD *)(a1 + 48);
        if ( !v6 )
        {
LABEL_6:
          v5 = 0LL;
          break;
        }
LABEL_9:
        v5 = *(_QWORD *)(v6 + 64);
        break;
    }
  }
  if ( PciCfgAccessLogSize )
  {
    if ( v5 )
    {
      v7 = *(_QWORD *)(v5 + 80);
      if ( v7 )
      {
        v8 = -1;
        if ( PciCfgAccessLogSize != -1 )
          v8 = PciCfgAccessLogSize;
        v24 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 8));
        v9 = *(_DWORD *)(*(_QWORD *)(v5 + 80) + 36LL);
        v23 = v9 >= PciCfgAccessLogSize;
        v10 = v9 % PciCfgAccessLogSize;
        if ( v9 % PciCfgAccessLogSize || v9 >= PciCfgAccessLogSize )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( i )
            {
              v12 = PciCfgAccessLogSize - 1;
              v13 = PciCfgAccessLogSize - v10;
            }
            else
            {
              v12 = v10 - 1;
              v13 = v10;
            }
            while ( v4 < v13 )
            {
              if ( !v8 )
                goto LABEL_40;
              v14 = *(_QWORD **)(v5 + 80);
              v15 = v14[5];
              v16 = v14[7] + 48LL * (v12 - v4);
              if ( !v15 && !v14[6] || v15 > *(_QWORD *)(v16 + 24) || v14[6] < *(_QWORD *)(v16 + 32) )
              {
                v17 = *(_QWORD *)(v16 + 32);
                if ( v22 >= v17 && (v22 - v17) / 0x2710 > a3 )
                  goto LABEL_40;
                PciEtwLogDeviceConfigSpaceAccessEntry(v5, v16);
                v18 = *(_QWORD *)(v5 + 80);
                v19 = *(_QWORD *)(v18 + 40);
                if ( !v19 || *(_QWORD *)(v16 + 24) < v19 )
                  *(_QWORD *)(v18 + 40) = *(_QWORD *)(v16 + 24);
                v20 = *(_QWORD *)(v5 + 80);
                v21 = *(_QWORD *)(v20 + 48);
                if ( !v21 || *(_QWORD *)(v16 + 32) > v21 )
                  *(_QWORD *)(v20 + 48) = *(_QWORD *)(v16 + 32);
                --v8;
              }
              ++v4;
            }
            v4 = 0;
            if ( !v23 )
              break;
          }
        }
LABEL_40:
        PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(*(_QWORD *)(v5 + 80) + 8LL), v24);
      }
    }
  }
}
