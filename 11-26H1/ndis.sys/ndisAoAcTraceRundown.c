/*
 * XREFs of ndisAoAcTraceRundown
 * Callers:
 *     ndisMEmitTraceRundown
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LDD
 *     WPP_RECORDER_SF_Zd
 */

void __fastcall ndisAoAcTraceRundown(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rdi
  KIRQL v3; // bp
  __int64 *i; // rbx
  _NDIS_OPEN_BLOCK *j; // rbx
  KIRQL v6; // dl
  char v7[8]; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+30h] [rbp-38h]
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF

  AoAc = a1->AoAc;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  NewIrql = v3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LDD(
      WPP_GLOBAL_Control->AutoLogContext,
      1u,
      2u,
      0xAu,
      (LPGUID)&WPP_2b999a71c1833f297665e6fbb09ed696_Traceguids,
      *((_DWORD *)AoAc + 94),
      *((_DWORD *)AoAc + 13),
      *((_DWORD *)AoAc + 95));
  }
  if ( *((_DWORD *)AoAc + 16) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = *((_DWORD *)AoAc + 16);
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      1u,
      2u,
      0xBu,
      (LPGUID)&WPP_2b999a71c1833f297665e6fbb09ed696_Traceguids,
      *(_QWORD *)v7);
  }
  for ( i = (__int64 *)*((_QWORD *)AoAc + 1); i != (__int64 *)((char *)AoAc + 8); i = (__int64 *)*i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = *((_DWORD *)i + 5);
      *(_DWORD *)v7 = *((_DWORD *)i + 4);
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0xCu,
        (LPGUID)&WPP_2b999a71c1833f297665e6fbb09ed696_Traceguids,
        *(_QWORD *)v7,
        v8);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v3);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  for ( j = a1->OpenQueue; j; j = j->MiniportNextOpen )
  {
    if ( j->AoAcReferences && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = j->AoAcReferences;
      WPP_RECORDER_SF_Zd(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0xDu,
        (LPGUID)&WPP_2b999a71c1833f297665e6fbb09ed696_Traceguids,
        &j->ProtocolHandle->Name.Length,
        v8);
    }
  }
  v6 = NewIrql;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v6);
}
