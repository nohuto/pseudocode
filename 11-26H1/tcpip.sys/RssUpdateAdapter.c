/*
 * XREFs of RssUpdateAdapter
 * Callers:
 *     RssWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssCheckAllBindings
 *     RssCleanupStaticAdapter
 *     RssGetControlHandleFromBinding
 *     RssInitializeIndirectionTable
 *     RssPrepareReceiveScaleParameters
 *     RssReleaseControlHandle
 *     WPP_SF_lDDd
 */

void __fastcall RssUpdateAdapter(__int64 a1, __int64 a2)
{
  int v2; // r13d
  char v3; // bl
  int v5; // r13d
  KSPIN_LOCK *v7; // r14
  KIRQL v8; // r15
  char v9; // cl
  unsigned __int8 v10; // si
  bool v11; // bl
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // r8
  int v15; // eax
  int v16; // r9d
  int v17; // r9d
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rax
  int v21; // esi
  int v22; // r9d
  int v23; // r9d
  int v24; // r9d
  __int64 v25; // [rsp+20h] [rbp-50h]
  __int64 v26; // [rsp+28h] [rbp-48h]
  __int64 v27; // [rsp+30h] [rbp-40h]
  int v28; // [rsp+40h] [rbp-30h] BYREF
  int v29; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v30; // [rsp+48h] [rbp-28h] BYREF
  __int64 v31; // [rsp+50h] [rbp-20h]
  GUID v32; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 128);
  v3 = RssGloballyEnabled;
  v30 = 0LL;
  v29 = 0;
  v5 = v2 & 6;
  v28 = 0;
  v7 = (KSPIN_LOCK *)(a1 + 16);
  v8 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel(v7);
  v9 = *(_DWORD *)(a1 + 128) & 0x10;
  v31 = *(_QWORD *)(a1 + 80);
  v10 = v9 != 0 ? v3 : 0;
  if ( RssGetControlHandleFromBinding(v31, &v30, &v29) )
  {
    if ( v10 || (v11 = 0, (*(_DWORD *)(a1 + 128) & 2) != 0) )
    {
      *(_DWORD *)(a1 + 128) &= ~4u;
      if ( !*(_DWORD *)(a1 + 56) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 124) |= 4u;
      }
      while ( 1 )
      {
        RssPrepareReceiveScaleParameters(a1, v10, a2, &v28);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
        KeReleaseSpinLock(&RssReassignmentLock, v8);
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
                v30,
                *(unsigned int *)(a1 + 100),
                7LL,
                66052LL,
                a2,
                v28);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
        {
          LODWORD(v27) = v13;
          LODWORD(v26) = *(_DWORD *)(a1 + 96);
          LODWORD(v25) = *(_DWORD *)(a1 + 100);
          WPP_SF_lDDd(WPP_GLOBAL_Control->Logger, v12, v14, v10, v25, v26, v27);
        }
        v8 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
        if ( v13 >= 0 )
        {
          break;
        }
        v15 = *(_DWORD *)(a1 + 128);
        if ( (v15 & 0x20) == 0 || *(_WORD *)(a1 + 136) >= 0x61Eu )
        {
          if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
          {
            v16 = *(_DWORD *)(a1 + 96);
            *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
            *(_DWORD *)&v32.Data4[4] = 0;
            *(_DWORD *)v32.Data4 = v16;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v32, v16, 10, v13);
          }
          v11 = (*(_DWORD *)(a1 + 128) & 2) != 0;
          *(_DWORD *)(a1 + 128) &= ~2u;
          RssCleanupStaticAdapter(a1, 1);
          goto LABEL_26;
        }
        *(_WORD *)(a1 + 72) = 64;
        *(_DWORD *)(a1 + 128) = v15 & 0xFFFFFFDF;
      }
      if ( v10 )
      {
        if ( dword_14022C424 == 1 && (unk_140236827 & 8) != 0 )
        {
          v17 = *(_DWORD *)(a1 + 96);
          *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)&v32.Data4[4] = 0;
          *(_DWORD *)v32.Data4 = v17;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v32,
            v17,
            1,
            234);
        }
        v18 = *(_DWORD *)(a1 + 128);
        *(_DWORD *)(a1 + 128) = v18 | 2;
        v11 = (v18 & 2) == 0;
      }
      else
      {
        v11 = (*(_DWORD *)(a1 + 128) & 2) != 0;
        *(_DWORD *)(a1 + 128) &= ~2u;
      }
      *(_DWORD *)(a1 + 124) = 0;
    }
LABEL_26:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    v19 = *(_DWORD *)(a1 + 128);
    if ( (v19 & 6) == 0 )
    {
      *(_DWORD *)a2 = 1311104;
      *(_DWORD *)(a2 + 4) = 1;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 120);
      v20 = RssToeplitzHashKey;
      *(_DWORD *)(a2 + 16) = 20;
      *(_WORD *)(a2 + 12) = 40;
      *(_OWORD *)(a2 + 20) = *(_OWORD *)v20;
      *(_OWORD *)(a2 + 36) = *(_OWORD *)(v20 + 16);
      *(_QWORD *)(a2 + 52) = *(_QWORD *)(v20 + 32);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v8);
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
              v30,
              *(unsigned int *)(a1 + 100),
              7LL,
              66079LL,
              a2,
              60);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
      if ( v21 < 0 )
      {
        if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
        {
          v23 = *(_DWORD *)(a1 + 96);
          *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)&v32.Data4[4] = 0;
          *(_DWORD *)v32.Data4 = v23;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v32, v23, 11, v21);
        }
        *(_DWORD *)(a1 + 128) &= ~4u;
      }
      else
      {
        if ( dword_14022C424 == 1 && (unk_140236827 & 8) != 0 )
        {
          v22 = *(_DWORD *)(a1 + 96);
          *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
          *(_DWORD *)&v32.Data4[4] = 0;
          *(_DWORD *)v32.Data4 = v22;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v32,
            v22,
            1,
            233);
        }
        *(_DWORD *)(a1 + 128) |= 4u;
      }
      v19 = *(_DWORD *)(a1 + 128);
    }
    if ( v5 && (v19 & 6) == 0 && dword_14022C424 == 1 && (unk_140236827 & 8) != 0 )
    {
      v24 = *(_DWORD *)(a1 + 96);
      *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)&v32.Data4[4] = 0;
      *(_DWORD *)v32.Data4 = v24;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_CONFIGURATION_CHANGE, &v32, v24, 1, 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v8);
    RssReleaseControlHandle(v31, v29);
    if ( v11 )
    {
      RssCheckAllBindings();
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
    KeReleaseSpinLock(&RssReassignmentLock, v8);
  }
}
