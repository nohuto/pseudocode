/*
 * XREFs of RssUpdateAdapter @ 0x14028998C
 * Callers:
 *     RssWorkQueueRoutine @ 0x140289EC0 (RssWorkQueueRoutine.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssGetControlHandleFromBinding @ 0x14012A1CC (RssGetControlHandleFromBinding.c)
 *     RssReleaseControlHandle @ 0x14012FC24 (RssReleaseControlHandle.c)
 *     WPP_SF_lDDd @ 0x1401BAFB8 (WPP_SF_lDDd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     RssCheckAllBindings @ 0x14026226C (RssCheckAllBindings.c)
 *     RssCleanupStaticAdapter @ 0x140289110 (RssCleanupStaticAdapter.c)
 *     RssPrepareReceiveScaleParameters @ 0x14028A010 (RssPrepareReceiveScaleParameters.c)
 *     RssInitializeIndirectionTable @ 0x14028A4E0 (RssInitializeIndirectionTable.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1, __int64 a2)
{
  int v2; // r13d
  char v3; // bl
  int v5; // r13d
  KSPIN_LOCK *v7; // r14
  KIRQL v8; // r15
  char v9; // cl
  char v10; // si
  __int64 v11; // rdx
  bool v12; // bl
  int v13; // ebx
  int v14; // eax
  int v15; // r9d
  int v16; // r9d
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rax
  int v20; // esi
  int v21; // r9d
  int v22; // r9d
  int v23; // r9d
  int v24; // [rsp+30h] [rbp-40h]
  int v25; // [rsp+40h] [rbp-30h] BYREF
  int v26; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h]
  GUID v29; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 128);
  v3 = RssGloballyEnabled;
  v27 = 0LL;
  v26 = 0;
  v5 = v2 & 6;
  v25 = 0;
  v7 = (KSPIN_LOCK *)(a1 + 16);
  v8 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel(v7);
  v9 = *(_DWORD *)(a1 + 128) & 0x10;
  v28 = *(_QWORD *)(a1 + 80);
  v10 = v9 != 0 ? v3 : 0;
  if ( RssGetControlHandleFromBinding(v28, &v27, &v26) )
  {
    if ( v10 || (v12 = 0, (*(_DWORD *)(a1 + 128) & 2) != 0) )
    {
      *(_DWORD *)(a1 + 128) &= ~4u;
      if ( !*(_DWORD *)(a1 + 56) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 124) |= 4u;
      }
      while ( 1 )
      {
        LOBYTE(v11) = v10;
        RssPrepareReceiveScaleParameters(a1, v11, a2, &v25);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
        KeReleaseSpinLock(&RssReassignmentLock, v8);
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
                v27,
                *(unsigned int *)(a1 + 100),
                7LL,
                66052LL,
                a2,
                v25);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v24 = v13;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v8 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
        if ( v13 >= 0 )
          break;
        v14 = *(_DWORD *)(a1 + 128);
        if ( (v14 & 0x20) == 0 || *(_WORD *)(a1 + 136) >= 0x61Eu )
        {
          if ( dword_14022C424 == 1 && (byte_140236827 & 0x10) != 0 )
          {
            v15 = *(_DWORD *)(a1 + 96);
            *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
            *(_DWORD *)&v29.Data4[4] = 0;
            *(_DWORD *)v29.Data4 = v15;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v29, v15, 10, v13);
          }
          v12 = (*(_DWORD *)(a1 + 128) & 2) != 0;
          *(_DWORD *)(a1 + 128) &= ~2u;
          RssCleanupStaticAdapter(a1, 1);
          goto LABEL_26;
        }
        *(_WORD *)(a1 + 72) = 64;
        *(_DWORD *)(a1 + 128) = v14 & 0xFFFFFFDF;
      }
      if ( v10 )
      {
        if ( dword_14022C424 == 1 && (byte_140236827 & 8) != 0 )
        {
          v16 = *(_DWORD *)(a1 + 96);
          *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)&v29.Data4[4] = 0;
          *(_DWORD *)v29.Data4 = v16;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v29,
            v16,
            1,
            234);
        }
        v17 = *(_DWORD *)(a1 + 128);
        *(_DWORD *)(a1 + 128) = v17 | 2;
        v12 = (v17 & 2) == 0;
      }
      else
      {
        v12 = (*(_DWORD *)(a1 + 128) & 2) != 0;
        *(_DWORD *)(a1 + 128) &= ~2u;
      }
      *(_DWORD *)(a1 + 124) = 0;
    }
LABEL_26:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    v18 = *(_DWORD *)(a1 + 128);
    if ( (v18 & 6) == 0 )
    {
      *(_DWORD *)a2 = 1311104;
      *(_DWORD *)(a2 + 4) = 1;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 120);
      v19 = RssToeplitzHashKey;
      *(_DWORD *)(a2 + 16) = 20;
      *(_WORD *)(a2 + 12) = 40;
      *(_OWORD *)(a2 + 20) = *(_OWORD *)v19;
      *(_OWORD *)(a2 + 36) = *(_OWORD *)(v19 + 16);
      *(_QWORD *)(a2 + 52) = *(_QWORD *)(v19 + 32);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v8);
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int, int))(RssControl + 16))(
              v27,
              *(unsigned int *)(a1 + 100),
              7LL,
              66079LL,
              a2,
              60,
              v24);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
      if ( v20 < 0 )
      {
        if ( dword_14022C424 == 1 && (byte_140236827 & 0x10) != 0 )
        {
          v22 = *(_DWORD *)(a1 + 96);
          *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)&v29.Data4[4] = 0;
          *(_DWORD *)v29.Data4 = v22;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v29, v22, 11, v20);
        }
        *(_DWORD *)(a1 + 128) &= ~4u;
      }
      else
      {
        if ( dword_14022C424 == 1 && (byte_140236827 & 8) != 0 )
        {
          v21 = *(_DWORD *)(a1 + 96);
          *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)&v29.Data4[4] = 0;
          *(_DWORD *)v29.Data4 = v21;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v29,
            v21,
            1,
            233);
        }
        *(_DWORD *)(a1 + 128) |= 4u;
      }
      v18 = *(_DWORD *)(a1 + 128);
    }
    if ( v5 && (v18 & 6) == 0 && dword_14022C424 == 1 && (byte_140236827 & 8) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 96);
      *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)&v29.Data4[4] = 0;
      *(_DWORD *)v29.Data4 = v23;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_CONFIGURATION_CHANGE, &v29, v23, 1, 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v8);
    RssReleaseControlHandle(v28, v26);
    if ( v12 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
    KeReleaseSpinLock(&RssReassignmentLock, v8);
  }
}
