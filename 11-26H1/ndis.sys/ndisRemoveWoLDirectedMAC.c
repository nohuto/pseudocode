/*
 * XREFs of ?ndisRemoveWoLDirectedMAC@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSetPowerResumeCompleteWorkItem@@YAXPEAX@Z
 * Callees:
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisRemoveWoLDirectedMAC(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rsi
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-D8h]
  int v6; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v7[65]; // [rsp+54h] [rbp-B4h] BYREF

  memset((char *)&v7[1] + 1, 0, 0xF7uLL);
  AoAc = a1->AoAc;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x98u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1);
  }
  v6 = 131073;
  memset(&v7[1], 0, 0xF8uLL);
  v7[23] |= 8u;
  *(_QWORD *)&v7[27] = &ndisIntReqGeneric;
  EtwActivityIdControl(3u, (LPGUID)&v7[43]);
  v7[23] |= 0x400u;
  *(_QWORD *)&v7[11] = &v6;
  v7[1] = 15466902;
  v7[9] = -50265845;
  *(_QWORD *)&v7[2] = 1LL;
  v7[13] = 4;
  KeInitializeEvent((PRKEVENT)&v7[29], NotificationEvent, 0);
  v3 = ndisMInvokeOidRequest(a1, (struct _NDIS_OID_REQUEST *)&v7[1]);
  if ( v3 == 259 )
  {
    ndisWaitForKernelObject(&v7[29]);
    v3 = v7[21];
  }
  if ( v3 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    LODWORD(v5) = v3;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      0x99u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      v5);
  }
  else
  {
    *((_BYTE *)AoAc + 1080) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x9Au,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      v3);
  }
  return v3;
}
