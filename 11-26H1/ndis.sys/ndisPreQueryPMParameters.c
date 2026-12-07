/*
 * XREFs of ?ndisPreQueryPMParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisOidPrePMParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?GetMiniportFromReqTracker@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_REQ_TRACKER@@@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisPreQueryPMParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  struct _NDIS_MINIPORT_BLOCK *MiniportFromReqTracker; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  struct _NDIS_MINIPORT_BLOCK *v6; // rbp
  unsigned int v7; // eax
  _NDIS_PM_PARAMETERS *p_PMCurrentParameters; // rsi
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  char v12; // dl
  __int16 v13; // r8
  char v15[8]; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+38h] [rbp-20h]

  v1 = *((_QWORD *)a1 + 4);
  MiniportFromReqTracker = GetMiniportFromReqTracker(a1);
  v5 = *(_QWORD *)(v4 + 24);
  v6 = MiniportFromReqTracker;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x30u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      MiniportFromReqTracker,
      v1);
  }
  *((_DWORD *)a1 + 10) = 0;
  v7 = *(_DWORD *)(v1 + 48);
  if ( v7 < 0x10 )
  {
    *(_DWORD *)(v1 + 56) = 16;
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v1 + 4) == 2 )
  {
    p_PMCurrentParameters = &v6->PMCurrentParameters;
LABEL_13:
    v10 = *(_QWORD *)(v1 + 40);
    *(_OWORD *)v10 = *(_OWORD *)&p_PMCurrentParameters->Header.Type;
    if ( v7 >= 0x14 )
    {
      v12 = 2;
      *(_DWORD *)(v10 + 16) = p_PMCurrentParameters->MediaSpecificWakeUpEvents;
      v11 = 20;
      v13 = 20;
    }
    else
    {
      v11 = 16;
      v12 = 1;
      v13 = 16;
    }
    *(_BYTE *)v10 = 0x80;
    *(_WORD *)(v10 + 2) = v13;
    *(_BYTE *)(v10 + 1) = v12;
    *(_DWORD *)(v1 + 52) = v11;
    *(_DWORD *)(v1 + 56) = 0;
    goto LABEL_17;
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    p_PMCurrentParameters = (_NDIS_PM_PARAMETERS *)(v5 + 308);
    goto LABEL_13;
  }
  v9 = *((_QWORD *)a1 + 1);
  if ( v9 && (*(_DWORD *)(v1 + 88) & 0x4000) == 0 )
  {
    p_PMCurrentParameters = (_NDIS_PM_PARAMETERS *)(v9 + 728);
    goto LABEL_13;
  }
  *((_DWORD *)a1 + 10) = -1073741637;
LABEL_17:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = 1;
    *(_DWORD *)v15 = *((_DWORD *)a1 + 10);
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x31u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      v6,
      *(_QWORD *)v15,
      v16);
  }
  return 1;
}
