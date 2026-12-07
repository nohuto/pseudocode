/*
 * XREFs of ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ?QuerySystemMemorySize@VIDMM_GLOBAL@@SA_KPEAX@Z
 *     ?ReadBudgetConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadCommitLimitInformation@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadGpuVaConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadGpuVaPagingHistoryConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadHeapConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadIntelligentCarveoutConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadPagingConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadPowerConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadPreparationPeriodConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadResourcePoolConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadTestAndStagingConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadUnusedAllocationConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadVPRConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadWorkingSetConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     __security_check_cookie
 *     memset
 */

void __fastcall VIDMM_GLOBAL::ReadConfiguration(void *a1)
{
  int v1; // eax
  int v2; // eax
  int v3; // eax
  unsigned int *v4; // rdi
  ULONG v5; // ebx
  __int64 v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v14; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-C4h] BYREF
  int v16; // [rsp+48h] [rbp-C0h] BYREF
  int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  int v18; // [rsp+50h] [rbp-B8h] BYREF
  int v19; // [rsp+54h] [rbp-B4h] BYREF
  int v20; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+5Ch] [rbp-ACh] BYREF
  int v22; // [rsp+60h] [rbp-A8h] BYREF
  int v23; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-A0h] BYREF
  int v25; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v26; // [rsp+70h] [rbp-98h] BYREF
  int v27; // [rsp+74h] [rbp-94h] BYREF
  int v28; // [rsp+78h] [rbp-90h] BYREF
  int v29; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v30; // [rsp+80h] [rbp-88h] BYREF
  int v31; // [rsp+84h] [rbp-84h] BYREF
  int v32; // [rsp+88h] [rbp-80h] BYREF
  int v33; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v34; // [rsp+90h] [rbp-78h] BYREF
  int v35; // [rsp+94h] [rbp-74h] BYREF
  int v36; // [rsp+98h] [rbp-70h] BYREF
  int v37; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v38; // [rsp+A0h] [rbp-68h] BYREF
  int v39; // [rsp+A4h] [rbp-64h] BYREF
  int v40; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v41; // [rsp+ACh] [rbp-5Ch] BYREF
  int v42; // [rsp+B0h] [rbp-58h] BYREF
  int v43; // [rsp+B4h] [rbp-54h] BYREF
  int v44; // [rsp+B8h] [rbp-50h] BYREF
  int v45; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned int v46; // [rsp+C0h] [rbp-48h] BYREF
  int v47; // [rsp+C4h] [rbp-44h] BYREF
  int v48; // [rsp+C8h] [rbp-40h] BYREF
  int v49; // [rsp+CCh] [rbp-3Ch] BYREF
  int v50; // [rsp+D0h] [rbp-38h] BYREF
  int v51; // [rsp+D4h] [rbp-34h] BYREF
  int v52; // [rsp+D8h] [rbp-30h] BYREF
  int v53; // [rsp+DCh] [rbp-2Ch] BYREF
  int v54; // [rsp+E0h] [rbp-28h] BYREF
  int v55; // [rsp+E4h] [rbp-24h] BYREF
  int v56; // [rsp+E8h] [rbp-20h] BYREF
  int v57; // [rsp+ECh] [rbp-1Ch] BYREF
  int v58; // [rsp+F0h] [rbp-18h] BYREF
  int v59; // [rsp+F4h] [rbp-14h] BYREF
  int v60; // [rsp+F8h] [rbp-10h] BYREF
  int v61; // [rsp+FCh] [rbp-Ch] BYREF
  int v62; // [rsp+100h] [rbp-8h] BYREF
  int v63; // [rsp+104h] [rbp-4h] BYREF
  int v64; // [rsp+108h] [rbp+0h] BYREF
  int v65; // [rsp+10Ch] [rbp+4h] BYREF
  int v66; // [rsp+110h] [rbp+8h] BYREF
  int v67; // [rsp+114h] [rbp+Ch] BYREF
  int v68; // [rsp+118h] [rbp+10h] BYREF
  int v69; // [rsp+11Ch] [rbp+14h] BYREF
  int v70; // [rsp+120h] [rbp+18h] BYREF
  int v71; // [rsp+124h] [rbp+1Ch] BYREF
  int v72; // [rsp+128h] [rbp+20h] BYREF
  int v73; // [rsp+12Ch] [rbp+24h] BYREF
  int v74; // [rsp+130h] [rbp+28h] BYREF
  int v75; // [rsp+134h] [rbp+2Ch] BYREF
  int v76; // [rsp+138h] [rbp+30h] BYREF
  int v77; // [rsp+13Ch] [rbp+34h] BYREF
  UNICODE_STRING Destination; // [rsp+140h] [rbp+38h] BYREF
  UNICODE_STRING String; // [rsp+150h] [rbp+48h] BYREF
  __int128 v80; // [rsp+160h] [rbp+58h]
  __int128 v81; // [rsp+170h] [rbp+68h]
  __int128 v82; // [rsp+180h] [rbp+78h]
  __int64 v83; // [rsp+190h] [rbp+88h]
  UNICODE_STRING DestinationString; // [rsp+198h] [rbp+90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[33]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v86; // [rsp+8E8h] [rbp+7E0h] BYREF
  _BYTE v87[64]; // [rsp+8F8h] [rbp+7F0h] BYREF

  qword_14008C360 = VIDMM_GLOBAL::QuerySystemMemorySize(a1);
  qword_14008C358 = qword_14008C360;
  v47 = 0;
  v16 = 25;
  v12 = 25;
  v14 = 0;
  v52 = 0;
  v17 = 40;
  v13 = 40;
  v18 = 0;
  v54 = 4;
  v48 = 10;
  v28 = 10;
  v49 = 15;
  v29 = 15;
  v50 = 5;
  v30 = 5;
  v51 = 300;
  v31 = 300;
  v1 = 256;
  if ( (unsigned __int64)qword_14008C360 > 0x20000000 )
  {
    v1 = 1024;
  }
  v20 = 4;
  v53 = v1;
  v19 = v1;
  v2 = 0x800000;
  if ( (unsigned __int64)qword_14008C360 > 0x20000000 )
  {
    v2 = 0x2000000;
  }
  v57 = 10;
  v55 = v2;
  v21 = v2;
  v3 = 0x400000;
  if ( (unsigned __int64)qword_14008C360 > 0x20000000 )
  {
    v3 = 0x1000000;
  }
  v23 = 10;
  v56 = v3;
  v22 = v3;
  v59 = 1;
  v25 = 1;
  v60 = 1;
  v27 = 1;
  v58 = g_IsInternalRelease != 0 ? 0x40 : 0;
  v24 = v58;
  v62 = 0x100000;
  v32 = 0x100000;
  v64 = 60;
  v34 = 60;
  v65 = 60;
  v35 = 60;
  v67 = 8;
  v37 = 8;
  v61 = 1;
  v26 = 1;
  v63 = 0x800000;
  v33 = 0x800000;
  v66 = 1;
  v36 = 1;
  v68 = 2;
  v38 = 2;
  v69 = 0;
  v39 = 0;
  v71 = 200;
  v41 = 200;
  v73 = 4096;
  v43 = 4096;
  v74 = 6;
  v44 = 6;
  v75 = 20;
  v45 = 20;
  v76 = 900;
  v46 = 900;
  QueryTable[0].Name = L"PinnedMemoryLimit";
  QueryTable[0].EntryContext = &v12;
  QueryTable[0].DefaultData = &v16;
  QueryTable[1].Name = L"PinnedApertureMemoryLimit";
  QueryTable[1].EntryContext = &v13;
  QueryTable[1].DefaultData = &v17;
  QueryTable[2].Name = L"PagesHistory";
  QueryTable[2].EntryContext = &v14;
  QueryTable[2].DefaultData = &v47;
  QueryTable[3].Name = L"MemTransferThreshold";
  QueryTable[3].EntryContext = &v28;
  QueryTable[3].DefaultData = &v48;
  QueryTable[4].Name = L"ExcessiveMemTransferFlipThreshold";
  QueryTable[4].EntryContext = &v29;
  QueryTable[4].DefaultData = &v49;
  QueryTable[5].Name = L"ExcessiveMemTransferPenalty";
  QueryTable[5].EntryContext = &v30;
  v70 = 0;
  v40 = 0;
  v72 = 1;
  v42 = 1;
  QueryTable[0].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[1].Flags = 288;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[1].DefaultLength = 4;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[2].DefaultLength = 4;
  QueryTable[3].QueryRoutine = 0LL;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultLength = 4;
  QueryTable[4].QueryRoutine = 0LL;
  QueryTable[4].Flags = 288;
  QueryTable[4].DefaultType = 67108868;
  QueryTable[4].DefaultLength = 4;
  QueryTable[5].QueryRoutine = 0LL;
  QueryTable[5].Flags = 288;
  QueryTable[5].DefaultType = 67108868;
  QueryTable[5].DefaultLength = 4;
  QueryTable[5].DefaultData = &v50;
  QueryTable[6].Name = L"EventThrottleThreshold";
  QueryTable[6].EntryContext = &v31;
  QueryTable[6].DefaultData = &v51;
  QueryTable[7].Name = L"DisablePrefetching";
  QueryTable[7].EntryContext = &v18;
  QueryTable[7].DefaultData = &v52;
  QueryTable[8].Name = L"NbDmaBufferLimitPerDevice";
  QueryTable[8].EntryContext = &v19;
  QueryTable[8].DefaultData = &v53;
  QueryTable[9].Name = L"NbCddDmaBufferLimitPerDevice";
  QueryTable[9].EntryContext = &v20;
  QueryTable[9].DefaultData = &v54;
  QueryTable[10].Name = L"DmaBufferBytesLimitAllDevices";
  QueryTable[10].EntryContext = &v21;
  QueryTable[10].DefaultData = &v55;
  QueryTable[11].Name = L"DmaBufferListBytesLimitAllDevices";
  QueryTable[11].EntryContext = &v22;
  QueryTable[11].DefaultData = &v56;
  QueryTable[12].Name = L"NbDmaBufferLimitCompareWatermark";
  QueryTable[12].EntryContext = &v23;
  QueryTable[12].DefaultData = &v57;
  QueryTable[13].Name = L"NbPagingHistoryRecords";
  QueryTable[13].EntryContext = &v24;
  QueryTable[6].QueryRoutine = 0LL;
  QueryTable[6].Flags = 288;
  QueryTable[6].DefaultType = 67108868;
  QueryTable[6].DefaultLength = 4;
  QueryTable[7].QueryRoutine = 0LL;
  QueryTable[7].Flags = 288;
  QueryTable[7].DefaultType = 67108868;
  QueryTable[7].DefaultLength = 4;
  QueryTable[8].QueryRoutine = 0LL;
  QueryTable[8].Flags = 288;
  QueryTable[8].DefaultType = 67108868;
  QueryTable[8].DefaultLength = 4;
  QueryTable[9].QueryRoutine = 0LL;
  QueryTable[9].Flags = 288;
  QueryTable[9].DefaultType = 67108868;
  QueryTable[9].DefaultLength = 4;
  QueryTable[10].QueryRoutine = 0LL;
  QueryTable[10].Flags = 288;
  QueryTable[10].DefaultType = 67108868;
  QueryTable[10].DefaultLength = 4;
  QueryTable[11].QueryRoutine = 0LL;
  QueryTable[11].Flags = 288;
  QueryTable[11].DefaultType = 67108868;
  QueryTable[11].DefaultLength = 4;
  QueryTable[12].QueryRoutine = 0LL;
  QueryTable[12].Flags = 288;
  QueryTable[12].DefaultType = 67108868;
  QueryTable[12].DefaultLength = 4;
  QueryTable[13].QueryRoutine = 0LL;
  QueryTable[13].Flags = 288;
  QueryTable[13].DefaultType = 67108868;
  QueryTable[13].DefaultData = &v58;
  QueryTable[14].Name = L"PinDWMAllocationBackingStore";
  QueryTable[14].EntryContext = &v25;
  QueryTable[14].DefaultData = &v59;
  QueryTable[15].Name = L"RemovePagesFromWorkingSetOnPagingForDwm";
  QueryTable[15].EntryContext = &v27;
  QueryTable[15].DefaultData = &v60;
  QueryTable[16].Name = L"UseUnreset";
  QueryTable[16].EntryContext = &v26;
  QueryTable[16].DefaultData = &v61;
  QueryTable[17].Name = L"PrivateHeapPackingThreshold";
  QueryTable[17].EntryContext = &v32;
  QueryTable[17].DefaultData = &v62;
  QueryTable[18].Name = L"PrivateHeapPackingBlockSize";
  QueryTable[18].EntryContext = &v33;
  QueryTable[18].DefaultData = &v63;
  QueryTable[19].Name = L"EvictTemporaryPeriod";
  QueryTable[19].EntryContext = &v34;
  QueryTable[19].DefaultData = &v64;
  QueryTable[20].Name = L"EvictUnusedPeriod";
  QueryTable[20].EntryContext = &v35;
  QueryTable[20].DefaultData = &v65;
  QueryTable[21].Name = L"ProcessPendingOfferPeriod";
  QueryTable[21].EntryContext = &v36;
  QueryTable[21].DefaultData = &v66;
  QueryTable[13].DefaultLength = 4;
  QueryTable[14].QueryRoutine = 0LL;
  QueryTable[14].Flags = 288;
  QueryTable[14].DefaultType = 67108868;
  QueryTable[14].DefaultLength = 4;
  QueryTable[15].QueryRoutine = 0LL;
  QueryTable[15].Flags = 288;
  QueryTable[15].DefaultType = 67108868;
  QueryTable[15].DefaultLength = 4;
  QueryTable[16].QueryRoutine = 0LL;
  QueryTable[16].Flags = 288;
  QueryTable[16].DefaultType = 67108868;
  QueryTable[16].DefaultLength = 4;
  QueryTable[17].QueryRoutine = 0LL;
  QueryTable[17].Flags = 288;
  QueryTable[17].DefaultType = 67108868;
  QueryTable[17].DefaultLength = 4;
  QueryTable[18].QueryRoutine = 0LL;
  QueryTable[18].Flags = 288;
  QueryTable[18].DefaultType = 67108868;
  QueryTable[18].DefaultLength = 4;
  QueryTable[19].QueryRoutine = 0LL;
  QueryTable[19].Flags = 288;
  QueryTable[19].DefaultType = 67108868;
  QueryTable[19].DefaultLength = 4;
  QueryTable[20].QueryRoutine = 0LL;
  QueryTable[20].Flags = 288;
  QueryTable[20].DefaultType = 67108868;
  QueryTable[20].DefaultLength = 4;
  QueryTable[21].QueryRoutine = 0LL;
  QueryTable[21].Flags = 288;
  QueryTable[21].DefaultType = 67108868;
  QueryTable[21].DefaultLength = 4;
  QueryTable[22].Name = L"ProcessSysmemOfferPeriod";
  QueryTable[22].EntryContext = &v37;
  QueryTable[22].DefaultData = &v67;
  QueryTable[23].Name = L"SegmentBalancingPolicy";
  QueryTable[23].EntryContext = &v38;
  QueryTable[23].DefaultData = &v68;
  QueryTable[24].Name = L"BugcheckOnApertureCorruption";
  QueryTable[24].EntryContext = &v39;
  QueryTable[24].DefaultData = &v69;
  QueryTable[25].Name = L"QuickApertureCorruptionCheck";
  QueryTable[25].EntryContext = &v40;
  QueryTable[25].DefaultData = &v70;
  QueryTable[26].Name = L"DirectFlipMemoryRequirement";
  QueryTable[26].EntryContext = &v41;
  QueryTable[26].DefaultData = &v71;
  QueryTable[27].Name = L"CommitProcessHeapOnDemand";
  QueryTable[27].EntryContext = &v42;
  QueryTable[27].DefaultData = &v72;
  QueryTable[28].Name = L"SegmentCleanupSizeThreshold";
  QueryTable[28].EntryContext = &v43;
  QueryTable[28].DefaultData = &v73;
  QueryTable[29].Name = L"SegmentCleanupCountThreshold";
  QueryTable[29].EntryContext = &v44;
  QueryTable[29].DefaultData = &v74;
  QueryTable[22].QueryRoutine = 0LL;
  QueryTable[22].Flags = 288;
  QueryTable[22].DefaultType = 67108868;
  QueryTable[22].DefaultLength = 4;
  QueryTable[23].QueryRoutine = 0LL;
  QueryTable[23].Flags = 288;
  QueryTable[23].DefaultType = 67108868;
  QueryTable[23].DefaultLength = 4;
  QueryTable[24].QueryRoutine = 0LL;
  QueryTable[24].Flags = 288;
  QueryTable[24].DefaultType = 67108868;
  QueryTable[24].DefaultLength = 4;
  QueryTable[25].QueryRoutine = 0LL;
  QueryTable[25].Flags = 288;
  QueryTable[25].DefaultType = 67108868;
  QueryTable[25].DefaultLength = 4;
  QueryTable[26].QueryRoutine = 0LL;
  QueryTable[26].Flags = 288;
  QueryTable[26].DefaultType = 67108868;
  QueryTable[26].DefaultLength = 4;
  QueryTable[27].QueryRoutine = 0LL;
  QueryTable[27].Flags = 288;
  QueryTable[27].DefaultType = 67108868;
  QueryTable[27].DefaultLength = 4;
  QueryTable[28].QueryRoutine = 0LL;
  QueryTable[28].Flags = 288;
  QueryTable[28].DefaultType = 67108868;
  QueryTable[28].DefaultLength = 4;
  QueryTable[29].QueryRoutine = 0LL;
  QueryTable[29].Flags = 288;
  QueryTable[29].DefaultType = 67108868;
  QueryTable[29].DefaultLength = 4;
  QueryTable[30].Flags = 288;
  QueryTable[30].DefaultType = 67108868;
  QueryTable[30].Name = L"SegmentCleanupTime";
  QueryTable[31].Flags = 288;
  QueryTable[30].EntryContext = &v45;
  QueryTable[31].DefaultType = 67108868;
  QueryTable[30].DefaultData = &v75;
  QueryTable[30].QueryRoutine = 0LL;
  QueryTable[31].Name = L"SelfRefreshVramForceEvictionTimer";
  QueryTable[30].DefaultLength = 4;
  QueryTable[31].EntryContext = &v46;
  QueryTable[31].DefaultData = &v76;
  QueryTable[31].QueryRoutine = 0LL;
  QueryTable[31].DefaultLength = 4;
  memset(&QueryTable[32], 0, sizeof(_RTL_QUERY_REGISTRY_TABLE));
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
  v4 = dword_14008C388;
  memset(dword_14008C388, 0, sizeof(dword_14008C388));
  memset(QueryTable, 0, sizeof(QueryTable));
  v5 = 0;
  v6 = 0LL;
  do
  {
    memset(v87, 0, sizeof(v87));
    *(_QWORD *)&Destination.Length = 0x400000LL;
    Destination.Buffer = (PWCH)v87;
    DestinationString = 0LL;
    String = 0LL;
    RtlInitUnicodeString(&DestinationString, L"MaxSegmentSize");
    if ( RtlAppendUnicodeStringToString(&Destination, &DestinationString) >= 0 )
    {
      *(_DWORD *)&String.Length = 0x100000;
      String.Buffer = (PWCH)&v86;
      if ( RtlIntegerToUnicodeString(v5, 0, &String) >= 0 && RtlAppendUnicodeStringToString(&Destination, &String) >= 0 )
      {
        *(_QWORD *)&v81 = Destination.Buffer;
        *(_QWORD *)&v80 = 0LL;
        *((_QWORD *)&v81 + 1) = &v15;
        *((_QWORD *)&v80 + 1) = 288LL;
        *((_QWORD *)&v82 + 1) = &v77;
        *(_OWORD *)&QueryTable[0].Name = v81;
        *(_OWORD *)&QueryTable[0].QueryRoutine = v80;
        *(_QWORD *)&v82 = 67108868LL;
        v83 = 4LL;
        *(_OWORD *)&QueryTable[0].DefaultType = v82;
        *(_QWORD *)&QueryTable[0].DefaultLength = 4LL;
        v77 = 0;
        v15 = 0;
        RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
        v7 = v15;
        *v4 = v15;
        if ( v7 )
        {
          v8 = (v7 + 4095) & 0xFFFFF000;
          if ( v8 < 0x800000 )
          {
            v8 = 0x800000;
          }
          *v4 = v8;
          WdLogSingleEntry2(4LL, v6, v8);
          WdLogGlobalForLineNumber = 248;
        }
      }
    }
    ++v5;
    ++v6;
    ++v4;
  }
  while ( v5 < 0x20 );
  WdLogSingleEntry1(4LL, v12);
  v9 = v16;
  if ( v12 < 0x5A )
  {
    v9 = v12;
  }
  dword_14008C378 = v9;
  v10 = v17;
  if ( v13 < 0x5A )
  {
    v10 = v13;
  }
  dword_14008C37C = v10;
  v11 = 0x7FFFFFF;
  WdLogGlobalForLineNumber = 256;
  if ( v14 < 0x7FFFFFF )
  {
    v11 = v14;
  }
  dword_14008C384 = v11;
  dword_14008C380 = 0;
  dword_14008C488 = v19;
  dword_14008C48C = v20;
  dword_14008C490 = v21;
  dword_14008C494 = v22;
  dword_14008C498 = v23;
  dword_14008C49C = v24;
  qword_14008C4A0 = (unsigned int)(v28 << 20);
  dword_14008C4A8 = v29;
  dword_14008C4AC = v30;
  dword_14008C4B8 = v32;
  dword_14008C4BC = v33;
  dword_14008C4E0 = v38;
  qword_14008C4B0 = (unsigned int)(10000000 * v31);
  qword_14008C4C0 = (unsigned int)(10000000 * v34);
  qword_14008C4C8 = (unsigned int)(10000000 * v35);
  qword_14008C4D0 = (unsigned int)(10000000 * v36);
  qword_14008C4D8 = (unsigned int)(10000000 * v37);
  VIDMM_GLOBAL::_Config = (v39 != 0 ? 0x10 : 0) | (v25 != 0 ? 2 : 0) | v18 & 1 | VIDMM_GLOBAL::_Config & 0xFFFFFFE0 | (4 * (v27 & 1 | (unsigned __int8)(2 * (v26 & 1)))) & 0xEF;
  dword_14008C344 = v40 != 0;
  qword_14008C350 = (unsigned __int64)v41 << 20;
  dword_14008C348 = v42 != 0;
  qword_14008C510 = (unsigned int)(v43 << 10);
  dword_14008C518 = v44;
  qword_14008C520 = (unsigned int)(10000 * v45);
  qword_14008C6D0 = 10000000LL * v46;
  VIDMM_GLOBAL::ReadCommitLimitInformation();
  VIDMM_GLOBAL::ReadWorkingSetConfiguration();
  VIDMM_GLOBAL::ReadUnusedAllocationConfiguration();
  VIDMM_GLOBAL::ReadPreparationPeriodConfiguration();
  VIDMM_GLOBAL::ReadHeapConfiguration();
  VIDMM_GLOBAL::ReadPowerConfiguration();
  VIDMM_GLOBAL::ReadGpuVaPagingHistoryConfiguration();
  VIDMM_GLOBAL::ReadGpuVaConfiguration();
  VIDMM_GLOBAL::ReadPagingConfiguration();
  VIDMM_GLOBAL::ReadTestAndStagingConfiguration();
  VIDMM_GLOBAL::ReadVPRConfiguration();
  VIDMM_GLOBAL::ReadBudgetConfiguration();
  if ( g_Feature_IntelligentCarveout )
  {
    VIDMM_GLOBAL::ReadResourcePoolConfiguration();
    VIDMM_GLOBAL::ReadIntelligentCarveoutConfiguration();
  }
}
