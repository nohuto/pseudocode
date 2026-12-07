/*
 * XREFs of InitializeGpuVaState
 * Callers:
 *     ?VidMmInitializePhysicalAdapter@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 * Callees:
 *     ?DdiGetRootPageTableSize@ADAPTER_RENDER@@QEAA_KPEAU_DXGKARG_GETROOTPAGETABLESIZE@@@Z
 *     ?VidMmIsDedicatedMemoryCpuVisibleSegmentIndex@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@I@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_EnableNonCriticalAsserts__private_IsEnabledPreCheck
 *     IsPageTableSegmentAperture
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     ValidateGpuMmuCaps
 */

__int64 __fastcall InitializeGpuVaState(struct VIDMM_PHYSICAL_ADAPTER *a1)
{
  _DWORD *v1; // r14
  __int64 v3; // r15
  int v4; // eax
  char v6; // cl
  bool v7; // zf
  char v8; // al
  char v9; // cl
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  const wchar_t *v13; // r9
  _DWORD *v14; // rbx
  int v15; // r10d
  int v16; // r8d
  int v17; // r9d
  int v18; // r11d
  int v19; // ecx
  int v20; // r8d
  char *v21; // rdi
  int v22; // r9d
  int v23; // r11d
  int v24; // r8d
  int v25; // r9d
  int v26; // r10d
  int v27; // r11d
  __int16 v28; // r10
  __int16 v29; // r9
  __int16 v30; // r8
  __int16 v31; // r11
  int v32; // ecx
  unsigned __int8 v33; // cf
  int v34; // ecx
  unsigned int *v35; // r12
  int v36; // r8d
  __int64 v37; // r13
  int v38; // ecx
  __int64 v39; // rdx
  int v40; // eax
  unsigned int v41; // r15d
  __int64 v42; // r10
  __int64 v43; // rdx
  __int64 v44; // r8
  int v45; // r11d
  __int64 v46; // rdi
  __int64 v47; // r9
  __int64 v48; // r8
  unsigned int v49; // r8d
  __int64 v50; // rax
  unsigned int v51; // eax
  int v52; // ecx
  __int64 v53; // rcx
  __int64 v54; // r8
  unsigned int v55; // eax
  ULONG RootPageTableSize; // ebx
  ULONG *v57; // r14
  __int64 v58; // rcx
  ULONG v59; // eax
  ADAPTER_RENDER *v60; // rcx
  unsigned __int16 v61; // dx
  unsigned int v62; // r14d
  char IsDedicatedMemoryCpuVisibleSegmentIndex; // al
  _WORD *v64; // r10
  char v65; // r11
  int v66; // edi
  int v67; // ecx
  PVOID MappingAddress; // rax
  __int64 v69; // rcx
  __int64 v70; // r8
  const wchar_t *v71; // r9
  PMDL Mdl; // rax
  struct _DXGKARG_GETROOTPAGETABLESIZE v73; // [rsp+90h] [rbp+8h] BYREF
  __int64 v74; // [rsp+98h] [rbp+10h]

  *((_BYTE *)a1 + 573) |= 4u;
  v1 = (_DWORD *)*((_QWORD *)a1 + 72);
  v3 = *((_QWORD *)a1 + 7);
  v74 = v3;
  v4 = v1[2];
  if ( v4 )
  {
    *(_DWORD *)(v3 + 41056) = v4;
  }
  if ( (*((_BYTE *)a1 + 572) & 4) != 0 )
  {
    if ( !ValidateGpuMmuCaps((__int64)a1, v1) )
    {
      WdLogSingleEntry1(3LL, *((unsigned __int16 *)a1 + 36));
      WdLogGlobalForLineNumber = 345;
      return 3221225485LL;
    }
    v6 = *((_BYTE *)a1 + 574) & 0xDF | (v1[3] != 0 ? 0x20 : 0);
    v7 = (*((_BYTE *)a1 + 44) & 2) == 0;
    *((_BYTE *)a1 + 574) = v6;
    if ( !v7 || (v8 = 0, (*v1 & 0x2000) != 0) )
    {
      v8 = 8;
    }
    v9 = v8 | v6 & 0xF7;
    *((_BYTE *)a1 + 574) = v9;
    if ( (v9 & 8) != 0 )
    {
      if ( (*v1 & 0x80) != 0 )
      {
        WdLogSingleEntry0(1LL);
        v12 = 355LL;
        v13 = L"DualPteSupported and PerPtePageSize are mutually exclusive";
LABEL_13:
        WdLogGlobalForLineNumber = v12;
        DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)v13, v12, 0LL, 0LL, 0LL);
        return 3221225485LL;
      }
      if ( v1[3] )
      {
        WdLogSingleEntry0(1LL);
        v12 = 362LL;
        v13 = L"LeafPageTableSizeFor64KPagesInBytes must be zero when the PerPtePageSize cap is set";
        goto LABEL_13;
      }
      *((_BYTE *)a1 + 574) = v9 | 0x20;
    }
    v14 = (_DWORD *)((char *)a1 + 192);
    *((_BYTE *)a1 + 572) = *((_BYTE *)a1 + 572) & 0x7F | (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 16LL)
                                                                               + 3104LL)
                                                                   + 352LL * *((unsigned __int16 *)a1 + 36)
                                                                   + 48) << 7);
    *((_DWORD *)a1 + 40) = (v1[9] + 4095) & 0xFFFFF000;
    v15 = v1[7];
    *((_DWORD *)a1 + 41) = v15;
    v16 = v1[12];
    *((_DWORD *)a1 + 45) = v16;
    v17 = v1[8];
    *((_DWORD *)a1 + 43) = v17;
    v18 = v1[13];
    *((_DWORD *)a1 + 47) = v18;
    v19 = v1[6];
    *((_DWORD *)a1 + 51) = v19;
    *((_DWORD *)a1 + 54) = (unsigned int)(1 << v19) >> 4;
    *((_DWORD *)a1 + 53) = 1 << v19;
    *((_DWORD *)a1 + 52) = (1 << v19) - 1;
    *((_DWORD *)a1 + 140) = v1[1];
    *((_DWORD *)a1 + 42) = v15;
    *((_DWORD *)a1 + 46) = v16;
    *((_DWORD *)a1 + 44) = v17;
    *((_DWORD *)a1 + 48) = v18;
    if ( IsPageTableSegmentAperture((__int64)a1, v15) )
    {
      *((_DWORD *)a1 + 42) = 0;
    }
    v21 = (char *)a1 + 192;
    if ( IsPageTableSegmentAperture((__int64)a1, v20) )
    {
      *((_DWORD *)a1 + 46) = 0;
      v21 = (char *)a1 + 192;
    }
    if ( IsPageTableSegmentAperture((__int64)a1, v22) )
    {
      *((_DWORD *)a1 + 44) = 0;
      v14 = v21;
    }
    if ( IsPageTableSegmentAperture((__int64)a1, v23) )
    {
      *v14 = 0;
      v27 = 0;
    }
    if ( v26 )
    {
      v28 = v26 - 1;
    }
    else
    {
      v28 = *((_WORD *)a1 + 78);
    }
    *((_WORD *)a1 + 98) = v28;
    if ( v25 )
    {
      v29 = v25 - 1;
    }
    else
    {
      v29 = *((_WORD *)a1 + 78);
    }
    *((_WORD *)a1 + 99) = v29;
    if ( v24 )
    {
      v30 = v24 - 1;
    }
    else
    {
      v30 = *((_WORD *)a1 + 78);
    }
    *((_WORD *)a1 + 100) = v30;
    if ( v27 )
    {
      v31 = v27 - 1;
    }
    else
    {
      v31 = *((_WORD *)a1 + 78);
    }
    v32 = *((_DWORD *)a1 + 34);
    v33 = _bittest(&v32, (unsigned __int8)v28);
    *((_WORD *)a1 + 101) = v31;
    if ( (v33
       || _bittest(&v32, (unsigned __int8)v30)
       || _bittest(&v32, *((_DWORD *)a1 + 44))
       || _bittest(&v32, *((_DWORD *)a1 + 48)))
      && !*((_DWORD *)a1 + 140) )
    {
      v34 = *(_DWORD *)(*(_QWORD *)(v3 + 24) + 444LL);
      if ( (v34 & 0x200) != 0 || (v34 & 8) != 0 || byte_14008C6AC )
      {
        *((_BYTE *)a1 + 575) |= 1u;
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 454;
        Feature_EnableNonCriticalAsserts__private_IsEnabledPreCheck();
        if ( !*((_DWORD *)a1 + 140) )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
      }
    }
    v35 = (unsigned int *)((char *)a1 + 564);
    v36 = v1[4] - 1;
    *((_DWORD *)a1 + 141) = v36;
    *((_QWORD *)a1 + 31) = 0LL;
    v37 = *((unsigned int *)a1 + 51);
    *((_DWORD *)a1 + 57) = v37;
    v38 = *((_DWORD *)a1 + 53);
    *((_QWORD *)a1 + 32) = 0LL;
    *((_DWORD *)a1 + 56) = v38;
    *((_QWORD *)a1 + 33) = 1LL;
    v39 = (unsigned int)(v38 - 1);
    *((_QWORD *)a1 + 30) = v39;
    *((_DWORD *)a1 + 58) = *((_DWORD *)a1 + 40);
    if ( v36 == 1 )
    {
      v40 = *(_DWORD *)(v3 + 41056) - v37;
      *((_QWORD *)a1 + 38) = v39;
      *((_DWORD *)a1 + 69) = v40;
      *((_QWORD *)a1 + 37) = v37;
      *((_QWORD *)a1 + 39) = 1LL << v37;
      *((_QWORD *)a1 + 36) = ~v39;
      *((_DWORD *)a1 + 68) = 0;
      *((_DWORD *)a1 + 70) = 0;
    }
    else if ( v36 )
    {
      v41 = 1;
      do
      {
        v42 = v41;
        v43 = v41 - 1 + 5LL;
        v44 = 48LL * (v41++ - 1);
        v45 = v1[5 * v42 + 6];
        v46 = 6 * v42;
        LODWORD(v37) = v45 + v37;
        *((_DWORD *)a1 + 2 * v46 + 57) = v45;
        v47 = *(_QWORD *)((char *)a1 + v44 + 248) + *(unsigned int *)((char *)a1 + v44 + 228);
        *((_QWORD *)a1 + v46 + 31) = v47;
        v48 = *(_QWORD *)((char *)a1 + v44 + 256) | *((_QWORD *)a1 + 6 * v43);
        *((_QWORD *)a1 + v46 + 32) = v48;
        *((_QWORD *)a1 + 6 * v42 + 30) = ~v48 & ((1LL << v37) - 1);
        *((_DWORD *)a1 + 2 * v46 + 56) = 1LL << v45;
        LODWORD(v43) = v1[5 * v42 + 9];
        *((_QWORD *)a1 + v46 + 33) = 1LL << v47;
        *((_DWORD *)a1 + 2 * v46 + 58) = (v43 + 4095) & 0xFFFFF000;
      }
      while ( v41 <= *v35 );
      v3 = v74;
      v35 = (unsigned int *)((char *)a1 + 564);
    }
    v49 = 0;
    do
    {
      v50 = v49++;
      *((_DWORD *)a1 + 12 * v50 + 59) = v1[5 * v50 + 10];
    }
    while ( v49 <= *v35 );
    if ( (**((_DWORD **)a1 + 72) & 0x40) != 0 )
    {
      *(_BYTE *)(v3 + 41080) |= 1u;
    }
  }
  v51 = *((_DWORD *)a1 + 51);
  if ( v51 > *(_DWORD *)(v3 + 41060) )
  {
    *(_DWORD *)(v3 + 41060) = v51;
  }
  if ( *((_DWORD *)a1 + 141) == 1 )
  {
    *(_BYTE *)(v3 + 41080) |= 0x80u;
    if ( !*((_DWORD *)a1 + 140) )
    {
      v52 = *((_DWORD *)a1 + 29);
      if ( _bittest(&v52, *((unsigned __int8 *)a1 + 198))
        || _bittest(&v52, *((unsigned __int8 *)a1 + 202))
        || _bittest(&v52, *((unsigned __int8 *)a1 + 196))
        || _bittest(&v52, *((unsigned __int8 *)a1 + 200)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 557;
        DxgkLogInternalTriageEvent(
          v53,
          0x40000LL,
          v54,
          (__int64)L"DXGK_PAGETABLEUPDATE_CPU_VIRTUAL update mode cannot be used when                     page tables are "
                    "placed in a Cpu Host Aperture segment and max page table level is 2",
          557LL,
          0LL,
          0LL,
          0LL);
        return 3221225659LL;
      }
    }
  }
  v55 = v1[4];
  if ( v55 )
  {
    RootPageTableSize = v1[9];
    if ( v55 <= 2 )
    {
      v60 = *(ADAPTER_RENDER **)(v3 + 16);
      v73.NumberOfPte = 1 << *((_DWORD *)a1 + 69);
      v73.PhysicalAdapterIndex = *((unsigned __int16 *)a1 + 36);
      if ( RootPageTableSize <= (unsigned int)ADAPTER_RENDER::DdiGetRootPageTableSize(v60, &v73) )
      {
        RootPageTableSize = ADAPTER_RENDER::DdiGetRootPageTableSize(*(ADAPTER_RENDER **)(v3 + 16), &v73);
      }
    }
    else
    {
      v57 = v1 + 14;
      v58 = v55 - 1;
      do
      {
        v59 = *v57;
        if ( RootPageTableSize > *v57 )
        {
          v59 = RootPageTableSize;
        }
        v57 += 5;
        RootPageTableSize = v59;
        --v58;
      }
      while ( v58 );
    }
    if ( g_Feature_IntelligentCarveout && RootPageTableSize <= 0x10000 )
    {
      RootPageTableSize = 0x10000;
    }
    v61 = *((_WORD *)a1 + 99);
    v62 = v61;
    *((_DWORD *)a1 + 434) = RootPageTableSize;
    IsDedicatedMemoryCpuVisibleSegmentIndex = VidMmIsDedicatedMemoryCpuVisibleSegmentIndex(a1, v61);
    v64 = (_WORD *)((char *)a1 + 202);
    if ( IsDedicatedMemoryCpuVisibleSegmentIndex || VidMmIsDedicatedMemoryCpuVisibleSegmentIndex(a1, *v64) )
    {
      v65 = 1;
    }
    v66 = *((_DWORD *)a1 + 140);
    if ( !v66
      && (VidMmIsDedicatedMemoryCpuVisibleSegmentIndex(a1, *((_WORD *)a1 + 98))
       || VidMmIsDedicatedMemoryCpuVisibleSegmentIndex(a1, *((_WORD *)a1 + 100))) )
    {
      v65 = 1;
    }
    if ( (*((_BYTE *)a1 + 572) & 2) != 0 )
    {
      v67 = *((_DWORD *)a1 + 29);
      if ( _bittest(&v67, v62) || _bittest(&v67, *(unsigned __int8 *)v64) )
      {
        v65 = 1;
      }
      if ( !v66 && (_bittest(&v67, *((unsigned __int8 *)a1 + 196)) || _bittest(&v67, *((unsigned __int8 *)a1 + 200))) )
      {
        goto LABEL_94;
      }
    }
    if ( v65 )
    {
LABEL_94:
      MappingAddress = MmAllocateMappingAddress(RootPageTableSize, 'mMiV');
      *((_QWORD *)a1 + 215) = MappingAddress;
      if ( !MappingAddress )
      {
        WdLogSingleEntry2(1LL, (__int64)a1, RootPageTableSize);
        v71 = L"Failed to allocate reserved mapping for page tables: 0x%p 0x%I64x";
        WdLogGlobalForLineNumber = 658;
LABEL_96:
        DxgkLogInternalTriageEvent(v69, 0x40000LL, v70, (__int64)v71, (__int64)a1, RootPageTableSize, 0LL, 0LL);
        return 3221225495LL;
      }
      Mdl = IoAllocateMdl(0LL, RootPageTableSize, 0, 0, 0LL);
      *((_QWORD *)a1 + 216) = Mdl;
      if ( !Mdl )
      {
        WdLogSingleEntry2(1LL, (__int64)a1, RootPageTableSize);
        v71 = L"Failed to allocate reserved mapping MDL: 0x%p 0x%I64x";
        WdLogGlobalForLineNumber = 665;
        goto LABEL_96;
      }
      Mdl->MdlFlags |= 0x802u;
    }
  }
  return 0LL;
}
