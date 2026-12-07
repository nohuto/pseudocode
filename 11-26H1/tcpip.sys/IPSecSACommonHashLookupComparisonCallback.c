/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4
 *     IPSecSALarvalLookupComparisonCallbackV6
 *     IPSecSATrafficLookupComparisonCallbackV4
 *     IPSecSATrafficLookupComparisonCallbackV6
 * Callees:
 *     __security_check_cookie
 *     IPSecAreBlobsEqual
 *     IPsecCompareExplicitCred
 *     IPSecCompareKeyModuleBlobs
 *     IPsecComparePkt5TupleWithTrafficSelectors
 *     IPsecCompareSpecificTuples
 *     IPsecCompareTokens
 *     IPSecIsEncryptionSa
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecIsSaTSIPRangesOnly
 *     IPSecSaHasEmbeddedTS
 *     WfpBytesToString
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DDd
 *     WPP_SF_iDDDld
 *     WPP_SF_iiDii
 *     WPP_SF_SDS
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // r9d
  int v12; // r10d
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  unsigned __int16 v14; // dx
  int v15; // ecx
  unsigned int *v16; // r15
  unsigned int *v17; // r14
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // ebx
  unsigned int v21; // eax
  __int64 v22; // rcx
  int v23; // r9d
  __int64 v24; // rcx
  int IsSaTSIPRangesOnly; // eax
  __int64 v27; // [rsp+20h] [rbp-108h]
  __int64 v28; // [rsp+20h] [rbp-108h]
  __int64 v29; // [rsp+28h] [rbp-100h]
  __int64 v30; // [rsp+30h] [rbp-F8h]
  __int64 v31; // [rsp+38h] [rbp-F0h]
  __int64 v32; // [rsp+40h] [rbp-E8h]
  _OWORD v33[4]; // [rsp+50h] [rbp-D8h] BYREF
  __int16 v34; // [rsp+90h] [rbp-98h]
  _OWORD v35[4]; // [rsp+A0h] [rbp-88h] BYREF
  __int16 v36; // [rsp+E0h] [rbp-48h]

  v4 = a1;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 8);
  }
  WfpTraceEnterFunction("IPSecSACommonHashLookupComparisonCallback");
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v32) = *(_DWORD *)(a2 + 256);
    LODWORD(v31) = *(_DWORD *)(a2 + 184);
    LODWORD(v30) = *(_DWORD *)(a2 + 188);
    LODWORD(v29) = *(_DWORD *)(a2 + 80);
    LODWORD(v27) = *(_DWORD *)(a2 + 76);
    WPP_SF_iDDDld(WPP_GLOBAL_Control->Logger, v5, v6, *(_QWORD *)(a2 + 152), v27, v29, v30, v31, v32);
  }
  v8 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), a2 + 88, a1 + 224, *(_DWORD *)(a1 + 504), *(_DWORD *)(a1 + 508));
  if ( !v8 )
  {
    goto LABEL_71;
  }
  v9 = *(_QWORD *)(a2 + 152);
  if ( !v9 || v9 == *(_QWORD *)(a1 + 320) )
  {
    v10 = *(unsigned int *)(a1 + 504);
    if ( ((v10 & 2) != 0 || !IPSecIsSaNonRasTunnelMode(a1))
      && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        LODWORD(v29) = *(_DWORD *)(a1 + 216);
        WPP_SF_iiDii(
          WPP_GLOBAL_Control->Logger,
          v7,
          v10,
          *(_QWORD *)(a1 + 336),
          *(_QWORD *)(a1 + 344),
          v29,
          *(_QWORD *)(a2 + 160),
          *(_QWORD *)(a2 + 168));
      }
      goto LABEL_70;
    }
    if ( (unsigned int)IPSecCompareKeyModuleBlobs(*(unsigned int **)(a2 + 88), *(int **)(a1 + 224), v10) )
    {
      v11 = *(_DWORD *)(a1 + 504);
      v12 = *(_DWORD *)(a2 + 76);
      if ( (v12 & 0x8000) != 0 )
      {
        if ( (v11 & 0x8000) == 0 && !(unsigned int)IPSecIsEncryptionSa(a1) )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 2u
            || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
          {
            goto LABEL_70;
          }
          v14 = 22;
          goto LABEL_22;
        }
      }
      else if ( (v11 & 0x8000) != 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
        {
          goto LABEL_70;
        }
        v14 = 23;
        goto LABEL_22;
      }
      if ( (unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v12, v11) )
      {
        if ( (unsigned int)IPsecCompareSpecificTuples(a1 + 1116, a2 + 52, *(_DWORD *)(a2 + 184)) )
        {
          if ( *(_DWORD *)(a2 + 180) != *(_DWORD *)(v4 + 216) )
          {
            v15 = *(_DWORD *)(a2 + 188);
            if ( ((v15 & 1) == 0 || (*(_DWORD *)(a1 + 504) & 1) != 0)
              && ((v15 & 2) == 0 || (*(_DWORD *)(a1 + 504) & 1) == 0) )
            {
              v16 = (unsigned int *)(a2 + 240);
              v17 = (unsigned int *)(a1 + 352);
              if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
              {
                if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1)
                  || (v23 = *(_DWORD *)(a1 + 368), *(_DWORD *)(a2 + 256) == v23) )
                {
                  if ( !(unsigned int)IPSecSaHasEmbeddedTS(v22) )
                  {
                    return v8;
                  }
                  IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v24);
                  if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                                       a2 + 264,
                                       0,
                                       a1 + 376,
                                       IsSaTSIPRangesOnly) )
                  {
                    return v8;
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 2u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                  {
                    WPP_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      0x1Bu,
                      (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                      *(_DWORD *)(a1 + 216));
                  }
                }
                else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && WPP_GLOBAL_Control->Level >= 2u
                       && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                {
                  LODWORD(v29) = *(_DWORD *)(a2 + 256);
                  LODWORD(v28) = *(_DWORD *)(a1 + 216);
                  WPP_SF_DDd(
                    WPP_GLOBAL_Control->Logger,
                    0x1Au,
                    (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                    v23,
                    v28,
                    v29);
                }
              }
              else
              {
                v20 = 16;
                v34 = 0;
                v36 = 0;
                memset(v33, 0, sizeof(v33));
                memset(v35, 0, sizeof(v35));
                if ( a2 != -240 )
                {
                  v18 = *(_QWORD *)(a2 + 248);
                  if ( v18 )
                  {
                    v21 = 16;
                    if ( *v16 < 0x10 )
                    {
                      v21 = *v16;
                    }
                    WfpBytesToString(v21, v18, (__int64)v33);
                  }
                }
                if ( a1 != -352 )
                {
                  v18 = *(_QWORD *)(a1 + 360);
                  if ( v18 )
                  {
                    if ( *v17 < 0x10 )
                    {
                      v20 = *v17;
                    }
                    WfpBytesToString(v20, v18, (__int64)v35);
                  }
                }
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && WPP_GLOBAL_Control->Level >= 2u
                  && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                {
                  WPP_SF_SDS(
                    WPP_GLOBAL_Control->Logger,
                    v18,
                    v19,
                    (const wchar_t *)v35,
                    *(_DWORD *)(a1 + 216),
                    (const wchar_t *)v33);
                }
              }
            }
          }
          goto LABEL_70;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          v14 = 24;
LABEL_22:
          WPP_SF_(v13->Logger, v14, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids);
        }
      }
    }
  }
LABEL_70:
  v8 = 0;
LABEL_71:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x1Cu,
      (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return v8;
}
