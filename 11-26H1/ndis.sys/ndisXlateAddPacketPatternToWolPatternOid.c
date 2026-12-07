/*
 * XREFs of ?ndisXlateAddPacketPatternToWolPatternOid@@YAHPEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreAddWakeUpPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ??$MakeExtendedPoolPtr@U_NDIS_PM_WOL_PATTERN@@@@YA?AV?$unique_ptr@U_NDIS_PM_WOL_PATTERN@@U?$KFreePool@U_NDIS_PM_WOL_PATTERN@@@@@wistd@@KKPEAK@Z
 *     ??$MakePoolPtr@U_NDIS_WOL_XLATION_CONTEXT@@@@YA?AV?$unique_ptr@U_NDIS_WOL_XLATION_CONTEXT@@U?$KFreePool@U_NDIS_WOL_XLATION_CONTEXT@@@@@wistd@@K@Z
 *     memmove
 *     NdisConvertNtStatusToNdisStatus
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisXlateAddPacketPatternToWolPatternOid(struct _NDIS_OID_REQUEST *a1, unsigned __int8 *a2)
{
  _QWORD *v4; // rbx
  unsigned int v5; // esi
  unsigned int v6; // r12d
  unsigned int v7; // edi
  _DWORD *InformationBuffer; // r15
  unsigned int v9; // esi
  unsigned int v10; // ecx
  int v11; // r13d
  UINT v12; // edi
  __int64 v13; // rdx
  _DWORD *v14; // rdi
  int v15; // eax
  __int64 v16; // rcx
  PVOID P; // [rsp+70h] [rbp+8h] BYREF
  _DWORD *v19; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0;
  MakePoolPtr<_NDIS_WOL_XLATION_CONTEXT>(&P);
  v4 = P;
  if ( !P )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (_DWORD)P + 11,
        (_WORD)P + 110,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
        a1);
    }
    v5 = -1073741670;
    goto LABEL_23;
  }
  v6 = -1;
  *(_DWORD *)P = a1->DATA.QUERY_INFORMATION.Oid;
  v7 = -1;
  v4[1] = a1->DATA.QUERY_INFORMATION.InformationBuffer;
  *((_DWORD *)v4 + 4) = a1->DATA.QUERY_INFORMATION.InformationBufferLength;
  InformationBuffer = a1->DATA.QUERY_INFORMATION.InformationBuffer;
  v9 = InformationBuffer[2];
  if ( v9 < 0xFFFFFFE8 )
  {
    v7 = v9 + 24;
  }
  if ( !(unsigned int)NdisConvertNtStatusToNdisStatus(v9 >= 0xFFFFFFE8 ? 0xC0000095 : 0) )
  {
    v10 = InformationBuffer[3];
    if ( v10 >= v7 )
    {
      v11 = InformationBuffer[4];
      v12 = -1;
      if ( v10 + v11 >= v10 )
      {
        v12 = v10 + v11;
      }
      if ( !(unsigned int)NdisConvertNtStatusToNdisStatus(v10 + v11 < v10 ? 0xC0000095 : 0) )
      {
        if ( a1->DATA.QUERY_INFORMATION.InformationBufferLength >= v12 )
        {
          if ( v9 + v11 >= v9 )
          {
            v6 = v9 + v11;
          }
          v5 = NdisConvertNtStatusToNdisStatus(v9 + v11 < v9 ? 0xC0000095 : 0);
          if ( !v5 )
          {
            LODWORD(P) = 0;
            MakeExtendedPoolPtr<_NDIS_PM_WOL_PATTERN>(&v19, v13, v6, (unsigned int *)&P);
            v14 = v19;
            if ( v19 )
            {
              *v19 = 12845440;
              v14[37] = InformationBuffer[1];
              v14[2] = *InformationBuffer;
              v14[3] = 1;
              v14[40] = 196;
              v15 = InformationBuffer[2];
              v14[41] = v15;
              v16 = (unsigned int)v14[40];
              v14[42] = v16 + v15;
              v14[43] = InformationBuffer[4];
              memmove((char *)v14 + v16, InformationBuffer + 6, (unsigned int)InformationBuffer[2]);
              memmove(
                (char *)v14 + (unsigned int)v14[42],
                (char *)InformationBuffer + (unsigned int)InformationBuffer[3],
                (unsigned int)InformationBuffer[4]);
              a1->DATA.QUERY_INFORMATION.InformationBufferLength = (unsigned int)P;
              a1->DATA.QUERY_INFORMATION.Oid = -50265846;
              a1->DATA.QUERY_INFORMATION.InformationBuffer = v14;
              v4[3] = v14;
              *(_QWORD *)&a1->NdisReserved[72] = v4;
              return v5;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                v5 + 11,
                v5 + 111,
                (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
                a1);
            }
            v5 = -1073741670;
            goto LABEL_22;
          }
        }
        else
        {
          a1->DATA.QUERY_INFORMATION.BytesNeeded = v12;
        }
      }
    }
  }
  v5 = -1073676267;
LABEL_22:
  ExFreePoolWithTag(v4, 0);
LABEL_23:
  *a2 = 1;
  return v5;
}
