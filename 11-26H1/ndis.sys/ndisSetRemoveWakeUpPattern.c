/*
 * XREFs of ?ndisSetRemoveWakeUpPattern@@YAHPEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreRemoveWakeUpPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisSetRemoveWakeUpPattern(struct _NDIS_OID_REQUEST *a1, unsigned __int8 *a2)
{
  UINT InformationBufferLength; // r8d
  UINT v5; // eax
  _DWORD *InformationBuffer; // rdx
  unsigned int v7; // ebx
  int v8; // ecx
  UINT v9; // r9d
  UINT v10; // ecx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x29u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1);
  }
  InformationBufferLength = a1->DATA.QUERY_INFORMATION.InformationBufferLength;
  v5 = 24;
  *a2 = 1;
  if ( InformationBufferLength >= 0x18 )
  {
    InformationBuffer = a1->DATA.QUERY_INFORMATION.InformationBuffer;
    v7 = 0;
    v8 = InformationBuffer[2];
    if ( !v8
      || (v9 = v8 + 24, (unsigned int)(v8 + 24) < 0x18)
      || (v10 = InformationBuffer[3], v10 < v9)
      || (v5 = v10 + InformationBuffer[4], v5 < v10) )
    {
      v7 = -1073676267;
      goto LABEL_13;
    }
    if ( InformationBufferLength >= v5 )
    {
      *a2 = 0;
      goto LABEL_13;
    }
  }
  v7 = -1073676268;
  a1->DATA.QUERY_INFORMATION.BytesNeeded = v5;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return v7;
  }
  WPP_RECORDER_SF_q(
    WPP_GLOBAL_Control->AutoLogContext,
    2u,
    0xBu,
    0x2Au,
    (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
    a1);
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x2Bu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1);
  }
  return v7;
}
