/*
 * XREFs of WfpAleConnectAcceptIndicate @ 0x1400E7510
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1400E85F0 (WfpAleAuthorizeSend.c)
 *     WfpAleConnectCompletionNotification @ 0x1400E9450 (WfpAleConnectCompletionNotification.c)
 *     WPP_SF_sDd @ 0x140153988 (WPP_SF_sDd_ea_140153988.c)
 */

__int64 __fastcall WfpAleConnectAcceptIndicate(
        KSPIN_LOCK *a1,
        int a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        int a12,
        int a13,
        int a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        __int64 a20,
        int a21,
        __int64 a22,
        __int64 a23,
        _QWORD *a24)
{
  int v24; // esi
  int v26; // r14d
  int v27; // ebx
  int v28; // edi
  int v29; // r8d
  PDEVICE_OBJECT v30; // rcx
  const char *v31; // r9
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-E8h]
  char v36; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v37[87]; // [rsp+B1h] [rbp-57h] BYREF
  char v38[8]; // [rsp+150h] [rbp+48h]

  v24 = a4;
  v26 = (int)a1;
  v37[0] = 0;
  v36 = 0;
  if ( a9 )
  {
    v27 = *(_DWORD *)(a15 + 20);
    v38[0] = 0;
    v28 = WfpAleAuthorizeReceive(
            a1,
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
            (__int64)&v36);
    if ( v28 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        v31 = "WfpAleAuthorizeReceive";
LABEL_7:
        LODWORD(v35) = v28;
        WPP_SF_sd(*((_QWORD *)v30 + 3), 0xAu, (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids, v31, v35);
        goto LABEL_8;
      }
      goto LABEL_8;
    }
  }
  else
  {
    v27 = 0;
    v38[0] = 1;
    v33 = WfpAleAuthorizeSend(
            (_DWORD)a1,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a16,
            a21,
            a10,
            a11,
            a12,
            a14,
            a17,
            a18,
            a22,
            a23,
            (__int64)a24,
            (__int64)&v36);
    v28 = v33;
    if ( v33 )
    {
      WfpReportSysErrorAsNtStatus(v34, (int)"WfpAleAuthorizeSend", v33);
      goto LABEL_8;
    }
  }
  if ( !*a24 )
    return (unsigned int)v28;
  if ( v36 )
  {
    v28 = WfpAleConnectCompletionNotification(v26, *a24, a3, v24, a5, a6, a7, v27, a12, v38[0], a8, a18, (__int64)v37);
    if ( v28 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        v31 = "ConnectionCompletionNotification";
        goto LABEL_7;
      }
    }
  }
LABEL_8:
  if ( v28 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v29, (unsigned int)"WfpAleConnectAcceptIndicate", 194, v28);
  }
  return (unsigned int)v28;
}
