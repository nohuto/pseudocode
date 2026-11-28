/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x14027B320
 * Callers:
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x140268508 (IPSecSATrafficLookupComparisonCallbackV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x140279B38 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x140279D00 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x14027B044 (IPSecSATrafficLookupComparisonCallbackV4.c)
 * Callees:
 *     IPSecAreBlobsEqual @ 0x140112DB8 (IPSecAreBlobsEqual.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x14011496C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     IPSecSaHasEmbeddedTS @ 0x1401235D8 (IPSecSaHasEmbeddedTS.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     WPP_SF_DDd @ 0x1401840D0 (WPP_SF_DDd.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x14019BAB4 (IPSecIsSaNonRasTunnelMode.c)
 *     IPSecIsSaTSIPRangesOnly @ 0x14019BAF4 (IPSecIsSaTSIPRangesOnly.c)
 *     WPP_SF_SDS @ 0x14019DB58 (WPP_SF_SDS.c)
 *     WPP_SF_iDDDld @ 0x14019DC1C (WPP_SF_iDDDld.c)
 *     WPP_SF_iiDii @ 0x14019DCB0 (WPP_SF_iiDii.c)
 *     WfpBytesToString @ 0x1401C4A30 (WfpBytesToString.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x14026E1B0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecIsEncryptionSa @ 0x1402796FC (IPSecIsEncryptionSa.c)
 *     IPSecCompareKeyModuleBlobs @ 0x14027D640 (IPSecCompareKeyModuleBlobs.c)
 *     IPsecCompareTokens @ 0x14027D6F0 (IPsecCompareTokens.c)
 *     IPsecCompareExplicitCred @ 0x14027DF08 (IPsecCompareExplicitCred.c)
 *     IPsecCompareSpecificTuples @ 0x1402816DC (IPsecCompareSpecificTuples.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned int v7; // r10d
  int v8; // eax
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // ecx
  unsigned int *v12; // r15
  unsigned int *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  unsigned int v17; // eax
  __int64 v18; // rcx
  int v19; // r9d
  __int64 v20; // rcx
  int IsSaTSIPRangesOnly; // eax
  __int64 v23; // [rsp+20h] [rbp-108h]
  _OWORD v24[4]; // [rsp+50h] [rbp-D8h] BYREF
  __int16 v25; // [rsp+90h] [rbp-98h]
  _OWORD v26[4]; // [rsp+A0h] [rbp-88h] BYREF
  __int16 v27; // [rsp+E0h] [rbp-48h]

  v4 = a1;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
    v4 = *(_QWORD *)(a1 + 8);
  WfpTraceEnterFunction((__int64)"IPSecSACommonHashLookupComparisonCallback");
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_iDDDld(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v5 = IPsecCompareTokens(
         *(_DWORD *)(a2 + 144),
         (int)a2 + 88,
         (int)a1 + 224,
         *(_DWORD *)(a1 + 504),
         *(_DWORD *)(a1 + 508));
  if ( !v5 )
    goto LABEL_71;
  v6 = *(_QWORD *)(a2 + 152);
  if ( !v6 || v6 == *(_QWORD *)(a1 + 320) )
  {
    if ( ((*(_DWORD *)(a1 + 504) & 2) != 0 || !IPSecIsSaNonRasTunnelMode(a1))
      && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_iiDii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      goto LABEL_70;
    }
    if ( (unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *(_QWORD *)(a1 + 224)) )
    {
      v7 = *(_DWORD *)(a2 + 76);
      v8 = *(_DWORD *)(a1 + 504) & 0x8000;
      if ( (v7 & 0x8000) != 0 )
      {
        if ( !v8 && !(unsigned int)IPSecIsEncryptionSa(a1) )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
          {
            goto LABEL_70;
          }
          v10 = 22;
          goto LABEL_22;
        }
      }
      else if ( v8 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          goto LABEL_70;
        }
        v10 = 23;
        goto LABEL_22;
      }
      if ( (unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v7) )
      {
        if ( (unsigned int)IPsecCompareSpecificTuples(a1 + 1116, a2 + 52, *(unsigned int *)(a2 + 184)) )
        {
          if ( *(_DWORD *)(a2 + 180) != *(_DWORD *)(v4 + 216) )
          {
            v11 = *(_DWORD *)(a2 + 188);
            if ( ((v11 & 1) == 0 || (*(_DWORD *)(a1 + 504) & 1) != 0)
              && ((v11 & 2) == 0 || (*(_DWORD *)(a1 + 504) & 1) == 0) )
            {
              v12 = (unsigned int *)(a2 + 240);
              v13 = (unsigned int *)(a1 + 352);
              if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
              {
                if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1)
                  || (v19 = *(_DWORD *)(a1 + 368), *(_DWORD *)(a2 + 256) == v19) )
                {
                  if ( !(unsigned int)IPSecSaHasEmbeddedTS(v18) )
                    return v5;
                  IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v20);
                  if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                                       a2 + 264,
                                       0,
                                       a1 + 376,
                                       IsSaTSIPRangesOnly) )
                    return v5;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x1Bu,
                      (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                      *(_DWORD *)(a1 + 216));
                  }
                }
                else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                       && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  LODWORD(v23) = *(_DWORD *)(a1 + 216);
                  WPP_SF_DDd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x1Au,
                    (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                    v19,
                    v23,
                    *(_DWORD *)(a2 + 256));
                }
              }
              else
              {
                v16 = 16;
                v25 = 0;
                v27 = 0;
                memset(v24, 0, sizeof(v24));
                memset(v26, 0, sizeof(v26));
                if ( a2 != -240 )
                {
                  v14 = *(_QWORD *)(a2 + 248);
                  if ( v14 )
                  {
                    v17 = 16;
                    if ( *v12 < 0x10 )
                      v17 = *v12;
                    WfpBytesToString(v17, v14, (__int64)v24);
                  }
                }
                if ( a1 != -352 )
                {
                  v14 = *(_QWORD *)(a1 + 360);
                  if ( v14 )
                  {
                    if ( *v13 < 0x10 )
                      v16 = *v13;
                    WfpBytesToString(v16, v14, (__int64)v26);
                  }
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_SDS(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    v14,
                    v15,
                    (const wchar_t *)v26,
                    *(_DWORD *)(a1 + 216),
                    (const wchar_t *)v24);
                }
              }
            }
          }
          goto LABEL_70;
        }
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          v10 = 24;
LABEL_22:
          WPP_SF_(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids);
        }
      }
    }
  }
LABEL_70:
  v5 = 0;
LABEL_71:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Cu,
      (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return v5;
}
