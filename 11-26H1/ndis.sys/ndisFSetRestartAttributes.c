/*
 * XREFs of ?ndisFSetRestartAttributes@@YAHPEAXPEAU_NDIS_FILTER_PARTIAL_CHARACTERISTICS@@@Z
 * Callers:
 *     NdisSetOptionalHandlers
 * Callees:
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisAllocateIterativeDataPathTracker@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisFSetRestartAttributes(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NDIS_FILTER_PARTIAL_CHARACTERISTICS *Buf2)
{
  unsigned int v4; // edi
  void (__fastcall *SendNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int); // rax
  unsigned int IterativeDataPathTracker; // ecx
  struct _NDIS_MINIPORT_BLOCK *v8; // rdx
  struct _UNICODE_STRING v9[10]; // [rsp+40h] [rbp-C8h] BYREF

  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x23u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1);
  }
  if ( Buf2 )
  {
    if ( a1->Header.Revision == 1 )
    {
      if ( Buf2->Header.Size < 0x30u )
      {
        v4 = -1073676283;
      }
      else
      {
        SendNetBufferListsHandler = Buf2->SendNetBufferListsHandler;
        if ( SendNetBufferListsHandler || !Buf2->CancelSendNetBufferListsHandler )
        {
          IterativeDataPathTracker = 0;
          if ( !SendNetBufferListsHandler
            && !Buf2->SendNetBufferListsCompleteHandler
            && !Buf2->ReceiveNetBufferListsHandler
            && !Buf2->ReturnNetBufferListsHandler )
          {
            goto LABEL_31;
          }
          if ( !a1->IterativeDataPathTracker )
          {
            IterativeDataPathTracker = ndisAllocateIterativeDataPathTracker(a1);
          }
          v4 = IterativeDataPathTracker;
          if ( !IterativeDataPathTracker )
          {
LABEL_31:
            if ( memcmp(&a1->Characteristics, Buf2, 0x30uLL) )
            {
              Ndis::BindEngine::BeginPolicyUpdates(&a1->Miniport->BindEngine);
              if ( Ndis::BindState::SetPause(
                     &a1->Miniport->Bindings.Miniport,
                     DatapathPaused,
                     PauseReason_RestartNeeded) )
              {
                memset(v9, 0, sizeof(v9));
                if ( (unsigned __int8)byte_140124B5B >= 4u )
                {
                  ndisGetBindLinkNameForTracing(a1->Bind, v9);
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_Zq(
                      WPP_GLOBAL_Control->AutoLogContext,
                      (__int64)v8,
                      0x1Cu,
                      0x24u,
                      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
                      v9[0].Buffer,
                      *(_QWORD *)&v9[0].Length);
                  }
                }
              }
              Ndis::BindEngine::EndPolicyUpdates(&a1->Miniport->BindEngine, v8);
            }
            *(_OWORD *)&a1->Characteristics.Header.Type = *(_OWORD *)&Buf2->Header.Type;
            *(_OWORD *)&a1->Characteristics.SendNetBufferListsCompleteHandler = *(_OWORD *)&Buf2->SendNetBufferListsCompleteHandler;
            *(_OWORD *)&a1->Characteristics.ReceiveNetBufferListsHandler = *(_OWORD *)&Buf2->ReceiveNetBufferListsHandler;
          }
        }
        else
        {
          v4 = -1073741811;
        }
      }
    }
    else
    {
      v4 = -1073741637;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x25u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1);
  }
  return v4;
}
