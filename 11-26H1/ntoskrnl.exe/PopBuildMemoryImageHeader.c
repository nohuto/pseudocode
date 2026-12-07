/*
 * XREFs of PopBuildMemoryImageHeader
 * Callers:
 *     PopEndMirroring
 * Callees:
 *     Feature_PlutonDynamicUpgrade__private_IsEnabledDeviceUsageNoInline
 *     Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_IsEnabledDeviceUsageNoInline
 *     Feature_PlutonIntelDynamicUpgrade__private_IsEnabledDeviceUsageNoInline
 *     Feature_PlutonMdsMeasurement__private_IsEnabledDeviceUsageNoInline
 *     Feature_PlutonNvidiaDriver__private_IsEnabledDeviceUsageNoInline
 *     Feature_PlutonNvidiaN1c__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_HibernateRelaxVBSPolicy__private_IsEnabledNoReportingNoInline
 *     Feature_SrtmAntiRollback__private_IsEnabledNoReportingNoInline
 *     memset_0
 *     MmGetHighestPhysicalPage
 *     MmGetPhysicalAddress
 *     PopAllocatePages
 *     PopBootLoaderTraceCopyPfnList
 *     PopCopyFirmwareRuntimeInformationPfnList
 *     PoSetHiberRange
 */

__int64 __fastcall PopBuildMemoryImageHeader(_QWORD *MemoryMap, int a2)
{
  __int64 v3; // rbx
  int v4; // eax
  __int64 HighestPhysicalPage; // rax
  char v6; // dl
  unsigned __int8 v7; // cl
  int v8; // ecx
  int v9; // edx
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int i; // r8d
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // edx
  __int16 v16; // cx
  void **v17; // rsi
  void **v18; // r12
  __int64 v19; // r14
  PVOID Pages; // rax
  PVOID v21; // rbp
  int v22; // ecx
  int IsEnabledNoReportingNoInline; // eax
  unsigned int v24; // edx
  int v25; // edx
  __int64 v26; // rcx

  if ( a2 )
  {
    return *((unsigned int *)MemoryMap + 51);
  }
  v3 = MemoryMap[27];
  PoSetHiberRange(MemoryMap, 0x8000u, (PVOID)v3, 0x500uLL, 'gmiM');
  memset_0((void *)v3, 0, 0x1000uLL);
  *(_DWORD *)(v3 + 24) = 4096;
  *(_DWORD *)(v3 + 12) = 1280;
  *(_QWORD *)(v3 + 16) = (unsigned __int64)MmGetPhysicalAddress((PVOID)v3).QuadPart >> 12;
  *(_QWORD *)(v3 + 32) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_QWORD *)(v3 + 40) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_QWORD *)(v3 + 64) = *((_QWORD *)&xmmword_140F11348 + 1);
  *(_DWORD *)(v3 + 60) = 10;
  *(_QWORD *)(v3 + 48) = KeFeatureBits;
  *(_DWORD *)(v3 + 4) = (unsigned __int16)KeProcessorArchitecture;
  *(_BYTE *)(v3 + 56) = *(_BYTE *)MemoryMap;
  v4 = *(_DWORD *)(v3 + 1148);
  *(_BYTE *)(v3 + 57) = -54;
  *(_DWORD *)(v3 + 1148) = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)byte_140F11360) & 1;
  HighestPhysicalPage = MmGetHighestPhysicalPage(0);
  v6 = PopFasr;
  v7 = 2 * PopSecureLaunched;
  *(_QWORD *)(v3 + 1208) = HighestPhysicalPage;
  v8 = *(_DWORD *)(v3 + 1148) ^ ((unsigned __int8)*(_DWORD *)(v3 + 1148) ^ v7) & 2;
  *(_DWORD *)(v3 + 1148) = v8;
  LODWORD(HighestPhysicalPage) = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(4 * *((_BYTE *)MemoryMap + 489))) & 4;
  v9 = HighestPhysicalPage ^ ((unsigned __int8)HighestPhysicalPage ^ (unsigned __int8)(8 * v6)) & 8;
  *(_DWORD *)(v3 + 1148) = v9;
  if ( PopSuppressResumePrompt == -1 )
  {
    v10 = v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)(*((unsigned __int8 *)MemoryMap + 488) << 8)) & 0x100;
  }
  else
  {
    v10 = (PopSuppressResumePrompt != 0 ? 0x100 : 0) | v9 & 0xFFFFFEFF;
  }
  *(_DWORD *)(v3 + 1148) = v10;
  v11 = MemoryMap[43];
  if ( v11 )
  {
    *(_QWORD *)(v3 + 1216) = v11;
    for ( i = 1; i < 4; ++i )
    {
      v13 = i;
      v14 = *(_QWORD *)(v3 + 8LL * (i - 1) + 1216) + 1LL;
      *(_QWORD *)(v3 + 8 * v13 + 1216) = v14;
    }
  }
  v15 = *(_DWORD *)(v3 + 1148);
  v16 = ((unsigned __int16)(HvlpFlags >> 1) << 10) ^ v15;
  *(_QWORD *)(v3 + 1200) = 0LL;
  *(_DWORD *)(v3 + 1148) = v15 ^ v16 & 0x400;
  PopBootLoaderTraceCopyPfnList(MemoryMap, v3);
  PopCopyFirmwareRuntimeInformationPfnList(MemoryMap, v3);
  v17 = (void **)MemoryMap[10];
  if ( v17 == MemoryMap + 10 )
  {
LABEL_14:
    v22 = *(_DWORD *)(v3 + 1148) ^ ((unsigned __int16)*(_DWORD *)(v3 + 1148) ^ (unsigned __int16)(*((unsigned __int8 *)MemoryMap
                                                                                                  + 480) << 9)) & 0x200;
    *(_DWORD *)(v3 + 1148) = v22;
    *(_DWORD *)(v3 + 1248) = *((_DWORD *)MemoryMap + 121);
    *(_DWORD *)(v3 + 1148) = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)(PopHiberSkipMemoryMapValidation << 7)) & 0x80;
    if ( (unsigned int)Feature_Servicing_HibernateRelaxVBSPolicy__private_IsEnabledNoReportingNoInline() )
    {
      *(_BYTE *)(v3 + 1271) = 1;
    }
    if ( (unsigned int)Feature_PlutonDynamicUpgrade__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(v3 + 1148) |= 0x1000u;
    }
    if ( (unsigned int)Feature_PlutonNvidiaDriver__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(v3 + 1148) |= 0x4000u;
    }
    if ( (unsigned int)Feature_PlutonNvidiaN1c__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(v3 + 1148) |= 0x8000u;
    }
    if ( (unsigned int)Feature_PlutonNvidiaDriver__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(v3 + 1148) |= 0x10000u;
    }
    if ( (unsigned int)Feature_PlutonDynamicUpgradeStxTpmEnabledFix__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(v3 + 1148) |= 0x20000u;
    }
    if ( (unsigned int)Feature_PlutonMdsMeasurement__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(v3 + 1148) |= 0x40000u;
    }
    IsEnabledNoReportingNoInline = Feature_SrtmAntiRollback__private_IsEnabledNoReportingNoInline();
    v24 = *(_DWORD *)(v3 + 1148);
    v26 = v24;
    v25 = v24 | 0x800;
    LODWORD(v26) = v26 & 0xFFFFF7FF;
    if ( !IsEnabledNoReportingNoInline )
    {
      v25 = v26;
    }
    *(_DWORD *)(v3 + 1148) = v25;
    if ( (unsigned int)Feature_PlutonIntelDynamicUpgrade__private_IsEnabledDeviceUsageNoInline(v26) )
    {
      *(_DWORD *)(v3 + 1148) |= 0x80000u;
    }
    return *((unsigned int *)MemoryMap + 51);
  }
  while ( 1 )
  {
    v18 = (void **)*v17;
    v19 = (*((_DWORD *)v17 + 8) - *((_DWORD *)v17 + 6)) & 0xFFFFF;
    Pages = PopAllocatePages(v19);
    v21 = Pages;
    if ( Pages )
    {
      PoSetHiberRange(MemoryMap, 0x8000u, Pages, v19 << 12, 'Clon');
    }
    else
    {
      *((_DWORD *)MemoryMap + 51) = -1073741670;
    }
    v17[5] = v21;
    if ( !v21 )
    {
      return 3221225626LL;
    }
    v17 = v18;
    if ( v18 == MemoryMap + 10 )
    {
      goto LABEL_14;
    }
  }
}
