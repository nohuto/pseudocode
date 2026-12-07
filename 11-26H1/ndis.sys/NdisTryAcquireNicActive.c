/*
 * XREFs of NdisTryAcquireNicActive
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 *     ?ndisAoAcIsD0Required@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisValidComponentId@@YAEW4_NDIS_PM_COMPONENT_ID@@@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_LDD
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall NdisTryAcquireNicActive(__int64 a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v3; // r15d
  int v6; // r13d
  __int64 v7; // rbx
  KIRQL v8; // si
  KSPIN_LOCK *v9; // rcx
  unsigned int v10; // edi
  unsigned int active; // eax
  unsigned int v12; // r12d
  __int64 v13; // rcx
  int v15; // eax
  __int64 v16; // rbx
  KIRQL v17; // al
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v19[8]; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int64 v21; // [rsp+38h] [rbp-30h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(v2 + 4456);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x30u,
      (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
      a1,
      a2);
  }
  if ( !ndisValidComponentId(a2) )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v2 + 4456) )
  {
    if ( ndisWdfTryAcquireNicActive && (*(_DWORD *)(v2 + 120) & 0x80u) != 0 )
    {
      v16 = *(_QWORD *)(v2 + 4448);
      if ( v16 && ndisIdleCondition > NdisIdleConditionAny )
      {
        v17 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v2 + 4448));
        if ( !*(_DWORD *)(v16 + 512)
          && !*(_DWORD *)(v16 + 516)
          && !*(_DWORD *)(v16 + 528)
          && !*(_DWORD *)(v16 + 532)
          && !*(_DWORD *)(v16 + 520)
          && !*(_DWORD *)(v16 + 524)
          && !*(_DWORD *)(v16 + 576)
          && !*(_DWORD *)(v16 + 508) )
        {
          v3 = -1071448017;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v19 = v3;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x32u,
          (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
          *(_QWORD *)v19);
      }
      return v3;
    }
    else
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
      if ( ndisAoAcIsD0Required((struct _NDIS_MINIPORT_AOAC *)v7) && ((v15 = *(_DWORD *)(v7 + 376)) == 0 || v15 == 3) )
      {
        if ( *(_DWORD *)(v7 + 52) == 0x7FFFFFFF )
        {
          v10 = -1073741675;
          KeReleaseSpinLock(v9, v8);
        }
        else
        {
          active = ndisAoAcActiveRefIncrement((__int64)v9, a2);
          v6 = ++*(_DWORD *)(a1 + 848);
          v10 = 0;
          v12 = active;
          KeReleaseSpinLock((PKSPIN_LOCK)v7, v8);
          v3 = v12;
          if ( (byte_140123043 & 4) != 0 )
          {
            LODWORD(v20) = v12;
            *(_DWORD *)v19 = v6;
            LODWORD(MessageGuid) = a2;
            McTemplateK0xqqq_EtwWriteTransfer(
              v13,
              &NicActiveAcquired,
              (const GUID *)(v2 + 4008),
              *(_QWORD *)(v2 + 4024),
              MessageGuid,
              *(_QWORD *)v19,
              v20);
          }
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v20) = *(_DWORD *)(v7 + 52);
          *(_DWORD *)v19 = *(_DWORD *)(v7 + 376);
          WPP_RECORDER_SF_LDD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0xEu,
            0x33u,
            (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
            *(_QWORD *)v19,
            v20,
            *(_DWORD *)(v7 + 380));
        }
        v10 = -1071448017;
        KeReleaseSpinLock((PKSPIN_LOCK)v7, v8);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v21) = v6;
        LODWORD(v20) = v3;
        *(_DWORD *)v19 = v10;
        WPP_RECORDER_SF_DDD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x34u,
          (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
          *(_QWORD *)v19,
          v20,
          v21);
      }
      return v10;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0xEu,
        0x31u,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids);
    }
    return 3221225659LL;
  }
}
