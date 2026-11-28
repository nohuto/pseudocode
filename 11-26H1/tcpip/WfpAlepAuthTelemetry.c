/*
 * XREFs of WfpAlepAuthTelemetry @ 0x1400AA430
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

void __fastcall WfpAlepAuthTelemetry(__int64 a1, unsigned __int64 a2, int a3, char a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  volatile signed __int64 *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  _DWORD *v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v18; // [rsp+28h] [rbp-30h] BYREF

  LODWORD(v4) = 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( gIsClientSku )
  {
    v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v10 = a3 == 1 ? wfpAleTelemetryLastInboundTime : wfpAleTelemetryLastOutboundTime;
    if ( v9 > v10 && v9 - v10 >= 0x124F80 )
    {
      v11 = &wfpAleTelemetryLastInboundTime;
      if ( a3 != 1 )
        v11 = &wfpAleTelemetryLastOutboundTime;
      if ( v10 == _InterlockedCompareExchange64(v11, v9, v10) && dword_14022C548 && qword_14022F608 )
      {
        if ( a2 )
        {
          v12 = KeQueryInterruptTimePrecise(&v17);
          if ( v12 <= a2 )
            goto LABEL_20;
          v13 = v12 - a2;
        }
        else
        {
          if ( !a1 )
            goto LABEL_20;
          if ( *(_BYTE *)(a1 + 81) )
            return;
          v14 = KeQueryInterruptTimePrecise(&v17);
          v15 = *(_QWORD *)(a1 + 72);
          if ( v14 <= v15 )
            goto LABEL_20;
          v13 = v14 - v15;
        }
        v4 = v13 / 0xA;
LABEL_20:
        if ( !WfpPoolAllocNonPaged(24LL, 1952933985LL, &v18) )
        {
          v16 = v18;
          *v18 = a3;
          *((_BYTE *)v16 + 4) = a4;
          v16[2] = v4;
          NetioInsertWorkQueue(&unk_14022F5E8, v16 + 4);
        }
      }
    }
  }
}
