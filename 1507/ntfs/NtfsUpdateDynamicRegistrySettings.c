/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0
 * Callers:
 *     DriverEntry @ 0x1C01EC048 (DriverEntry.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     WPP_SF_D @ 0x1C0033990 (WPP_SF_D.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueryValueKey @ 0x1C011D660 (NtfsQueryValueKey.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v5; // r15d
  int v6; // r12d
  unsigned int v7; // eax
  int v8; // r13d
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // esi
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // r12
  int v22; // edx
  unsigned int v23; // eax
  PDEVICE_OBJECT v24; // rcx
  __int64 *v25; // r15
  __int64 v26; // rdi
  _BYTE v27[4]; // [rsp+40h] [rbp-378h] BYREF
  int v28; // [rsp+44h] [rbp-374h]
  int v29; // [rsp+48h] [rbp-370h] BYREF
  PVOID P; // [rsp+50h] [rbp-368h] BYREF
  int v31; // [rsp+58h] [rbp-360h] BYREF
  const wchar_t *v32; // [rsp+60h] [rbp-358h]
  char v33; // [rsp+68h] [rbp-350h]
  char v34; // [rsp+69h] [rbp-34Fh]
  char v35; // [rsp+6Ah] [rbp-34Eh]
  char v36; // [rsp+6Bh] [rbp-34Dh]
  char v37; // [rsp+6Ch] [rbp-34Ch]
  char v38; // [rsp+6Dh] [rbp-34Bh]
  char v39; // [rsp+6Eh] [rbp-34Ah]
  char v40; // [rsp+6Fh] [rbp-349h]
  char v41; // [rsp+70h] [rbp-348h]
  __int64 *v42; // [rsp+78h] [rbp-340h] BYREF
  unsigned int v43; // [rsp+80h] [rbp-338h]
  unsigned int v44; // [rsp+84h] [rbp-334h]
  unsigned int v45; // [rsp+88h] [rbp-330h]
  int v46; // [rsp+90h] [rbp-328h] BYREF
  const wchar_t *v47; // [rsp+98h] [rbp-320h]
  int v48; // [rsp+A0h] [rbp-318h]
  int v49; // [rsp+A4h] [rbp-314h]
  int v50; // [rsp+A8h] [rbp-310h]
  unsigned int v51; // [rsp+ACh] [rbp-30Ch]
  int v52; // [rsp+B0h] [rbp-308h]
  int v53; // [rsp+B4h] [rbp-304h]
  int v54; // [rsp+B8h] [rbp-300h]
  int v55; // [rsp+BCh] [rbp-2FCh]
  unsigned int v56; // [rsp+C0h] [rbp-2F8h]
  int v57; // [rsp+C4h] [rbp-2F4h]
  int v58; // [rsp+C8h] [rbp-2F0h] BYREF
  const wchar_t *v59; // [rsp+D0h] [rbp-2E8h]
  unsigned int v60; // [rsp+D8h] [rbp-2E0h]
  int v61; // [rsp+DCh] [rbp-2DCh]
  __int64 v62; // [rsp+E0h] [rbp-2D8h]
  int v63; // [rsp+E8h] [rbp-2D0h]
  int v64; // [rsp+ECh] [rbp-2CCh]
  __int64 v65; // [rsp+F0h] [rbp-2C8h]
  _BYTE v66[40]; // [rsp+F8h] [rbp-2C0h] BYREF
  __int64 v67; // [rsp+120h] [rbp-298h] BYREF
  char v68; // [rsp+2F0h] [rbp-C8h] BYREF

  v65 = a1;
  v62 = a1;
  v42 = &v67;
  memset(v66, 0, sizeof(v66));
  v35 = 0;
  v29 = 156;
  P = &v68;
  v27[0] = 0;
  v52 = 0;
  v34 = 0;
  v61 = 0;
  v41 = 0;
  v50 = 0;
  v43 = 0;
  v45 = 16;
  v37 = 0;
  v51 = 0;
  v40 = 0;
  v44 = 0;
  v38 = 0;
  v53 = 0;
  v39 = 0;
  v48 = 70;
  v49 = 8;
  v64 = 100000;
  v63 = 25;
  v33 = 0;
  v36 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v66, 0, 0);
  v2 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v42);
  if ( v2 < 0 )
    return;
  v3 = v1;
  v4 = (__int64)v42;
  NtfsUpdateIrpContextWithTopLevel((__int64)v42, v3);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v59 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  v58 = 6815846;
  v47 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  v46 = 8126586;
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v4);
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v2);
    v32 = L"DisableDeleteNotification";
    v31 = 3407922;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 >= 0) )
      v52 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"DisableDeleteNotificationDrain";
    v31 = 4063292;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
      v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisable8dot3NameCreation";
    v31 = 3801144;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 < 0 && (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 < 0) )
      v5 = 2;
    else
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v5 > 3 )
      v5 = 2;
    v32 = L"NtfsDisableLastAccessUpdate";
    v31 = 3670070;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 < 0 && (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 < 0) )
      v6 = 1;
    else
      v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsForceReadOnlyMount";
    v31 = 3014700;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 < 0 )
      v57 = 0;
    else
      v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisableFileMetadataOptimization";
    v31 = 4718662;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 >= 0) )
      v50 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisableCompressionLimit";
    v31 = 3670070;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 >= 0) )
      v43 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v7 = v43;
    if ( v43 > 1 )
      v7 = 0;
    v43 = v7;
    v32 = L"NtfsDisableSpotCorruptionHandling";
    v31 = 4456514;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 >= 0) )
      v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsBypassSpotCorruptionHandlingOnCritical";
    v31 = 5636180;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 >= 0) )
      v51 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v8 = v51;
    if ( v51 > 0xF )
      v8 = 0;
    v51 = v8;
    v32 = L"NtfsMaxFspWorkerThreadsPerVolume";
    v31 = 4325440;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v44 = v9;
      if ( v9 )
      {
        if ( v9 >= 3 )
        {
          if ( v9 > 0x3E8 )
            v9 = 1000;
          v44 = v9;
        }
        else
        {
          v44 = 3;
        }
      }
      else
      {
        v44 = 10;
      }
      v38 = 1;
    }
    v32 = L"NtfsMinTrimTotalSize";
    v31 = 2752552;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 < 0 )
    {
      v10 = 0x100000;
    }
    else
    {
      v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v10 < 0x10000 )
        v10 = 0x10000;
    }
    v32 = L"NtfsMaxTrimTotalSize";
    v31 = 2752552;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 < 0 )
    {
      v11 = 0x40000000;
    }
    else
    {
      v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v11 < NtfsMinTrimTotalSize )
        v11 = NtfsMinTrimTotalSize;
    }
    v32 = L"NtfsTrimListLengthThreshold";
    v31 = 3670070;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 < 0 )
    {
      v56 = 100000;
    }
    else
    {
      v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v56 < 0x2710 )
        goto LABEL_63;
    }
    v36 = 1;
LABEL_63:
    v32 = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
    v31 = 5767254;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 < 0 )
      v60 = 60000;
    else
      v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisableTrueAsyncCachedReads";
    v31 = 4194366;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v39 = 1;
    }
    v32 = L"NtfsFileMetadataOptimizationThreshold";
    v31 = 4980810;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v48 = v12;
      if ( v12 >= 0xA )
      {
        if ( v12 > 0x5A )
          v12 = 90;
        v48 = v12;
      }
      else
      {
        v48 = 10;
      }
    }
    v32 = L"NtfsMaxFileMetadataOptimizationThread";
    v31 = 4980810;
    v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v49 = v13;
      if ( v13 )
      {
        if ( v13 > 0x3E8 )
          v13 = 1000;
        v49 = v13;
      }
      else
      {
        v49 = 1;
      }
    }
    v32 = L"AllowHardLinkWithNoAccess";
    v31 = 3407922;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 < 0 && (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 < 0) )
      v54 = 0;
    else
      v54 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v55 = 0;
    v32 = L"EnforceDirectoryChangeNotificationPermissionCheck";
    v31 = 6553698;
    v28 = NtfsQueryValueKey(&v58, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v46, &v31, &v29, &P, v27), v28 >= 0) )
      v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v35 = 1;
    v14 = dword_1C0070F70;
    if ( v52 == 1 )
    {
      if ( (dword_1C0070F70 & 0x80000) != 0 )
        goto LABEL_93;
      v14 = dword_1C0070F70 | 0x80000;
    }
    else
    {
      if ( (dword_1C0070F70 & 0x80000) == 0 )
        goto LABEL_93;
      v14 = dword_1C0070F70 & 0xFFF7FFFF;
    }
    dword_1C0070F70 = v14;
    v34 = 1;
LABEL_93:
    if ( v61 == 1 )
      v15 = v14 | 0x20000;
    else
      v15 = v14 & 0xFFFDFFFF;
    dword_1C0070F70 = v15;
    if ( dword_1C0070C70 != v5 )
    {
      dword_1C0070C70 = v5;
      v41 = 1;
    }
    if ( v6 == 1 )
      v16 = v15 | 0x40;
    else
      v16 = v15 & 0xFFFFFFBF;
    dword_1C0070F70 = v16;
    if ( v57 )
      v17 = v16 | 0x10;
    else
      v17 = v16 & 0xFFFFFFEF;
    dword_1C0070F70 = v17;
    if ( (v50 & 1) != 0 )
      v18 = v17 | 4;
    else
      v18 = v17 & 0xFFFFFFFB;
    dword_1C0070F70 = v18;
    if ( (v50 & 2) != 0 )
      v19 = v18 | 8;
    else
      v19 = v18 & 0xFFFFFFF7;
    dword_1C0070F70 = v19;
    if ( v43 == 1 )
      v20 = v19 | 0x200;
    else
      v20 = v19 & 0xFFFFFDFF;
    dword_1C0070F70 = v20;
    if ( v45 > 0xF )
      v45 = (v20 >> 14) & 1;
    if ( dword_1C0070C74 != v45 )
    {
      dword_1C0070C74 = v45;
      v37 = 1;
    }
    if ( dword_1C0070C78 != v8 )
    {
      dword_1C0070C78 = v8;
      v40 = 1;
    }
    v21 = v62;
    if ( v38 && v62 && dword_1C0071328 != v44 )
    {
      dword_1C0071328 = v44;
      dword_1C0071338 = v44 < 0x2EE ? 1000 : 2000;
    }
    v22 = NtfsMaxTrimTotalSize;
    if ( NtfsMaxTrimTotalSize < v10 )
    {
      v10 = NtfsMaxTrimTotalSize;
      v33 = 1;
    }
    v23 = NtfsMinTrimTotalSize;
    if ( NtfsMinTrimTotalSize == v10 )
    {
      v24 = WPP_GLOBAL_Control;
      v25 = v42;
    }
    else
    {
      v24 = WPP_GLOBAL_Control;
      v25 = v42;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v42 || (*((_DWORD *)v42 + 3) & 0x100000) == 0) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_174bfdbda14aca37280633d29cd3009d_Traceguids,
          v10);
        v22 = NtfsMaxTrimTotalSize;
        v24 = WPP_GLOBAL_Control;
      }
      v23 = v10;
      NtfsMinTrimTotalSize = v10;
      v33 = 1;
    }
    if ( v11 < v23 )
      v11 = v23;
    if ( v22 != v11 )
    {
      if ( v24 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v24 + 11) & 0x100000) != 0
        && *((_BYTE *)v24 + 41) >= 4u
        && (!v25 || (*((_DWORD *)v25 + 3) & 0x100000) == 0) )
      {
        WPP_SF_D(*((_QWORD *)v24 + 3), 0xCu, (__int64)&WPP_174bfdbda14aca37280633d29cd3009d_Traceguids, v11);
      }
      NtfsMaxTrimTotalSize = v11;
      v33 = 1;
    }
    if ( v36 )
      NtfsTrimListLengthThreshold = v56;
    NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v60 / KeQueryTimeIncrement();
    if ( v39 )
    {
      if ( v53 )
      {
        if ( v53 == 1 )
          byte_1C007133C = 1;
      }
      else
      {
        byte_1C007133C = 0;
      }
    }
    if ( v48 != dword_1C007132C )
      dword_1C007132C = v48;
    if ( v49 != dword_1C007111C )
      dword_1C007111C = v49;
    if ( v64 != dword_1C0071330 )
      dword_1C0071330 = v64;
    if ( v63 != dword_1C0071334 )
      dword_1C0071334 = v63;
    byte_1C007133D = v54 == 1;
    byte_1C007133E = v55 != 0;
    ExReleaseResourceLite(&Resource);
    v35 = 0;
    if ( v21 )
    {
      v26 = (__int64)v42;
      if ( v34 )
        NtfsForEachVcb((__int64)v42, 0LL, 0LL, (__int64)NtfsUpdateDeleteNotificationVolumeSetting, 0LL, 0, 0);
      if ( v33 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateTrimLimitsVolumeSetting, 0LL, 0, 0);
      if ( v41 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateShortNameCreationVolumeSetting, 0LL, 0, 0);
      if ( v37 || v40 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateCorruptionHandlingVolumeSetting, 0LL, 0, 0);
    }
    v4 = (__int64)v42;
    NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, 0, 0, 1);
    v2 = v28;
  }
  while ( v28 == -1073741608 || v28 == -1073741432 );
  if ( v27[0] )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
  KeLeaveCriticalRegion();
}
