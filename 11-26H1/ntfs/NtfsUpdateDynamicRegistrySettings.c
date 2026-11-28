/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0
 * Callers:
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x140030A64 (McTemplateU0q_EtwWriteTransfer.c)
 *     Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledDeviceUsageNoInline @ 0x140039F98 (Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     IoPerfRegistryUpdateConfig @ 0x14011E250 (IoPerfRegistryUpdateConfig.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1402528E8 (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x140252960 (NtfsQueryValueKey.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1402891EC (NtfsInitializeCompatibilityModeKeyPath.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  unsigned int v1; // r12d
  unsigned int v2; // esi
  ULONG_PTR v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r14d
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // r12d
  unsigned int v15; // r12d
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  int v19; // r15d
  unsigned int v20; // edi
  unsigned int v21; // edi
  unsigned int v22; // edi
  unsigned int v23; // edi
  unsigned int v24; // eax
  int v25; // ecx
  char v26; // di
  unsigned int v27; // eax
  unsigned int v28; // edi
  unsigned __int64 v29; // rdi
  unsigned int v30; // edi
  int v31; // edi
  unsigned int v32; // edi
  unsigned int v33; // edi
  unsigned int v34; // edi
  int v35; // esi
  int v36; // edi
  unsigned int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  unsigned int v43; // ecx
  int v44; // ecx
  __int64 v45; // rcx
  unsigned int v46; // eax
  int v47; // r12d
  char v48; // r12
  int v49; // eax
  char v50; // r15
  unsigned int v51; // r8d
  bool v52; // zf
  int v53; // eax
  int v54; // ecx
  int v55; // edi
  _BYTE v56[4]; // [rsp+30h] [rbp-498h] BYREF
  int v57; // [rsp+34h] [rbp-494h] BYREF
  int ValueKeyWithFallBack; // [rsp+38h] [rbp-490h]
  PVOID P; // [rsp+40h] [rbp-488h] BYREF
  __int128 v60; // [rsp+48h] [rbp-480h] BYREF
  char v61; // [rsp+58h] [rbp-470h]
  char v62; // [rsp+59h] [rbp-46Fh]
  char v63; // [rsp+5Ah] [rbp-46Eh]
  char v64; // [rsp+5Bh] [rbp-46Dh]
  char v65; // [rsp+5Ch] [rbp-46Ch]
  char v66; // [rsp+5Dh] [rbp-46Bh]
  char v67; // [rsp+5Eh] [rbp-46Ah]
  char v68; // [rsp+5Fh] [rbp-469h]
  char v69; // [rsp+60h] [rbp-468h]
  char v70; // [rsp+61h] [rbp-467h]
  char v71; // [rsp+62h] [rbp-466h]
  char v72; // [rsp+63h] [rbp-465h]
  char v73; // [rsp+64h] [rbp-464h]
  char v74; // [rsp+65h] [rbp-463h]
  __int128 v75; // [rsp+68h] [rbp-460h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-450h] BYREF
  unsigned int v77; // [rsp+88h] [rbp-440h]
  int v78; // [rsp+8Ch] [rbp-43Ch]
  int v79; // [rsp+90h] [rbp-438h]
  int v80; // [rsp+94h] [rbp-434h]
  int v81; // [rsp+98h] [rbp-430h]
  int v82; // [rsp+9Ch] [rbp-42Ch]
  unsigned int v83; // [rsp+A0h] [rbp-428h]
  int v84; // [rsp+A4h] [rbp-424h]
  int v85; // [rsp+A8h] [rbp-420h]
  int v86; // [rsp+ACh] [rbp-41Ch]
  int v87; // [rsp+B0h] [rbp-418h]
  int v88; // [rsp+B4h] [rbp-414h]
  unsigned int v89; // [rsp+B8h] [rbp-410h]
  unsigned int v90; // [rsp+BCh] [rbp-40Ch]
  int v91; // [rsp+C0h] [rbp-408h]
  int v92; // [rsp+C4h] [rbp-404h]
  int v93; // [rsp+C8h] [rbp-400h]
  __int128 v94; // [rsp+D0h] [rbp-3F8h] BYREF
  unsigned int v95; // [rsp+E0h] [rbp-3E8h]
  unsigned int v96; // [rsp+E4h] [rbp-3E4h]
  int v97; // [rsp+E8h] [rbp-3E0h]
  int v98; // [rsp+ECh] [rbp-3DCh]
  int v99; // [rsp+F0h] [rbp-3D8h]
  int v100; // [rsp+F4h] [rbp-3D4h]
  int v101; // [rsp+F8h] [rbp-3D0h]
  int v102; // [rsp+FCh] [rbp-3CCh]
  int v103; // [rsp+100h] [rbp-3C8h]
  int v104; // [rsp+104h] [rbp-3C4h]
  int v105; // [rsp+108h] [rbp-3C0h]
  _BYTE *v106; // [rsp+110h] [rbp-3B8h] BYREF
  int v107; // [rsp+118h] [rbp-3B0h]
  int v108; // [rsp+11Ch] [rbp-3ACh]
  int v109; // [rsp+120h] [rbp-3A8h]
  int v110; // [rsp+124h] [rbp-3A4h]
  int v111; // [rsp+128h] [rbp-3A0h]
  int v112; // [rsp+12Ch] [rbp-39Ch]
  int v113; // [rsp+130h] [rbp-398h]
  unsigned int v114; // [rsp+134h] [rbp-394h]
  int v115; // [rsp+138h] [rbp-390h]
  int v116; // [rsp+13Ch] [rbp-38Ch]
  int v117; // [rsp+140h] [rbp-388h]
  int v118; // [rsp+144h] [rbp-384h]
  unsigned int v119; // [rsp+148h] [rbp-380h]
  int v120; // [rsp+14Ch] [rbp-37Ch]
  unsigned int v121; // [rsp+150h] [rbp-378h]
  int v122; // [rsp+154h] [rbp-374h]
  int v123; // [rsp+158h] [rbp-370h]
  int v124; // [rsp+15Ch] [rbp-36Ch]
  int v125; // [rsp+160h] [rbp-368h]
  unsigned int v126; // [rsp+164h] [rbp-364h]
  int v127; // [rsp+168h] [rbp-360h]
  __int64 v128; // [rsp+170h] [rbp-358h]
  __int64 v129; // [rsp+178h] [rbp-350h]
  int v130; // [rsp+180h] [rbp-348h]
  int v131; // [rsp+184h] [rbp-344h]
  int v132; // [rsp+188h] [rbp-340h]
  _OWORD v133[2]; // [rsp+190h] [rbp-338h] BYREF
  __int64 v134; // [rsp+1B0h] [rbp-318h]
  _BYTE v135[560]; // [rsp+1C0h] [rbp-308h] BYREF
  char v136; // [rsp+3F0h] [rbp-D8h] BYREF

  memset(v135, 0, 0x228uLL);
  v106 = v135;
  memset(v133, 0, sizeof(v133));
  v134 = 0LL;
  v67 = 0;
  DestinationString = 0LL;
  v75 = 0LL;
  v60 = 0LL;
  v57 = 156;
  P = &v136;
  v56[0] = 0;
  v112 = 0;
  v65 = 0;
  v118 = 0;
  v71 = 0;
  v113 = 0;
  v110 = 1;
  v109 = 1;
  v96 = 0;
  v95 = 0;
  v83 = 16;
  v97 = 16;
  v72 = 0;
  v1 = 1;
  v98 = 1;
  v73 = 0;
  v100 = 1;
  v99 = 1;
  v74 = 0;
  v90 = 0;
  v68 = 0;
  v122 = 0;
  v69 = 0;
  v105 = 70;
  v107 = 8;
  v131 = 100000;
  v132 = 25;
  v62 = 0;
  v63 = 0;
  v123 = 0;
  v70 = 0;
  v101 = -2147483645;
  v111 = -2147483645;
  v119 = 0;
  v124 = 3;
  v125 = 0;
  v85 = 0;
  v84 = 0;
  v86 = 0;
  v77 = 0;
  v93 = 0;
  v92 = 0;
  v88 = 0;
  v87 = 0;
  v115 = 0;
  v64 = 0;
  v108 = 30000;
  v61 = 0;
  v103 = 2;
  v102 = 2;
  v89 = 0x4000;
  v104 = 0x4000;
  v116 = 0;
  v129 = 0x40000000LL;
  v128 = 0x40000000LL;
  v2 = 65534;
  v78 = 65534;
  v80 = 32;
  v79 = 32;
  v82 = 512;
  v81 = 512;
  v117 = 4;
  v91 = 0x4000;
  v66 = 0;
  if ( byte_1400993DA != 1 )
  {
    v80 = 512;
    v79 = 512;
    v82 = 0x2000;
    v81 = 0x2000;
  }
  v3 = NtfsInitializeTopLevelIrp((__int64)v133, 0, 0LL);
  memset(v135, 0, 0x228uLL);
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v106) >= 0 )
  {
    v4 = v3;
    v5 = (__int64)v106;
    NtfsUpdateIrpContextWithTopLevel((__int64)v106, v4);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v94 = *(_OWORD *)L"fh";
    v10 = NtfsInitializeCompatibilityModeKeyPath(v7, v6, v8, v9);
    if ( v10 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, &NtfsCompatibilityModeKeyPath);
      v75 = *(_OWORD *)L"z|";
      do
      {
        if ( v10 == -1073741432 )
          NtfsCheckpointForLogFileFull(v5);
        if ( v5 )
          NtfsPreRequestProcessingExtend(v5, v10);
        *((_QWORD *)&v60 + 1) = L"DisableDeleteNotification";
        LODWORD(v60) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v75,
                                   (unsigned int)&v60,
                                   (unsigned int)&v57,
                                   (__int64)&P,
                                   (__int64)v56);
          if ( ValueKeyWithFallBack >= 0 )
            v112 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v112 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v60 + 1) = L"DisableDeleteNotificationDrain";
        LODWORD(v60) = 4063292;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
          v118 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v60 + 1) = L"NtfsDisable8dot3NameCreation";
        LODWORD(v60) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0
          && (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack < 0) )
        {
          v11 = 2;
        }
        else
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v11 > 3 )
          v11 = 2;
        v130 = v11;
        *((_QWORD *)&v60 + 1) = L"NtfsDisableLastAccessUpdate";
        LODWORD(v60) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v75,
                                   (unsigned int)&v60,
                                   (unsigned int)&v57,
                                   (__int64)&P,
                                   (__int64)v56);
          if ( ValueKeyWithFallBack >= 0 )
          {
            v101 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
            v111 = v101;
          }
        }
        else
        {
          v101 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          v111 = v101;
          dword_140099CC4 |= 0x40000000u;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        LODWORD(v60) = 6029402;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
          v119 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v60 + 1) = L"NtfsForceReadOnlyMount";
        LODWORD(v60) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack < 0 )
          v120 = 0;
        else
          v120 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v60 + 1) = L"NtfsDisableFileMetadataOptimization";
        LODWORD(v60) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v75,
                                   (unsigned int)&v60,
                                   (unsigned int)&v57,
                                   (__int64)&P,
                                   (__int64)v56);
          if ( ValueKeyWithFallBack >= 0 )
            v113 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v113 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v60 + 1) = L"NtfsDisableCompressionDelayedAllocation";
        LODWORD(v60) = 5242958;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v109 = v12;
        }
        else
        {
          v12 = v110;
        }
        if ( v12 > 1 )
          v12 = 1;
        v110 = v12;
        v109 = v12;
        *((_QWORD *)&v60 + 1) = L"NtfsDisableCompressionLimit";
        LODWORD(v60) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v95 = v13;
        }
        else
        {
          v13 = v96;
        }
        if ( v13 > 1 )
          v13 = 0;
        v96 = v13;
        v95 = v13;
        *((_QWORD *)&v60 + 1) = L"NtfsDisableSpotCorruptionHandling";
        LODWORD(v60) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v75,
                                   (unsigned int)&v60,
                                   (unsigned int)&v57,
                                   (__int64)&P,
                                   (__int64)v56);
          if ( ValueKeyWithFallBack >= 0 )
          {
            v83 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            v97 = v83;
          }
        }
        else
        {
          v83 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v97 = v83;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        LODWORD(v60) = 5636180;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v1 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v98 = v1;
        }
        if ( v1 > 0xF )
          v1 = 1;
        v126 = v1;
        v98 = v1;
        *((_QWORD *)&v60 + 1) = L"NtfsMaxFspWorkerThreadsPerVolume";
        LODWORD(v60) = 4325440;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v90 = v14;
          if ( v14 )
          {
            if ( v14 >= 4 )
            {
              if ( v14 > 0x3E8 )
                v14 = 1000;
              v90 = v14;
            }
            else
            {
              v90 = 4;
            }
          }
          else
          {
            v90 = 10;
          }
          v68 = 1;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsMinTrimTotalSize";
        LODWORD(v60) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          v15 = 0x100000;
        }
        else
        {
          v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v15 < 0x200000 )
            v15 = 0x200000;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsMaxTrimTotalSize";
        LODWORD(v60) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          v114 = 0x40000000;
        }
        else
        {
          v114 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v114 < NtfsMinTrimTotalSize )
            v114 = NtfsMinTrimTotalSize;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsTrimListLengthThreshold";
        LODWORD(v60) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          v127 = 100000;
        }
        else
        {
          v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v127 = v16;
          if ( v16 < 0x2710 && v16 )
            goto LABEL_79;
        }
        v63 = 1;
LABEL_79:
        *((_QWORD *)&v60 + 1) = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        LODWORD(v60) = 5767254;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack < 0 )
          v121 = 60000;
        else
          v121 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v60 + 1) = L"NtfsFlushTrimRequestsOnDismount";
        LODWORD(v60) = 4194366;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        NtfsFlushTrimRequestsOnDismount = ValueKeyWithFallBack >= 0
                                       && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        *((_QWORD *)&v60 + 1) = L"NtfsAllowMaximumSupportedHardLinks";
        LODWORD(v60) = 4587588;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        NtfsAllowMaximumSupportedHardLinks = ValueKeyWithFallBack >= 0
                                          && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        *((_QWORD *)&v60 + 1) = L"NtfsDisableTrueAsyncCachedReads";
        LODWORD(v60) = 4194366;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v122 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v69 = 1;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsFileMetadataOptimizationThreshold";
        LODWORD(v60) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v105 = v17;
          if ( v17 >= 0xA )
          {
            if ( v17 > 0x5A )
              v17 = 90;
            v105 = v17;
          }
          else
          {
            v105 = 10;
          }
        }
        *((_QWORD *)&v60 + 1) = L"NtfsMaxFileMetadataOptimizationThread";
        LODWORD(v60) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v18 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v107 = v18;
          if ( v18 )
          {
            if ( v18 > 0x3E8 )
              v18 = 1000;
            v107 = v18;
          }
          else
          {
            v107 = 1;
          }
        }
        *((_QWORD *)&v60 + 1) = L"NtfsEnableDirectAccess";
        LODWORD(v60) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v123 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v70 = 1;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsEnableDirCaseSensitivity";
        LODWORD(v60) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
          v124 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v60 + 1) = L"NtfsAllowQueryFreeSpaceConsiderPool";
        LODWORD(v60) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
          v125 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v60 + 1) = L"AllowHardLinkWithNoAccess";
        LODWORD(v60) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0
          && (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack < 0) )
        {
          v19 = 0;
        }
        else
        {
          v19 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v60 + 1) = L"NtfsParallelFlushThreshold";
        LODWORD(v60) = 3538996;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v20 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v84 = v20;
        }
        else
        {
          v20 = v85;
        }
        if ( !v20 )
        {
          v20 = 1000;
LABEL_122:
          v84 = v20;
          v85 = v20;
          goto LABEL_123;
        }
        if ( v20 >= 0x64 )
        {
          if ( v20 > 0xF4240 )
            v20 = 1000000;
          goto LABEL_122;
        }
        v85 = 100;
        v84 = 100;
LABEL_123:
        *((_QWORD *)&v60 + 1) = L"NtfsParallelFlushWorkers";
        LODWORD(v60) = 3276848;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v77 = v21;
        }
        else
        {
          v21 = v86;
        }
        if ( v21 )
        {
          if ( v21 > 2 * NtfsNumberProcessors )
            v21 = 2 * NtfsNumberProcessors;
        }
        else
        {
          v77 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
          v21 = 16;
          if ( v77 < 0x10 )
            v21 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
        }
        v77 = v21;
        v86 = v21;
        *((_QWORD *)&v60 + 1) = L"NtfsMinLengthForAZeroWorker";
        LODWORD(v60) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v92 = v22;
        }
        else
        {
          v22 = v93;
        }
        if ( v22 )
        {
          if ( v22 < 0x400000 )
            v22 = 0x400000;
          v93 = v22;
          v92 = v22;
        }
        else
        {
          v93 = 0x8000000;
          v92 = 0x8000000;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsParallelZeroWorkers";
        LODWORD(v60) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v23 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v87 = v23;
        }
        else
        {
          v23 = v88;
        }
        if ( v23 )
        {
          if ( v23 > 0x10 )
            v23 = 16;
          v88 = v23;
          v87 = v23;
        }
        else
        {
          v88 = 1;
          v87 = 1;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsLockSystemFilePages";
        LODWORD(v60) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v24 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v99 = v24;
        }
        else
        {
          v24 = v100;
        }
        if ( v24 > 3 )
          v24 = 1;
        v100 = v24;
        v99 = v24;
        *((_QWORD *)&v60 + 1) = L"NtfsDisableIoPerf";
        LODWORD(v60) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v75,
                                   (unsigned int)&v60,
                                   (unsigned int)&v57,
                                   (__int64)&P,
                                   (__int64)v56);
          if ( ValueKeyWithFallBack < 0 )
            goto LABEL_162;
          v115 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v115 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v64 = 1;
LABEL_162:
        *((_QWORD *)&v60 + 1) = L"NtfsMaxAcceptableLatency";
        LODWORD(v60) = 3276848;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v75,
                                   (unsigned int)&v60,
                                   (unsigned int)&v57,
                                   (__int64)&P,
                                   (__int64)v56);
          if ( ValueKeyWithFallBack < 0 )
          {
            v26 = v61;
            v25 = v108;
          }
          else
          {
            v25 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            v108 = v25;
            v26 = 1;
            v61 = 1;
          }
          if ( !v26 )
            goto LABEL_171;
        }
        else
        {
          v25 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v108 = v25;
          v61 = 1;
        }
        if ( v25 == dword_14009887C || (unsigned int)(v25 - 1) > 0x1D4BF )
          v61 = 0;
LABEL_171:
        *((_QWORD *)&v60 + 1) = L"NtfsKsrVersion";
        LODWORD(v60) = 1966108;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v27 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v102 = v27;
        }
        else
        {
          v27 = v103;
        }
        if ( v27 > 2 )
          v27 = 0;
        v103 = v27;
        v102 = v27;
        *((_QWORD *)&v60 + 1) = L"NtfsMaxDelayCloseCount";
        LODWORD(v60) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          v28 = v89;
        }
        else
        {
          v28 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v104 = v28;
        }
        if ( v28 >= 0x10 )
        {
          if ( v28 > 0x4000 )
            v28 = 0x4000;
          v89 = v28;
          v104 = v28;
        }
        else
        {
          v89 = 16;
          v104 = 16;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsCachedRunsBinMaxLengthInBytes";
        LODWORD(v60) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v29 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
          v128 = v29;
        }
        else
        {
          v29 = v129;
        }
        if ( v29 )
        {
          if ( v29 < 0x4000000 )
            v29 = 0x4000000LL;
          v129 = v29;
          v128 = v29;
        }
        else
        {
          v129 = 0x40000000LL;
          v128 = 0x40000000LL;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsDefaultTier";
        LODWORD(v60) = 2097182;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v75,
                                   (unsigned int)&v60,
                                   (unsigned int)&v57,
                                   (__int64)&P,
                                   (__int64)v56);
          if ( ValueKeyWithFallBack >= 0 )
            v116 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v116 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v60 + 1) = L"NtfsMaxCachedRuns";
        LODWORD(v60) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v2 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v78 = v2;
          if ( v2 )
          {
            if ( v2 >= 0x2328 )
            {
              if ( v2 > 0xFFFE )
                v2 = 65534;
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
          v78 = v2;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsInitialCachedRuns";
        LODWORD(v60) = 2883626;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v30 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v79 = v30;
          if ( v30 )
          {
            if ( v30 >= 0x20 )
            {
              if ( v30 > v2 )
                v30 = v2;
              v80 = v30;
              v79 = v30;
            }
            else
            {
              v80 = 32;
              v79 = 32;
            }
          }
          else
          {
            v31 = 512;
            if ( byte_1400993DA == 1 )
              v31 = 32;
            v80 = v31;
            v79 = v31;
          }
        }
        *((_QWORD *)&v60 + 1) = L"NtfsCachedRunsDelta";
        LODWORD(v60) = 2621478;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v32 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v81 = v32;
          if ( !v32 )
          {
            v32 = 0x2000;
            if ( byte_1400993DA == 1 )
              v32 = 512;
LABEL_225:
            v81 = v32;
            v82 = v32;
            goto LABEL_226;
          }
          if ( v32 >= 0x200 )
          {
            if ( v32 > v2 )
              v32 = v2;
            goto LABEL_225;
          }
          v82 = 512;
          v81 = 512;
        }
LABEL_226:
        *((_QWORD *)&v60 + 1) = L"NtfsCachedRunsLimitMode";
        LODWORD(v60) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v33 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v117 = v33;
          if ( !v33 || v33 > 4 )
            v117 = 4;
        }
        *((_QWORD *)&v60 + 1) = L"NtfsCachedRunsInsertLimit";
        LODWORD(v60) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v75,
                                 (unsigned int)&v60,
                                 (unsigned int)&v57,
                                 (__int64)&P,
                                 (__int64)v56);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v34 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v91 = v34;
          if ( v34 )
          {
            if ( v34 >= 0x400 )
            {
              if ( v34 > v2 )
                v34 = v2;
              v91 = v34;
            }
            else
            {
              v91 = 1024;
            }
          }
          else
          {
            v91 = 0x4000;
          }
        }
        v35 = 1;
        *((_QWORD *)&v60 + 1) = L"NtfsLimitPhysicalSectorSize";
        LODWORD(v60) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v75,
                                       (unsigned int)&v60,
                                       (unsigned int)&v57,
                                       (__int64)&P,
                                       (__int64)v56),
              ValueKeyWithFallBack >= 0) )
        {
          v35 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v36 = Feature_NTFS_DirectoryChangeNotifyListDirectoryAccessCheck__private_IsEnabledDeviceUsageNoInline() != 0;
        *((_QWORD *)&v60 + 1) = L"EnforceDirectoryChangeNotificationPermissionCheck";
        LODWORD(v60) = 6553698;
        v10 = NtfsQueryValueKey(&v94, &v60, &v57, &P, v56);
        ValueKeyWithFallBack = v10;
        if ( v10 >= 0
          || (v10 = NtfsQueryValueKeyWithFallBack(
                      (unsigned int)&DestinationString,
                      (unsigned int)&v75,
                      (unsigned int)&v60,
                      (unsigned int)&v57,
                      (__int64)&P,
                      (__int64)v56),
              ValueKeyWithFallBack = v10,
              v10 >= 0) )
        {
          v36 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v67 = 1;
        v37 = dword_1400998B8;
        if ( v112 == 1 )
        {
          if ( (dword_1400998B8 & 0x80000) != 0 )
            goto LABEL_250;
          v37 = dword_1400998B8 | 0x80000;
        }
        else
        {
          if ( (dword_1400998B8 & 0x80000) == 0 )
            goto LABEL_250;
          v37 = dword_1400998B8 & 0xFFF7FFFF;
        }
        dword_1400998B8 = v37;
        v65 = 1;
LABEL_250:
        if ( v118 == 1 )
          v38 = v37 | 0x20000;
        else
          v38 = v37 & 0xFFFDFFFF;
        dword_1400998B8 = v38;
        if ( dword_1400995B4 != v130 )
        {
          dword_1400995B4 = v130;
          v71 = 1;
        }
        dword_140099CC4 = v101;
        qword_140099CC8 = (unsigned __int64)v119 << 30;
        if ( v120 )
          v39 = v38 | 0x10;
        else
          v39 = v38 & 0xFFFFFFEF;
        dword_1400998B8 = v39;
        if ( (v113 & 1) != 0 )
          v40 = v39 | 4;
        else
          v40 = v39 & 0xFFFFFFFB;
        dword_1400998B8 = v40;
        if ( (v113 & 2) != 0 )
          v41 = v40 | 8;
        else
          v41 = v40 & 0xFFFFFFF7;
        dword_1400998B8 = v41;
        if ( v110 == 1 )
          v42 = v41 | 0x100;
        else
          v42 = v41 & 0xFFFFFEFF;
        dword_1400998B8 = v42;
        if ( v96 == 1 )
          v43 = v42 | 0x200;
        else
          v43 = v42 & 0xFFFFFDFF;
        dword_1400998B8 = v43;
        if ( v83 <= 0xF )
        {
          v44 = v83;
        }
        else
        {
          v44 = (v43 >> 14) & 1;
          v83 = v44;
          v97 = v44;
        }
        if ( dword_1400995B8 != v44 )
        {
          dword_1400995B8 = v44;
          v72 = 1;
        }
        v45 = v126;
        if ( dword_1400995BC != v126 )
        {
          dword_1400995BC = v126;
          v73 = 1;
        }
        if ( v68 )
        {
          if ( a1 )
          {
            v45 = v90;
            if ( dword_140099CB0 != v90 )
            {
              dword_140099CB0 = v90;
              dword_140099CC0 = v90 < 0x2EE ? 1000 : 2000;
            }
          }
        }
        if ( NtfsMaxTrimTotalSize < v15 )
        {
          v15 = NtfsMaxTrimTotalSize;
          v62 = 1;
        }
        v46 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize != v15 )
        {
          if ( (!v106 || (*((_DWORD *)v106 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v45, &ntfsinit_c6415, v15);
          }
          v46 = v15;
          NtfsMinTrimTotalSize = v15;
          v62 = 1;
        }
        v47 = v114;
        if ( v114 < v46 )
          v47 = v46;
        if ( NtfsMaxTrimTotalSize == v47 )
        {
          v48 = v62;
        }
        else
        {
          if ( (!v106 || (*((_DWORD *)v106 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v45, &ntfsinit_c6436, v47);
          }
          NtfsMaxTrimTotalSize = v47;
          v48 = 1;
          v62 = 1;
        }
        if ( v63 )
          NtfsTrimListLengthThreshold = v127;
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v121 / (unsigned int)dword_1400995B0;
        if ( v69 )
        {
          if ( v122 )
          {
            if ( v122 == 1 )
              LOBYTE(word_140099CD0) = 1;
          }
          else
          {
            LOBYTE(word_140099CD0) = 0;
          }
        }
        if ( v105 != dword_140099CB4 )
          dword_140099CB4 = v105;
        if ( v107 != dword_140099AA4 )
          dword_140099AA4 = v107;
        if ( v131 != dword_140099CB8 )
          dword_140099CB8 = 100000;
        if ( v132 != dword_140099CBC )
          dword_140099CBC = 25;
        if ( v70 )
          HIBYTE(word_140099CD0) = v123 != 0;
        dword_140099CD4 = v124;
        if ( v125 )
        {
          if ( dword_1400998B8 >= 0 )
          {
            v49 = dword_1400998B8 | 0x80000000;
LABEL_320:
            dword_1400998B8 = v49;
          }
        }
        else if ( dword_1400998B8 < 0 )
        {
          v49 = dword_1400998B8 & 0x7FFFFFFF;
          goto LABEL_320;
        }
        byte_140099CD2 = v19 == 1;
        dword_140099CD8 = v85;
        dword_140099CDC = v86;
        dword_140099E60 = v93;
        dword_140099E64 = v88;
        if ( dword_140099E14 != v100 )
        {
          dword_140099E14 = v100;
          v74 = 1;
        }
        if ( v64 )
          IoPerfRegistryConfig = v115 != 0;
        v50 = v61;
        if ( v61 )
          dword_14009887C = v108;
        dword_140099DEC = v103;
        v51 = NtfsMaxDelayCloseCount;
        if ( !NtfsMaxDelayCloseCount )
        {
          v51 = 0x4000;
          NtfsMaxDelayCloseCount = 0x4000;
        }
        if ( v89 < v51 )
        {
          NtfsMinDelayCloseCount = 4 * v89 / 5;
          NtfsMaxDelayCloseCount = v89;
        }
        else
        {
          NtfsMaxDelayCloseCount = v89;
          NtfsMinDelayCloseCount = 4 * v89 / 5;
        }
        v52 = (unsigned __int8)FsRtlIsMobileOS() == 0;
        v53 = NtfsMinDelayCloseCount;
        if ( v52 )
          v53 = 2 * NtfsMinDelayCloseCount;
        NtfsThrottleCreates = v53;
        if ( qword_140099E58 != v129 )
        {
          qword_140099E58 = v129;
          v66 = 1;
        }
        v54 = v116;
        if ( (unsigned int)(v116 - 1) > 1 )
          v54 = (byte_1400993DA == 1) + 1;
        dword_140099E6C = v54;
        if ( word_140099E70 != (_WORD)v78 )
        {
          word_140099E70 = v78;
          v66 = 1;
        }
        word_140099E72 = v80;
        word_140099E74 = v82;
        dword_140099E78 = v117;
        word_140099E7C = v91;
        byte_140099E56 = v35 != 0;
        byte_140099E7E = v36 != 0;
        ExReleaseResourceLite(&Resource);
        v67 = 0;
        if ( a1 )
        {
          v55 = (int)v106;
          if ( v65 )
            NtfsForEachVcb((_DWORD)v106, 0, 0, (unsigned int)NtfsUpdateDeleteNotificationVolumeSetting, 0LL, 0);
          if ( v48 )
            NtfsForEachVcb(v55, 0, 0, (unsigned int)NtfsUpdateTrimLimitsVolumeSetting, 0LL, 0);
          if ( v71 )
            NtfsForEachVcb(v55, 0, 0, (unsigned int)NtfsUpdateShortNameCreationVolumeSetting, 0LL, 0);
          if ( v72 || v73 )
            NtfsForEachVcb(v55, 0, 0, (unsigned int)NtfsUpdateCorruptionHandlingVolumeSetting, 0LL, 0);
          if ( v74 )
            NtfsForEachVcb(v55, 0, 0, (unsigned int)NtfsUpdateLockSystemFilePagesVolumeSetting, 0LL, 1);
          if ( v66 )
            NtfsForEachVcb(v55, 0, 0, (unsigned int)NtfsUpdateVcbStateToReloadClusters, 0LL, 0);
          if ( v50 )
            IoPerfRegistryUpdateConfig();
        }
        v5 = (__int64)v106;
        NtfsExtendedCompleteRequestInternal((__int64)v106, 0LL, 0, 0, 1);
        v1 = v126;
        v2 = v78;
      }
      while ( v10 == -1073741608 || v10 == -1073741432 );
    }
    if ( v56[0] )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
