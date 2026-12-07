/*
 * XREFs of WfpAleConnectAcceptIndicate
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAleConnectCompletionNotification
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 *     WPP_SF_sDd
 */

__int64 __fastcall WfpAleConnectAcceptIndicate(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        int a12,
        int a13,
        int a14,
        __int64 a15,
        void *a16,
        void *a17,
        NET_BUFFER_LIST *a18,
        int a19,
        __int64 a20,
        int a21,
        __int64 a22,
        _DWORD *a23,
        __int64 *a24)
{
  int v27; // ebx
  int v28; // edi
  __int64 v29; // r8
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  const char *v31; // r9
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-E8h]
  __int64 v36; // [rsp+28h] [rbp-E0h]
  char v37; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v38[87]; // [rsp+B1h] [rbp-57h] BYREF
  char v39[8]; // [rsp+150h] [rbp+48h]

  v38[0] = 0;
  v37 = 0;
  if ( a9 )
  {
    v27 = *(_DWORD *)(a15 + 20);
    v39[0] = 0;
    v28 = WfpAleAuthorizeReceive(
            a1,
            a2,
            a3,
            *(_QWORD *)(a15 + 56),
            a4,
            a5,
            a6,
            a7,
            a8,
            a10,
            a13,
            a14,
            a21,
            v27,
            a18,
            a19,
            a20,
            a22,
            a23,
            (__int64)a24,
            (__int64)&v37);
    if ( v28 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        v31 = "WfpAleAuthorizeReceive";
LABEL_7:
        LODWORD(v35) = v28;
        WPP_SF_sd(v30->Logger, 0xAu, (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids, v31, v35);
        goto LABEL_8;
      }
      goto LABEL_8;
    }
  }
  else
  {
    v27 = 0;
    v39[0] = 1;
    v33 = WfpAleAuthorizeSend(
            a1,
            a2,
            a3,
            a4,
            a5,
            (unsigned __int64)a6,
            a7,
            a8,
            a16,
            a21,
            a10,
            a11,
            a12,
            a14,
            a17,
            (__int64)a18,
            a22,
            a23,
            (__int64)a24,
            (__int64)&v37);
    v28 = v33;
    if ( v33 )
    {
      WfpReportSysErrorAsNtStatus(v34, "WfpAleAuthorizeSend", v33);
      goto LABEL_8;
    }
  }
  if ( !*a24 )
  {
    return (unsigned int)v28;
  }
  if ( v37 )
  {
    v28 = WfpAleConnectCompletionNotification(
            (__int64)a1,
            *a24,
            a3,
            a4,
            a5,
            a6,
            a7,
            v27,
            a12,
            v39[0],
            a8,
            (__int64)a18,
            v38);
    if ( v28 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        v31 = "ConnectionCompletionNotification";
        goto LABEL_7;
      }
    }
  }
LABEL_8:
  if ( v28 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v36) = v28;
    LODWORD(v35) = 2498;
    WPP_SF_sDd(WPP_GLOBAL_Control->Logger, 0x10u, v29, "WfpAleConnectAcceptIndicate", v35, v36);
  }
  return (unsigned int)v28;
}
