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
  int v6; // r14d
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // r12d
  unsigned int v11; // r12d
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  int v15; // r15d
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // eax
  int v21; // ecx
  char v22; // di
  unsigned int v23; // eax
  unsigned int v24; // edi
  unsigned __int64 v25; // rdi
  unsigned int v26; // edi
  int v27; // edi
  unsigned int v28; // edi
  unsigned int v29; // edi
  unsigned int v30; // edi
  int v31; // esi
  __int64 v32; // rdi
  unsigned int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  unsigned int v39; // ecx
  int v40; // ecx
  __int64 v41; // rcx
  unsigned int v42; // eax
  int v43; // r12d
  char v44; // r12
  int v45; // eax
  char v46; // r15
  unsigned int v47; // r8d
  bool v48; // zf
  int v49; // eax
  int v50; // ecx
  GUID *v51; // rdi
  _BYTE v52[4]; // [rsp+30h] [rbp-498h] BYREF
  ULONG v53; // [rsp+34h] [rbp-494h] BYREF
  NTSTATUS v54; // [rsp+38h] [rbp-490h]
  PVOID P; // [rsp+40h] [rbp-488h] BYREF
  UNICODE_STRING v56; // [rsp+48h] [rbp-480h] BYREF
  char v57; // [rsp+58h] [rbp-470h]
  char v58; // [rsp+59h] [rbp-46Fh]
  char v59; // [rsp+5Ah] [rbp-46Eh]
  char v60; // [rsp+5Bh] [rbp-46Dh]
  char v61; // [rsp+5Ch] [rbp-46Ch]
  char v62; // [rsp+5Dh] [rbp-46Bh]
  char v63; // [rsp+5Eh] [rbp-46Ah]
  char v64; // [rsp+5Fh] [rbp-469h]
  char v65; // [rsp+60h] [rbp-468h]
  char v66; // [rsp+61h] [rbp-467h]
  char v67; // [rsp+62h] [rbp-466h]
  char v68; // [rsp+63h] [rbp-465h]
  char v69; // [rsp+64h] [rbp-464h]
  char v70; // [rsp+65h] [rbp-463h]
  UNICODE_STRING v71; // [rsp+68h] [rbp-460h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-450h] BYREF
  unsigned int v73; // [rsp+88h] [rbp-440h]
  int v74; // [rsp+8Ch] [rbp-43Ch]
  int v75; // [rsp+90h] [rbp-438h]
  int v76; // [rsp+94h] [rbp-434h]
  int v77; // [rsp+98h] [rbp-430h]
  int v78; // [rsp+9Ch] [rbp-42Ch]
  unsigned int v79; // [rsp+A0h] [rbp-428h]
  int v80; // [rsp+A4h] [rbp-424h]
  int v81; // [rsp+A8h] [rbp-420h]
  int v82; // [rsp+ACh] [rbp-41Ch]
  int v83; // [rsp+B0h] [rbp-418h]
  int v84; // [rsp+B4h] [rbp-414h]
  unsigned int v85; // [rsp+B8h] [rbp-410h]
  unsigned int v86; // [rsp+BCh] [rbp-40Ch]
  int v87; // [rsp+C0h] [rbp-408h]
  int v88; // [rsp+C4h] [rbp-404h]
  int v89; // [rsp+C8h] [rbp-400h]
  UNICODE_STRING v90; // [rsp+D0h] [rbp-3F8h] BYREF
  unsigned int v91; // [rsp+E0h] [rbp-3E8h]
  unsigned int v92; // [rsp+E4h] [rbp-3E4h]
  int v93; // [rsp+E8h] [rbp-3E0h]
  int v94; // [rsp+ECh] [rbp-3DCh]
  int v95; // [rsp+F0h] [rbp-3D8h]
  int v96; // [rsp+F4h] [rbp-3D4h]
  int v97; // [rsp+F8h] [rbp-3D0h]
  int v98; // [rsp+FCh] [rbp-3CCh]
  int v99; // [rsp+100h] [rbp-3C8h]
  int v100; // [rsp+104h] [rbp-3C4h]
  int v101; // [rsp+108h] [rbp-3C0h]
  GUID *v102; // [rsp+110h] [rbp-3B8h] BYREF
  int v103; // [rsp+118h] [rbp-3B0h]
  int v104; // [rsp+11Ch] [rbp-3ACh]
  int v105; // [rsp+120h] [rbp-3A8h]
  int v106; // [rsp+124h] [rbp-3A4h]
  int v107; // [rsp+128h] [rbp-3A0h]
  int v108; // [rsp+12Ch] [rbp-39Ch]
  int v109; // [rsp+130h] [rbp-398h]
  unsigned int v110; // [rsp+134h] [rbp-394h]
  int v111; // [rsp+138h] [rbp-390h]
  int v112; // [rsp+13Ch] [rbp-38Ch]
  int v113; // [rsp+140h] [rbp-388h]
  int v114; // [rsp+144h] [rbp-384h]
  unsigned int v115; // [rsp+148h] [rbp-380h]
  int v116; // [rsp+14Ch] [rbp-37Ch]
  unsigned int v117; // [rsp+150h] [rbp-378h]
  int v118; // [rsp+154h] [rbp-374h]
  int v119; // [rsp+158h] [rbp-370h]
  int v120; // [rsp+15Ch] [rbp-36Ch]
  int v121; // [rsp+160h] [rbp-368h]
  unsigned int v122; // [rsp+164h] [rbp-364h]
  int v123; // [rsp+168h] [rbp-360h]
  __int64 v124; // [rsp+170h] [rbp-358h]
  __int64 v125; // [rsp+178h] [rbp-350h]
  int v126; // [rsp+180h] [rbp-348h]
  int v127; // [rsp+184h] [rbp-344h]
  int v128; // [rsp+188h] [rbp-340h]
  _OWORD v129[2]; // [rsp+190h] [rbp-338h] BYREF
  __int64 v130; // [rsp+1B0h] [rbp-318h]
  _BYTE v131[560]; // [rsp+1C0h] [rbp-308h] BYREF
  char v132; // [rsp+3F0h] [rbp-D8h] BYREF

  memset(v131, 0, 0x228uLL);
  v102 = (GUID *)v131;
  memset(v129, 0, sizeof(v129));
  v130 = 0LL;
  v63 = 0;
  DestinationString = 0LL;
  v71 = 0LL;
  v56 = 0LL;
  v53 = 156;
  P = &v132;
  v52[0] = 0;
  v108 = 0;
  v61 = 0;
  v114 = 0;
  v67 = 0;
  v109 = 0;
  v106 = 1;
  v105 = 1;
  v92 = 0;
  v91 = 0;
  v79 = 16;
  v93 = 16;
  v68 = 0;
  v1 = 1;
  v94 = 1;
  v69 = 0;
  v96 = 1;
  v95 = 1;
  v70 = 0;
  v86 = 0;
  v64 = 0;
  v118 = 0;
  v65 = 0;
  v101 = 70;
  v103 = 8;
  v127 = 100000;
  v128 = 25;
  v58 = 0;
  v59 = 0;
  v119 = 0;
  v66 = 0;
  v97 = -2147483645;
  v107 = -2147483645;
  v115 = 0;
  v120 = 3;
  v121 = 0;
  v81 = 0;
  v80 = 0;
  v82 = 0;
  v73 = 0;
  v89 = 0;
  v88 = 0;
  v84 = 0;
  v83 = 0;
  v111 = 0;
  v60 = 0;
  v104 = 30000;
  v57 = 0;
  v99 = 2;
  v98 = 2;
  v85 = 0x4000;
  v100 = 0x4000;
  v112 = 0;
  v125 = 0x40000000LL;
  v124 = 0x40000000LL;
  v2 = 65534;
  v74 = 65534;
  v76 = 32;
  v75 = 32;
  v78 = 512;
  v77 = 512;
  v113 = 4;
  v87 = 0x4000;
  v62 = 0;
  if ( byte_1400993DA != 1 )
  {
    v76 = 512;
    v75 = 512;
    v78 = 0x2000;
    v77 = 0x2000;
  }
  v3 = NtfsInitializeTopLevelIrp((__int64)v129, 0, 0LL);
  memset(v131, 0, 0x228uLL);
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v102) >= 0 )
  {
    v4 = v3;
    v5 = v102;
    NtfsUpdateIrpContextWithTopLevel((__int64)v102, v4);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v90 = *(UNICODE_STRING *)L"fh";
    v6 = NtfsInitializeCompatibilityModeKeyPath();
    if ( v6 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
      v71 = *(UNICODE_STRING *)L"z|";
      do
      {
        if ( v6 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((__int64)v5);
        }
        if ( v5 )
        {
          NtfsPreRequestProcessingExtend((__int64)v5, v6);
        }
        v56.Buffer = L"DisableDeleteNotification";
        *(_DWORD *)&v56.Length = 3407922;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
          if ( v54 >= 0 )
          {
            v108 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          }
        }
        else
        {
          v108 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"DisableDeleteNotificationDrain";
        *(_DWORD *)&v56.Length = 4063292;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v114 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"NtfsDisable8dot3NameCreation";
        *(_DWORD *)&v56.Length = 3801144;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 && (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 < 0) )
        {
          v7 = 2;
        }
        else
        {
          v7 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v7 > 3 )
        {
          v7 = 2;
        }
        v126 = v7;
        v56.Buffer = (PWCH)L"NtfsDisableLastAccessUpdate";
        *(_DWORD *)&v56.Length = 3670070;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
          if ( v54 >= 0 )
          {
            v97 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
            v107 = v97;
          }
        }
        else
        {
          v97 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          v107 = v97;
          dword_140099CC4 |= 0x40000000u;
        }
        v56.Buffer = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        *(_DWORD *)&v56.Length = 6029402;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v115 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"NtfsForceReadOnlyMount";
        *(_DWORD *)&v56.Length = 3014700;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v116 = 0;
        }
        else
        {
          v116 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"NtfsDisableFileMetadataOptimization";
        *(_DWORD *)&v56.Length = 4718662;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
          if ( v54 >= 0 )
          {
            v109 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          }
        }
        else
        {
          v109 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"NtfsDisableCompressionDelayedAllocation";
        *(_DWORD *)&v56.Length = 5242958;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v105 = v8;
        }
        else
        {
          v8 = v106;
        }
        if ( v8 > 1 )
        {
          v8 = 1;
        }
        v106 = v8;
        v105 = v8;
        v56.Buffer = L"NtfsDisableCompressionLimit";
        *(_DWORD *)&v56.Length = 3670070;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v91 = v9;
        }
        else
        {
          v9 = v92;
        }
        if ( v9 > 1 )
        {
          v9 = 0;
        }
        v92 = v9;
        v91 = v9;
        v56.Buffer = L"NtfsDisableSpotCorruptionHandling";
        *(_DWORD *)&v56.Length = 4456514;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
          if ( v54 >= 0 )
          {
            v79 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            v93 = v79;
          }
        }
        else
        {
          v79 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v93 = v79;
        }
        v56.Buffer = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        *(_DWORD *)&v56.Length = 5636180;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v1 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v94 = v1;
        }
        if ( v1 > 0xF )
        {
          v1 = 1;
        }
        v122 = v1;
        v94 = v1;
        v56.Buffer = L"NtfsMaxFspWorkerThreadsPerVolume";
        *(_DWORD *)&v56.Length = 4325440;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v86 = v10;
          if ( v10 )
          {
            if ( v10 >= 4 )
            {
              if ( v10 > 0x3E8 )
              {
                v10 = 1000;
              }
              v86 = v10;
            }
            else
            {
              v86 = 4;
            }
          }
          else
          {
            v86 = 10;
          }
          v64 = 1;
        }
        v56.Buffer = L"NtfsMinTrimTotalSize";
        *(_DWORD *)&v56.Length = 2752552;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v11 = 0x100000;
        }
        else
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v11 < 0x200000 )
          {
            v11 = 0x200000;
          }
        }
        v56.Buffer = L"NtfsMaxTrimTotalSize";
        *(_DWORD *)&v56.Length = 2752552;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v110 = 0x40000000;
        }
        else
        {
          v110 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v110 < NtfsMinTrimTotalSize )
          {
            v110 = NtfsMinTrimTotalSize;
          }
        }
        v56.Buffer = L"NtfsTrimListLengthThreshold";
        *(_DWORD *)&v56.Length = 3670070;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v123 = 100000;
        }
        else
        {
          v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v123 = v12;
          if ( v12 < 0x2710 && v12 )
          {
            goto LABEL_79;
          }
        }
        v59 = 1;
LABEL_79:
        v56.Buffer = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        *(_DWORD *)&v56.Length = 5767254;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v117 = 60000;
        }
        else
        {
          v117 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"NtfsFlushTrimRequestsOnDismount";
        *(_DWORD *)&v56.Length = 4194366;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        NtfsFlushTrimRequestsOnDismount = v54 >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        v56.Buffer = L"NtfsAllowMaximumSupportedHardLinks";
        *(_DWORD *)&v56.Length = 4587588;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        NtfsAllowMaximumSupportedHardLinks = v54 >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        v56.Buffer = L"NtfsDisableTrueAsyncCachedReads";
        *(_DWORD *)&v56.Length = 4194366;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v118 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v65 = 1;
        }
        v56.Buffer = L"NtfsFileMetadataOptimizationThreshold";
        *(_DWORD *)&v56.Length = 4980810;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v101 = v13;
          if ( v13 >= 0xA )
          {
            if ( v13 > 0x5A )
            {
              v13 = 90;
            }
            v101 = v13;
          }
          else
          {
            v101 = 10;
          }
        }
        v56.Buffer = L"NtfsMaxFileMetadataOptimizationThread";
        *(_DWORD *)&v56.Length = 4980810;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v103 = v14;
          if ( v14 )
          {
            if ( v14 > 0x3E8 )
            {
              v14 = 1000;
            }
            v103 = v14;
          }
          else
          {
            v103 = 1;
          }
        }
        v56.Buffer = L"NtfsEnableDirectAccess";
        *(_DWORD *)&v56.Length = 3014700;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v119 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v66 = 1;
        }
        v56.Buffer = L"NtfsEnableDirCaseSensitivity";
        *(_DWORD *)&v56.Length = 3801144;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v120 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"NtfsAllowQueryFreeSpaceConsiderPool";
        *(_DWORD *)&v56.Length = 4718662;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v121 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"AllowHardLinkWithNoAccess";
        *(_DWORD *)&v56.Length = 3407922;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 && (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 < 0) )
        {
          v15 = 0;
        }
        else
        {
          v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"NtfsParallelFlushThreshold";
        *(_DWORD *)&v56.Length = 3538996;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v80 = v16;
        }
        else
        {
          v16 = v81;
        }
        if ( !v16 )
        {
          v16 = 1000;
LABEL_122:
          v80 = v16;
          v81 = v16;
          goto LABEL_123;
        }
        if ( v16 >= 0x64 )
        {
          if ( v16 > 0xF4240 )
          {
            v16 = 1000000;
          }
          goto LABEL_122;
        }
        v81 = 100;
        v80 = 100;
LABEL_123:
        v56.Buffer = L"NtfsParallelFlushWorkers";
        *(_DWORD *)&v56.Length = 3276848;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v73 = v17;
        }
        else
        {
          v17 = v82;
        }
        if ( v17 )
        {
          if ( v17 > 2 * NtfsNumberProcessors )
          {
            v17 = 2 * NtfsNumberProcessors;
          }
        }
        else
        {
          v73 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
          v17 = 16;
          if ( v73 < 0x10 )
          {
            v17 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
          }
        }
        v73 = v17;
        v82 = v17;
        v56.Buffer = L"NtfsMinLengthForAZeroWorker";
        *(_DWORD *)&v56.Length = 3670070;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v18 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v88 = v18;
        }
        else
        {
          v18 = v89;
        }
        if ( v18 )
        {
          if ( v18 < 0x400000 )
          {
            v18 = 0x400000;
          }
          v89 = v18;
          v88 = v18;
        }
        else
        {
          v89 = 0x8000000;
          v88 = 0x8000000;
        }
        v56.Buffer = L"NtfsParallelZeroWorkers";
        *(_DWORD *)&v56.Length = 3145774;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v19 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v83 = v19;
        }
        else
        {
          v19 = v84;
        }
        if ( v19 )
        {
          if ( v19 > 0x10 )
          {
            v19 = 16;
          }
          v84 = v19;
          v83 = v19;
        }
        else
        {
          v84 = 1;
          v83 = 1;
        }
        v56.Buffer = L"NtfsLockSystemFilePages";
        *(_DWORD *)&v56.Length = 3145774;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v20 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v95 = v20;
        }
        else
        {
          v20 = v96;
        }
        if ( v20 > 3 )
        {
          v20 = 1;
        }
        v96 = v20;
        v95 = v20;
        v56.Buffer = L"NtfsDisableIoPerf";
        *(_DWORD *)&v56.Length = 2359330;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
          if ( v54 < 0 )
          {
            goto LABEL_162;
          }
          v111 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v111 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v60 = 1;
LABEL_162:
        v56.Buffer = L"NtfsMaxAcceptableLatency";
        *(_DWORD *)&v56.Length = 3276848;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
          if ( v54 < 0 )
          {
            v22 = v57;
            v21 = v104;
          }
          else
          {
            v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            v104 = v21;
            v22 = 1;
            v57 = 1;
          }
          if ( !v22 )
          {
            goto LABEL_171;
          }
        }
        else
        {
          v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v104 = v21;
          v57 = 1;
        }
        if ( v21 == dword_14009887C || (unsigned int)(v21 - 1) > 0x1D4BF )
        {
          v57 = 0;
        }
LABEL_171:
        v56.Buffer = L"NtfsKsrVersion";
        *(_DWORD *)&v56.Length = 1966108;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v23 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v98 = v23;
        }
        else
        {
          v23 = v99;
        }
        if ( v23 > 2 )
        {
          v23 = 0;
        }
        v99 = v23;
        v98 = v23;
        v56.Buffer = L"NtfsMaxDelayCloseCount";
        *(_DWORD *)&v56.Length = 3014700;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v24 = v85;
        }
        else
        {
          v24 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v100 = v24;
        }
        if ( v24 >= 0x10 )
        {
          if ( v24 > 0x4000 )
          {
            v24 = 0x4000;
          }
          v85 = v24;
          v100 = v24;
        }
        else
        {
          v85 = 16;
          v100 = 16;
        }
        v56.Buffer = L"NtfsCachedRunsBinMaxLengthInBytes";
        *(_DWORD *)&v56.Length = 4456514;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v25 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
          v124 = v25;
        }
        else
        {
          v25 = v125;
        }
        if ( v25 )
        {
          if ( v25 < 0x4000000 )
          {
            v25 = 0x4000000LL;
          }
          v125 = v25;
          v124 = v25;
        }
        else
        {
          v125 = 0x40000000LL;
          v124 = 0x40000000LL;
        }
        v56.Buffer = L"NtfsDefaultTier";
        *(_DWORD *)&v56.Length = 2097182;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 < 0 )
        {
          v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
          if ( v54 >= 0 )
          {
            v112 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          }
        }
        else
        {
          v112 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v56.Buffer = L"NtfsMaxCachedRuns";
        *(_DWORD *)&v56.Length = 2359330;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v2 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v74 = v2;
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
          v74 = v2;
        }
        v56.Buffer = L"NtfsInitialCachedRuns";
        *(_DWORD *)&v56.Length = 2883626;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v26 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v75 = v26;
          if ( v26 )
          {
            if ( v26 >= 0x20 )
            {
              if ( v26 > v2 )
              {
                v26 = v2;
              }
              v76 = v26;
              v75 = v26;
            }
            else
            {
              v76 = 32;
              v75 = 32;
            }
          }
          else
          {
            v27 = 512;
            if ( byte_1400993DA == 1 )
            {
              v27 = 32;
            }
            v76 = v27;
            v75 = v27;
          }
        }
        v56.Buffer = L"NtfsCachedRunsDelta";
        *(_DWORD *)&v56.Length = 2621478;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v28 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v77 = v28;
          if ( !v28 )
          {
            v28 = 0x2000;
            if ( byte_1400993DA == 1 )
            {
              v28 = 512;
            }
LABEL_225:
            v77 = v28;
            v78 = v28;
            goto LABEL_226;
          }
          if ( v28 >= 0x200 )
          {
            if ( v28 > v2 )
            {
              v28 = v2;
            }
            goto LABEL_225;
          }
          v78 = 512;
          v77 = 512;
        }
LABEL_226:
        v56.Buffer = L"NtfsCachedRunsLimitMode";
        *(_DWORD *)&v56.Length = 3145774;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v29 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v113 = v29;
          if ( !v29 || v29 > 4 )
          {
            v113 = 4;
          }
        }
        v56.Buffer = L"NtfsCachedRunsInsertLimit";
        *(_DWORD *)&v56.Length = 3407922;
        v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52);
        if ( v54 >= 0 )
        {
          v30 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v87 = v30;
          if ( v30 )
          {
            if ( v30 >= 0x400 )
            {
              if ( v30 > v2 )
              {
                v30 = v2;
              }
              v87 = v30;
            }
            else
            {
              v87 = 1024;
            }
          }
          else
          {
            v87 = 0x4000;
          }
        }
        v31 = 1;
        v56.Buffer = L"NtfsLimitPhysicalSectorSize";
        *(_DWORD *)&v56.Length = 3670070;
        v54 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        if ( v54 >= 0 || (v54 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 >= 0) )
        {
          v31 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v32 = (unsigned int)Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledDeviceUsageNoInline() != 0;
        v56.Buffer = L"EnforceDirectoryChangeNotificationPermissionCheck";
        *(_DWORD *)&v56.Length = 6553698;
        v6 = NtfsQueryValueKey(&v90, &v56, &v53, &P, v52);
        v54 = v6;
        if ( v6 >= 0
          || (v6 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v71, &v56, &v53, &P, v52), v54 = v6, v6 >= 0) )
        {
          LODWORD(v32) = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v63 = 1;
        v33 = dword_1400998B8;
        if ( v108 == 1 )
        {
          if ( (dword_1400998B8 & 0x80000) != 0 )
          {
            goto LABEL_250;
          }
          v33 = dword_1400998B8 | 0x80000;
        }
        else
        {
          if ( (dword_1400998B8 & 0x80000) == 0 )
          {
            goto LABEL_250;
          }
          v33 = dword_1400998B8 & 0xFFF7FFFF;
        }
        dword_1400998B8 = v33;
        v61 = 1;
LABEL_250:
        if ( v114 == 1 )
        {
          v34 = v33 | 0x20000;
        }
        else
        {
          v34 = v33 & 0xFFFDFFFF;
        }
        dword_1400998B8 = v34;
        if ( dword_1400995B4 != v126 )
        {
          dword_1400995B4 = v126;
          v67 = 1;
        }
        dword_140099CC4 = v97;
        qword_140099CC8 = (unsigned __int64)v115 << 30;
        if ( v116 )
        {
          v35 = v34 | 0x10;
        }
        else
        {
          v35 = v34 & 0xFFFFFFEF;
        }
        dword_1400998B8 = v35;
        if ( (v109 & 1) != 0 )
        {
          v36 = v35 | 4;
        }
        else
        {
          v36 = v35 & 0xFFFFFFFB;
        }
        dword_1400998B8 = v36;
        if ( (v109 & 2) != 0 )
        {
          v37 = v36 | 8;
        }
        else
        {
          v37 = v36 & 0xFFFFFFF7;
        }
        dword_1400998B8 = v37;
        if ( v106 == 1 )
        {
          v38 = v37 | 0x100;
        }
        else
        {
          v38 = v37 & 0xFFFFFEFF;
        }
        dword_1400998B8 = v38;
        if ( v92 == 1 )
        {
          v39 = v38 | 0x200;
        }
        else
        {
          v39 = v38 & 0xFFFFFDFF;
        }
        dword_1400998B8 = v39;
        if ( v79 <= 0xF )
        {
          v40 = v79;
        }
        else
        {
          v40 = (v39 >> 14) & 1;
          v79 = v40;
          v93 = v40;
        }
        if ( dword_1400995B8 != v40 )
        {
          dword_1400995B8 = v40;
          v68 = 1;
        }
        v41 = v122;
        if ( dword_1400995BC != v122 )
        {
          dword_1400995BC = v122;
          v69 = 1;
        }
        if ( v64 )
        {
          if ( a1 )
          {
            v41 = v86;
            if ( dword_140099CB0 != v86 )
            {
              dword_140099CB0 = v86;
              dword_140099CC0 = v86 < 0x2EE ? 1000 : 2000;
            }
          }
        }
        if ( NtfsMaxTrimTotalSize < v11 )
        {
          v11 = NtfsMaxTrimTotalSize;
          v58 = 1;
        }
        v42 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize != v11 )
        {
          if ( (!v102 || (v102[1].Data1 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v41, &ntfsinit_c6415, v11);
          }
          v42 = v11;
          NtfsMinTrimTotalSize = v11;
          v58 = 1;
        }
        v43 = v110;
        if ( v110 < v42 )
        {
          v43 = v42;
        }
        if ( NtfsMaxTrimTotalSize == v43 )
        {
          v44 = v58;
        }
        else
        {
          if ( (!v102 || (v102[1].Data1 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v41, &ntfsinit_c6436, v43);
          }
          NtfsMaxTrimTotalSize = v43;
          v44 = 1;
          v58 = 1;
        }
        if ( v59 )
        {
          NtfsTrimListLengthThreshold = v123;
        }
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v117 / (unsigned int)dword_1400995B0;
        if ( v65 )
        {
          if ( v118 )
          {
            if ( v118 == 1 )
            {
              LOBYTE(word_140099CD0) = 1;
            }
          }
          else
          {
            LOBYTE(word_140099CD0) = 0;
          }
        }
        if ( v101 != dword_140099CB4 )
        {
          dword_140099CB4 = v101;
        }
        if ( v103 != dword_140099AA4 )
        {
          dword_140099AA4 = v103;
        }
        if ( v127 != dword_140099CB8 )
        {
          dword_140099CB8 = 100000;
        }
        if ( v128 != dword_140099CBC )
        {
          dword_140099CBC = 25;
        }
        if ( v66 )
        {
          HIBYTE(word_140099CD0) = v119 != 0;
        }
        dword_140099CD4 = v120;
        if ( v121 )
        {
          if ( dword_1400998B8 >= 0 )
          {
            v45 = dword_1400998B8 | 0x80000000;
LABEL_320:
            dword_1400998B8 = v45;
          }
        }
        else if ( dword_1400998B8 < 0 )
        {
          v45 = dword_1400998B8 & 0x7FFFFFFF;
          goto LABEL_320;
        }
        byte_140099CD2 = v15 == 1;
        dword_140099CD8 = v81;
        dword_140099CDC = v82;
        dword_140099E60 = v89;
        dword_140099E64 = v84;
        if ( dword_140099E14 != v96 )
        {
          dword_140099E14 = v96;
          v70 = 1;
        }
        if ( v60 )
        {
          IoPerfRegistryConfig = v111 != 0;
        }
        v46 = v57;
        if ( v57 )
        {
          dword_14009887C = v104;
        }
        dword_140099DEC = v99;
        v47 = NtfsMaxDelayCloseCount;
        if ( !NtfsMaxDelayCloseCount )
        {
          v47 = 0x4000;
          NtfsMaxDelayCloseCount = 0x4000;
        }
        if ( v85 < v47 )
        {
          NtfsMinDelayCloseCount = 4 * v85 / 5;
          NtfsMaxDelayCloseCount = v85;
        }
        else
        {
          NtfsMaxDelayCloseCount = v85;
          NtfsMinDelayCloseCount = 4 * v85 / 5;
        }
        v48 = FsRtlIsMobileOS() == 0;
        v49 = NtfsMinDelayCloseCount;
        if ( v48 )
        {
          v49 = 2 * NtfsMinDelayCloseCount;
        }
        NtfsThrottleCreates = v49;
        if ( qword_140099E58 != v125 )
        {
          qword_140099E58 = v125;
          v62 = 1;
        }
        v50 = v112;
        if ( (unsigned int)(v112 - 1) > 1 )
        {
          v50 = (byte_1400993DA == 1) + 1;
        }
        dword_140099E6C = v50;
        if ( word_140099E70 != (_WORD)v74 )
        {
          word_140099E70 = v74;
          v62 = 1;
        }
        word_140099E72 = v76;
        word_140099E74 = v78;
        dword_140099E78 = v113;
        word_140099E7C = v87;
        byte_140099E56 = v31 != 0;
        byte_140099E7E = (_DWORD)v32 != 0;
        ExReleaseResourceLite(&Resource);
        v63 = 0;
        if ( a1 )
        {
          v51 = v102;
          if ( v61 )
          {
            NtfsForEachVcb(
              (__int64)v102,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0);
          }
          if ( v44 )
          {
            NtfsForEachVcb(
              (__int64)v51,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0);
          }
          if ( v67 )
          {
            NtfsForEachVcb(
              (__int64)v51,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0);
          }
          if ( v68 || v69 )
          {
            NtfsForEachVcb(
              (__int64)v51,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0);
          }
          if ( v70 )
          {
            NtfsForEachVcb(
              (__int64)v51,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1);
          }
          if ( v62 )
          {
            NtfsForEachVcb(
              (__int64)v51,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsUpdateVcbStateToReloadClusters,
              0LL,
              0);
          }
          if ( v46 )
          {
            IoPerfRegistryUpdateConfig();
          }
        }
        v5 = v102;
        NtfsExtendedCompleteRequestInternal((__int64)v102, 0LL, 0, 0, 1);
        v1 = v122;
        v2 = v74;
      }
      while ( v6 == -1073741608 || v6 == -1073741432 );
    }
    if ( v52[0] )
    {
      ExFreePoolWithTag(P, 0);
    }
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
