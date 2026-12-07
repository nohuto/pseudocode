/*
 * XREFs of NtfsUpdateDynamicRegistrySettings
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledDeviceUsageNoInline
 *     IoPerfRegistryUpdateConfig
 *     McTemplateU0q_EtwWriteTransfer
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForEachVcb
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryValueKey
 *     NtfsQueryValueKeyWithFallBack
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  unsigned int v1; // r12d
  unsigned int v2; // esi
  ULONG_PTR v3; // rdi
  __int64 v4; // rdx
  GUID *v5; // rdi
  __int64 v6; // rcx
  int v7; // r14d
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // r12d
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  int v16; // r15d
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // edi
  unsigned int v21; // eax
  int v22; // ecx
  char v23; // di
  unsigned int v24; // eax
  unsigned int v25; // edi
  unsigned __int64 v26; // rdi
  unsigned int v27; // edi
  int v28; // edi
  unsigned int v29; // edi
  unsigned int v30; // edi
  unsigned int v31; // edi
  int v32; // esi
  int v33; // edi
  unsigned int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  unsigned int v40; // ecx
  int v41; // ecx
  __int64 v42; // rcx
  unsigned int v43; // eax
  int v44; // r12d
  char v45; // r12
  int v46; // eax
  char v47; // r15
  unsigned int v48; // r8d
  bool v49; // zf
  int v50; // eax
  int v51; // ecx
  GUID *v52; // rdi
  _BYTE v53[4]; // [rsp+30h] [rbp-498h] BYREF
  ULONG v54; // [rsp+34h] [rbp-494h] BYREF
  NTSTATUS v55; // [rsp+38h] [rbp-490h]
  PVOID P; // [rsp+40h] [rbp-488h] BYREF
  UNICODE_STRING v57; // [rsp+48h] [rbp-480h] BYREF
  char v58; // [rsp+58h] [rbp-470h]
  char v59; // [rsp+59h] [rbp-46Fh]
  char v60; // [rsp+5Ah] [rbp-46Eh]
  char v61; // [rsp+5Bh] [rbp-46Dh]
  char v62; // [rsp+5Ch] [rbp-46Ch]
  char v63; // [rsp+5Dh] [rbp-46Bh]
  char v64; // [rsp+5Eh] [rbp-46Ah]
  char v65; // [rsp+5Fh] [rbp-469h]
  char v66; // [rsp+60h] [rbp-468h]
  char v67; // [rsp+61h] [rbp-467h]
  char v68; // [rsp+62h] [rbp-466h]
  char v69; // [rsp+63h] [rbp-465h]
  char v70; // [rsp+64h] [rbp-464h]
  char v71; // [rsp+65h] [rbp-463h]
  UNICODE_STRING v72; // [rsp+68h] [rbp-460h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-450h] BYREF
  unsigned int v74; // [rsp+88h] [rbp-440h]
  int v75; // [rsp+8Ch] [rbp-43Ch]
  int v76; // [rsp+90h] [rbp-438h]
  int v77; // [rsp+94h] [rbp-434h]
  int v78; // [rsp+98h] [rbp-430h]
  int v79; // [rsp+9Ch] [rbp-42Ch]
  unsigned int v80; // [rsp+A0h] [rbp-428h]
  int v81; // [rsp+A4h] [rbp-424h]
  int v82; // [rsp+A8h] [rbp-420h]
  int v83; // [rsp+ACh] [rbp-41Ch]
  int v84; // [rsp+B0h] [rbp-418h]
  int v85; // [rsp+B4h] [rbp-414h]
  unsigned int v86; // [rsp+B8h] [rbp-410h]
  unsigned int v87; // [rsp+BCh] [rbp-40Ch]
  int v88; // [rsp+C0h] [rbp-408h]
  int v89; // [rsp+C4h] [rbp-404h]
  int v90; // [rsp+C8h] [rbp-400h]
  UNICODE_STRING v91; // [rsp+D0h] [rbp-3F8h] BYREF
  unsigned int v92; // [rsp+E0h] [rbp-3E8h]
  unsigned int v93; // [rsp+E4h] [rbp-3E4h]
  int v94; // [rsp+E8h] [rbp-3E0h]
  int v95; // [rsp+ECh] [rbp-3DCh]
  int v96; // [rsp+F0h] [rbp-3D8h]
  int v97; // [rsp+F4h] [rbp-3D4h]
  int v98; // [rsp+F8h] [rbp-3D0h]
  int v99; // [rsp+FCh] [rbp-3CCh]
  int v100; // [rsp+100h] [rbp-3C8h]
  int v101; // [rsp+104h] [rbp-3C4h]
  int v102; // [rsp+108h] [rbp-3C0h]
  GUID *v103; // [rsp+110h] [rbp-3B8h] BYREF
  int v104; // [rsp+118h] [rbp-3B0h]
  int v105; // [rsp+11Ch] [rbp-3ACh]
  int v106; // [rsp+120h] [rbp-3A8h]
  int v107; // [rsp+124h] [rbp-3A4h]
  int v108; // [rsp+128h] [rbp-3A0h]
  int v109; // [rsp+12Ch] [rbp-39Ch]
  int v110; // [rsp+130h] [rbp-398h]
  unsigned int v111; // [rsp+134h] [rbp-394h]
  int v112; // [rsp+138h] [rbp-390h]
  int v113; // [rsp+13Ch] [rbp-38Ch]
  int v114; // [rsp+140h] [rbp-388h]
  int v115; // [rsp+144h] [rbp-384h]
  unsigned int v116; // [rsp+148h] [rbp-380h]
  int v117; // [rsp+14Ch] [rbp-37Ch]
  unsigned int v118; // [rsp+150h] [rbp-378h]
  int v119; // [rsp+154h] [rbp-374h]
  int v120; // [rsp+158h] [rbp-370h]
  int v121; // [rsp+15Ch] [rbp-36Ch]
  int v122; // [rsp+160h] [rbp-368h]
  unsigned int v123; // [rsp+164h] [rbp-364h]
  int v124; // [rsp+168h] [rbp-360h]
  __int64 v125; // [rsp+170h] [rbp-358h]
  __int64 v126; // [rsp+178h] [rbp-350h]
  int v127; // [rsp+180h] [rbp-348h]
  int v128; // [rsp+184h] [rbp-344h]
  int v129; // [rsp+188h] [rbp-340h]
  _OWORD v130[2]; // [rsp+190h] [rbp-338h] BYREF
  __int64 v131; // [rsp+1B0h] [rbp-318h]
  _BYTE v132[560]; // [rsp+1C0h] [rbp-308h] BYREF
  char v133; // [rsp+3F0h] [rbp-D8h] BYREF

  memset(v132, 0, 0x228uLL);
  v103 = (GUID *)v132;
  memset(v130, 0, sizeof(v130));
  v131 = 0LL;
  v64 = 0;
  DestinationString = 0LL;
  v72 = 0LL;
  v57 = 0LL;
  v54 = 156;
  P = &v133;
  v53[0] = 0;
  v109 = 0;
  v62 = 0;
  v115 = 0;
  v68 = 0;
  v110 = 0;
  v107 = 1;
  v106 = 1;
  v93 = 0;
  v92 = 0;
  v80 = 16;
  v94 = 16;
  v69 = 0;
  v1 = 1;
  v95 = 1;
  v70 = 0;
  v97 = 1;
  v96 = 1;
  v71 = 0;
  v87 = 0;
  v65 = 0;
  v119 = 0;
  v66 = 0;
  v102 = 70;
  v104 = 8;
  v128 = 100000;
  v129 = 25;
  v59 = 0;
  v60 = 0;
  v120 = 0;
  v67 = 0;
  v98 = -2147483645;
  v108 = -2147483645;
  v116 = 0;
  v121 = 3;
  v122 = 0;
  v82 = 0;
  v81 = 0;
  v83 = 0;
  v74 = 0;
  v90 = 0;
  v89 = 0;
  v85 = 0;
  v84 = 0;
  v112 = 0;
  v61 = 0;
  v105 = 30000;
  v58 = 0;
  v100 = 2;
  v99 = 2;
  v86 = 0x4000;
  v101 = 0x4000;
  v113 = 0;
  v126 = 0x40000000LL;
  v125 = 0x40000000LL;
  v2 = 65534;
  v75 = 65534;
  v77 = 32;
  v76 = 32;
  v79 = 512;
  v78 = 512;
  v114 = 4;
  v88 = 0x4000;
  v63 = 0;
  if ( byte_1400993DA != 1 )
  {
    v77 = 512;
    v76 = 512;
    v79 = 0x2000;
    v78 = 0x2000;
  }
  v3 = NtfsInitializeTopLevelIrp((__int64)v130, 0, 0LL);
  memset(v132, 0, 0x228uLL);
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v103) >= 0 )
  {
    v4 = v3;
    v5 = v103;
    NtfsUpdateIrpContextWithTopLevel((__int64)v103, v4);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v91 = *(UNICODE_STRING *)L"fh";
    v7 = NtfsInitializeCompatibilityModeKeyPath(v6);
    if ( v7 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
      v72 = *(UNICODE_STRING *)L"z|";
      do
      {
        if ( v7 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((__int64)v5);
        }
        if ( v5 )
        {
          NtfsPreRequestProcessingExtend((__int64)v5, v7);
        }
        v57.Buffer = L"DisableDeleteNotification";
        *(_DWORD *)&v57.Length = 3407922;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
          if ( v55 >= 0 )
          {
            v109 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          }
        }
        else
        {
          v109 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"DisableDeleteNotificationDrain";
        *(_DWORD *)&v57.Length = 4063292;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v115 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"NtfsDisable8dot3NameCreation";
        *(_DWORD *)&v57.Length = 3801144;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 && (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 < 0) )
        {
          v8 = 2;
        }
        else
        {
          v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v8 > 3 )
        {
          v8 = 2;
        }
        v127 = v8;
        v57.Buffer = (PWCH)L"NtfsDisableLastAccessUpdate";
        *(_DWORD *)&v57.Length = 3670070;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
          if ( v55 >= 0 )
          {
            v98 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
            v108 = v98;
          }
        }
        else
        {
          v98 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          v108 = v98;
          dword_140099CC4 |= 0x40000000u;
        }
        v57.Buffer = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        *(_DWORD *)&v57.Length = 6029402;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v116 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"NtfsForceReadOnlyMount";
        *(_DWORD *)&v57.Length = 3014700;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v117 = 0;
        }
        else
        {
          v117 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"NtfsDisableFileMetadataOptimization";
        *(_DWORD *)&v57.Length = 4718662;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
          if ( v55 >= 0 )
          {
            v110 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          }
        }
        else
        {
          v110 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"NtfsDisableCompressionDelayedAllocation";
        *(_DWORD *)&v57.Length = 5242958;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v106 = v9;
        }
        else
        {
          v9 = v107;
        }
        if ( v9 > 1 )
        {
          v9 = 1;
        }
        v107 = v9;
        v106 = v9;
        v57.Buffer = L"NtfsDisableCompressionLimit";
        *(_DWORD *)&v57.Length = 3670070;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v92 = v10;
        }
        else
        {
          v10 = v93;
        }
        if ( v10 > 1 )
        {
          v10 = 0;
        }
        v93 = v10;
        v92 = v10;
        v57.Buffer = L"NtfsDisableSpotCorruptionHandling";
        *(_DWORD *)&v57.Length = 4456514;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
          if ( v55 >= 0 )
          {
            v80 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            v94 = v80;
          }
        }
        else
        {
          v80 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v94 = v80;
        }
        v57.Buffer = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        *(_DWORD *)&v57.Length = 5636180;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v1 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v95 = v1;
        }
        if ( v1 > 0xF )
        {
          v1 = 1;
        }
        v123 = v1;
        v95 = v1;
        v57.Buffer = L"NtfsMaxFspWorkerThreadsPerVolume";
        *(_DWORD *)&v57.Length = 4325440;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v87 = v11;
          if ( v11 )
          {
            if ( v11 >= 4 )
            {
              if ( v11 > 0x3E8 )
              {
                v11 = 1000;
              }
              v87 = v11;
            }
            else
            {
              v87 = 4;
            }
          }
          else
          {
            v87 = 10;
          }
          v65 = 1;
        }
        v57.Buffer = L"NtfsMinTrimTotalSize";
        *(_DWORD *)&v57.Length = 2752552;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v12 = 0x100000;
        }
        else
        {
          v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v12 < 0x200000 )
          {
            v12 = 0x200000;
          }
        }
        v57.Buffer = L"NtfsMaxTrimTotalSize";
        *(_DWORD *)&v57.Length = 2752552;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v111 = 0x40000000;
        }
        else
        {
          v111 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v111 < NtfsMinTrimTotalSize )
          {
            v111 = NtfsMinTrimTotalSize;
          }
        }
        v57.Buffer = L"NtfsTrimListLengthThreshold";
        *(_DWORD *)&v57.Length = 3670070;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v124 = 100000;
        }
        else
        {
          v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v124 = v13;
          if ( v13 < 0x2710 && v13 )
          {
            goto LABEL_79;
          }
        }
        v60 = 1;
LABEL_79:
        v57.Buffer = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        *(_DWORD *)&v57.Length = 5767254;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v118 = 60000;
        }
        else
        {
          v118 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"NtfsFlushTrimRequestsOnDismount";
        *(_DWORD *)&v57.Length = 4194366;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        NtfsFlushTrimRequestsOnDismount = v55 >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        v57.Buffer = L"NtfsAllowMaximumSupportedHardLinks";
        *(_DWORD *)&v57.Length = 4587588;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        NtfsAllowMaximumSupportedHardLinks = v55 >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        v57.Buffer = L"NtfsDisableTrueAsyncCachedReads";
        *(_DWORD *)&v57.Length = 4194366;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v119 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v66 = 1;
        }
        v57.Buffer = L"NtfsFileMetadataOptimizationThreshold";
        *(_DWORD *)&v57.Length = 4980810;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v102 = v14;
          if ( v14 >= 0xA )
          {
            if ( v14 > 0x5A )
            {
              v14 = 90;
            }
            v102 = v14;
          }
          else
          {
            v102 = 10;
          }
        }
        v57.Buffer = L"NtfsMaxFileMetadataOptimizationThread";
        *(_DWORD *)&v57.Length = 4980810;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v104 = v15;
          if ( v15 )
          {
            if ( v15 > 0x3E8 )
            {
              v15 = 1000;
            }
            v104 = v15;
          }
          else
          {
            v104 = 1;
          }
        }
        v57.Buffer = L"NtfsEnableDirectAccess";
        *(_DWORD *)&v57.Length = 3014700;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v120 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v67 = 1;
        }
        v57.Buffer = L"NtfsEnableDirCaseSensitivity";
        *(_DWORD *)&v57.Length = 3801144;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v121 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"NtfsAllowQueryFreeSpaceConsiderPool";
        *(_DWORD *)&v57.Length = 4718662;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v122 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"AllowHardLinkWithNoAccess";
        *(_DWORD *)&v57.Length = 3407922;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 && (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 < 0) )
        {
          v16 = 0;
        }
        else
        {
          v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"NtfsParallelFlushThreshold";
        *(_DWORD *)&v57.Length = 3538996;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v81 = v17;
        }
        else
        {
          v17 = v82;
        }
        if ( !v17 )
        {
          v17 = 1000;
LABEL_122:
          v81 = v17;
          v82 = v17;
          goto LABEL_123;
        }
        if ( v17 >= 0x64 )
        {
          if ( v17 > 0xF4240 )
          {
            v17 = 1000000;
          }
          goto LABEL_122;
        }
        v82 = 100;
        v81 = 100;
LABEL_123:
        v57.Buffer = L"NtfsParallelFlushWorkers";
        *(_DWORD *)&v57.Length = 3276848;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v18 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v74 = v18;
        }
        else
        {
          v18 = v83;
        }
        if ( v18 )
        {
          if ( v18 > 2 * NtfsNumberProcessors )
          {
            v18 = 2 * NtfsNumberProcessors;
          }
        }
        else
        {
          v74 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
          v18 = 16;
          if ( v74 < 0x10 )
          {
            v18 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
          }
        }
        v74 = v18;
        v83 = v18;
        v57.Buffer = L"NtfsMinLengthForAZeroWorker";
        *(_DWORD *)&v57.Length = 3670070;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v19 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v89 = v19;
        }
        else
        {
          v19 = v90;
        }
        if ( v19 )
        {
          if ( v19 < 0x400000 )
          {
            v19 = 0x400000;
          }
          v90 = v19;
          v89 = v19;
        }
        else
        {
          v90 = 0x8000000;
          v89 = 0x8000000;
        }
        v57.Buffer = L"NtfsParallelZeroWorkers";
        *(_DWORD *)&v57.Length = 3145774;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v20 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v84 = v20;
        }
        else
        {
          v20 = v85;
        }
        if ( v20 )
        {
          if ( v20 > 0x10 )
          {
            v20 = 16;
          }
          v85 = v20;
          v84 = v20;
        }
        else
        {
          v85 = 1;
          v84 = 1;
        }
        v57.Buffer = L"NtfsLockSystemFilePages";
        *(_DWORD *)&v57.Length = 3145774;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v96 = v21;
        }
        else
        {
          v21 = v97;
        }
        if ( v21 > 3 )
        {
          v21 = 1;
        }
        v97 = v21;
        v96 = v21;
        v57.Buffer = L"NtfsDisableIoPerf";
        *(_DWORD *)&v57.Length = 2359330;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
          if ( v55 < 0 )
          {
            goto LABEL_162;
          }
          v112 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v112 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v61 = 1;
LABEL_162:
        v57.Buffer = L"NtfsMaxAcceptableLatency";
        *(_DWORD *)&v57.Length = 3276848;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
          if ( v55 < 0 )
          {
            v23 = v58;
            v22 = v105;
          }
          else
          {
            v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            v105 = v22;
            v23 = 1;
            v58 = 1;
          }
          if ( !v23 )
          {
            goto LABEL_171;
          }
        }
        else
        {
          v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v105 = v22;
          v58 = 1;
        }
        if ( v22 == dword_14009887C || (unsigned int)(v22 - 1) > 0x1D4BF )
        {
          v58 = 0;
        }
LABEL_171:
        v57.Buffer = L"NtfsKsrVersion";
        *(_DWORD *)&v57.Length = 1966108;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v24 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v99 = v24;
        }
        else
        {
          v24 = v100;
        }
        if ( v24 > 2 )
        {
          v24 = 0;
        }
        v100 = v24;
        v99 = v24;
        v57.Buffer = L"NtfsMaxDelayCloseCount";
        *(_DWORD *)&v57.Length = 3014700;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v25 = v86;
        }
        else
        {
          v25 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v101 = v25;
        }
        if ( v25 >= 0x10 )
        {
          if ( v25 > 0x4000 )
          {
            v25 = 0x4000;
          }
          v86 = v25;
          v101 = v25;
        }
        else
        {
          v86 = 16;
          v101 = 16;
        }
        v57.Buffer = L"NtfsCachedRunsBinMaxLengthInBytes";
        *(_DWORD *)&v57.Length = 4456514;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v26 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
          v125 = v26;
        }
        else
        {
          v26 = v126;
        }
        if ( v26 )
        {
          if ( v26 < 0x4000000 )
          {
            v26 = 0x4000000LL;
          }
          v126 = v26;
          v125 = v26;
        }
        else
        {
          v126 = 0x40000000LL;
          v125 = 0x40000000LL;
        }
        v57.Buffer = L"NtfsDefaultTier";
        *(_DWORD *)&v57.Length = 2097182;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 < 0 )
        {
          v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
          if ( v55 >= 0 )
          {
            v113 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          }
        }
        else
        {
          v113 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v57.Buffer = L"NtfsMaxCachedRuns";
        *(_DWORD *)&v57.Length = 2359330;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v2 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v75 = v2;
          if ( v2 )
          {
            if ( v2 >= 0x2328 )
            {
              if ( v2 > 0xFFFE )
              {
                v2 = 65534;
              }
            }
            else
            {
              v2 = 9000;
            }
          }
          else
          {
            v2 = 65534;
          }
          v75 = v2;
        }
        v57.Buffer = L"NtfsInitialCachedRuns";
        *(_DWORD *)&v57.Length = 2883626;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v27 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v76 = v27;
          if ( v27 )
          {
            if ( v27 >= 0x20 )
            {
              if ( v27 > v2 )
              {
                v27 = v2;
              }
              v77 = v27;
              v76 = v27;
            }
            else
            {
              v77 = 32;
              v76 = 32;
            }
          }
          else
          {
            v28 = 512;
            if ( byte_1400993DA == 1 )
            {
              v28 = 32;
            }
            v77 = v28;
            v76 = v28;
          }
        }
        v57.Buffer = L"NtfsCachedRunsDelta";
        *(_DWORD *)&v57.Length = 2621478;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v29 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v78 = v29;
          if ( !v29 )
          {
            v29 = 0x2000;
            if ( byte_1400993DA == 1 )
            {
              v29 = 512;
            }
LABEL_225:
            v78 = v29;
            v79 = v29;
            goto LABEL_226;
          }
          if ( v29 >= 0x200 )
          {
            if ( v29 > v2 )
            {
              v29 = v2;
            }
            goto LABEL_225;
          }
          v79 = 512;
          v78 = 512;
        }
LABEL_226:
        v57.Buffer = L"NtfsCachedRunsLimitMode";
        *(_DWORD *)&v57.Length = 3145774;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v30 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v114 = v30;
          if ( !v30 || v30 > 4 )
          {
            v114 = 4;
          }
        }
        v57.Buffer = L"NtfsCachedRunsInsertLimit";
        *(_DWORD *)&v57.Length = 3407922;
        v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53);
        if ( v55 >= 0 )
        {
          v31 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v88 = v31;
          if ( v31 )
          {
            if ( v31 >= 0x400 )
            {
              if ( v31 > v2 )
              {
                v31 = v2;
              }
              v88 = v31;
            }
            else
            {
              v88 = 1024;
            }
          }
          else
          {
            v88 = 0x4000;
          }
        }
        v32 = 1;
        v57.Buffer = L"NtfsLimitPhysicalSectorSize";
        *(_DWORD *)&v57.Length = 3670070;
        v55 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        if ( v55 >= 0 || (v55 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 >= 0) )
        {
          v32 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v33 = Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledDeviceUsageNoInline() != 0;
        v57.Buffer = L"EnforceDirectoryChangeNotificationPermissionCheck";
        *(_DWORD *)&v57.Length = 6553698;
        v7 = NtfsQueryValueKey(&v91, &v57, &v54, &P, v53);
        v55 = v7;
        if ( v7 >= 0
          || (v7 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v72, &v57, &v54, &P, v53), v55 = v7, v7 >= 0) )
        {
          v33 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v64 = 1;
        v34 = dword_1400998B8;
        if ( v109 == 1 )
        {
          if ( (dword_1400998B8 & 0x80000) != 0 )
          {
            goto LABEL_250;
          }
          v34 = dword_1400998B8 | 0x80000;
        }
        else
        {
          if ( (dword_1400998B8 & 0x80000) == 0 )
          {
            goto LABEL_250;
          }
          v34 = dword_1400998B8 & 0xFFF7FFFF;
        }
        dword_1400998B8 = v34;
        v62 = 1;
LABEL_250:
        if ( v115 == 1 )
        {
          v35 = v34 | 0x20000;
        }
        else
        {
          v35 = v34 & 0xFFFDFFFF;
        }
        dword_1400998B8 = v35;
        if ( dword_1400995B4 != v127 )
        {
          dword_1400995B4 = v127;
          v68 = 1;
        }
        dword_140099CC4 = v98;
        qword_140099CC8 = (unsigned __int64)v116 << 30;
        if ( v117 )
        {
          v36 = v35 | 0x10;
        }
        else
        {
          v36 = v35 & 0xFFFFFFEF;
        }
        dword_1400998B8 = v36;
        if ( (v110 & 1) != 0 )
        {
          v37 = v36 | 4;
        }
        else
        {
          v37 = v36 & 0xFFFFFFFB;
        }
        dword_1400998B8 = v37;
        if ( (v110 & 2) != 0 )
        {
          v38 = v37 | 8;
        }
        else
        {
          v38 = v37 & 0xFFFFFFF7;
        }
        dword_1400998B8 = v38;
        if ( v107 == 1 )
        {
          v39 = v38 | 0x100;
        }
        else
        {
          v39 = v38 & 0xFFFFFEFF;
        }
        dword_1400998B8 = v39;
        if ( v93 == 1 )
        {
          v40 = v39 | 0x200;
        }
        else
        {
          v40 = v39 & 0xFFFFFDFF;
        }
        dword_1400998B8 = v40;
        if ( v80 <= 0xF )
        {
          v41 = v80;
        }
        else
        {
          v41 = (v40 >> 14) & 1;
          v80 = v41;
          v94 = v41;
        }
        if ( dword_1400995B8 != v41 )
        {
          dword_1400995B8 = v41;
          v69 = 1;
        }
        v42 = v123;
        if ( dword_1400995BC != v123 )
        {
          dword_1400995BC = v123;
          v70 = 1;
        }
        if ( v65 )
        {
          if ( a1 )
          {
            v42 = v87;
            if ( dword_140099CB0 != v87 )
            {
              dword_140099CB0 = v87;
              dword_140099CC0 = v87 < 0x2EE ? 1000 : 2000;
            }
          }
        }
        if ( NtfsMaxTrimTotalSize < v12 )
        {
          v12 = NtfsMaxTrimTotalSize;
          v59 = 1;
        }
        v43 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize != v12 )
        {
          if ( (!v103 || (v103[1].Data1 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v42, &ntfsinit_c6415, v12);
          }
          v43 = v12;
          NtfsMinTrimTotalSize = v12;
          v59 = 1;
        }
        v44 = v111;
        if ( v111 < v43 )
        {
          v44 = v43;
        }
        if ( NtfsMaxTrimTotalSize == v44 )
        {
          v45 = v59;
        }
        else
        {
          if ( (!v103 || (v103[1].Data1 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v42, &ntfsinit_c6436, v44);
          }
          NtfsMaxTrimTotalSize = v44;
          v45 = 1;
          v59 = 1;
        }
        if ( v60 )
        {
          NtfsTrimListLengthThreshold = v124;
        }
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v118 / (unsigned int)dword_1400995B0;
        if ( v66 )
        {
          if ( v119 )
          {
            if ( v119 == 1 )
            {
              LOBYTE(word_140099CD0) = 1;
            }
          }
          else
          {
            LOBYTE(word_140099CD0) = 0;
          }
        }
        if ( v102 != dword_140099CB4 )
        {
          dword_140099CB4 = v102;
        }
        if ( v104 != dword_140099AA4 )
        {
          dword_140099AA4 = v104;
        }
        if ( v128 != dword_140099CB8 )
        {
          dword_140099CB8 = 100000;
        }
        if ( v129 != dword_140099CBC )
        {
          dword_140099CBC = 25;
        }
        if ( v67 )
        {
          HIBYTE(word_140099CD0) = v120 != 0;
        }
        dword_140099CD4 = v121;
        if ( v122 )
        {
          if ( dword_1400998B8 >= 0 )
          {
            v46 = dword_1400998B8 | 0x80000000;
LABEL_320:
            dword_1400998B8 = v46;
          }
        }
        else if ( dword_1400998B8 < 0 )
        {
          v46 = dword_1400998B8 & 0x7FFFFFFF;
          goto LABEL_320;
        }
        byte_140099CD2 = v16 == 1;
        dword_140099CD8 = v82;
        dword_140099CDC = v83;
        dword_140099E60 = v90;
        dword_140099E64 = v85;
        if ( dword_140099E14 != v97 )
        {
          dword_140099E14 = v97;
          v71 = 1;
        }
        if ( v61 )
        {
          IoPerfRegistryConfig = v112 != 0;
        }
        v47 = v58;
        if ( v58 )
        {
          dword_14009887C = v105;
        }
        dword_140099DEC = v100;
        v48 = NtfsMaxDelayCloseCount;
        if ( !NtfsMaxDelayCloseCount )
        {
          v48 = 0x4000;
          NtfsMaxDelayCloseCount = 0x4000;
        }
        if ( v86 < v48 )
        {
          NtfsMinDelayCloseCount = 4 * v86 / 5;
          NtfsMaxDelayCloseCount = v86;
        }
        else
        {
          NtfsMaxDelayCloseCount = v86;
          NtfsMinDelayCloseCount = 4 * v86 / 5;
        }
        v49 = FsRtlIsMobileOS() == 0;
        v50 = NtfsMinDelayCloseCount;
        if ( v49 )
        {
          v50 = 2 * NtfsMinDelayCloseCount;
        }
        NtfsThrottleCreates = v50;
        if ( qword_140099E58 != v126 )
        {
          qword_140099E58 = v126;
          v63 = 1;
        }
        v51 = v113;
        if ( (unsigned int)(v113 - 1) > 1 )
        {
          v51 = (byte_1400993DA == 1) + 1;
        }
        dword_140099E6C = v51;
        if ( word_140099E70 != (_WORD)v75 )
        {
          word_140099E70 = v75;
          v63 = 1;
        }
        word_140099E72 = v77;
        word_140099E74 = v79;
        dword_140099E78 = v114;
        word_140099E7C = v88;
        byte_140099E56 = v32 != 0;
        byte_140099E7E = v33 != 0;
        ExReleaseResourceLite(&Resource);
        v64 = 0;
        if ( a1 )
        {
          v52 = v103;
          if ( v62 )
          {
            NtfsForEachVcb(
              (__int64)v103,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0);
          }
          if ( v45 )
          {
            NtfsForEachVcb(
              (__int64)v52,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0);
          }
          if ( v68 )
          {
            NtfsForEachVcb(
              (__int64)v52,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0);
          }
          if ( v69 || v70 )
          {
            NtfsForEachVcb(
              (__int64)v52,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0);
          }
          if ( v71 )
          {
            NtfsForEachVcb(
              (__int64)v52,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1);
          }
          if ( v63 )
          {
            NtfsForEachVcb(
              (__int64)v52,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateVcbStateToReloadClusters,
              0LL,
              0);
          }
          if ( v47 )
          {
            IoPerfRegistryUpdateConfig();
          }
        }
        v5 = v103;
        NtfsExtendedCompleteRequestInternal((__int64)v103, 0LL, 0, 0, 1);
        v1 = v123;
        v2 = v75;
      }
      while ( v7 == -1073741608 || v7 == -1073741432 );
    }
    if ( v53[0] )
    {
      ExFreePoolWithTag(P, 0);
    }
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
