/*
 * XREFs of CreateAndInitializeSegmentsAndMmus
 * Callers:
 *     InitializePhysicalAdapter
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_MMUDESCRIPTOR@@$03@@QEAAPEAU_DXGK_MMUDESCRIPTOR@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_SEGMENTDESCRIPTOR5@@$03@@QEAAPEAU_DXGK_SEGMENTDESCRIPTOR5@@I@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     InitializePhysicalAdapterMmus
 *     InitializePhysicalAdapterSegments
 *     ValidateMmuDescriptors
 *     ValidateSegmentDescriptors
 */

__int64 __fastcall CreateAndInitializeSegmentsAndMmus(struct VIDMM_PHYSICAL_ADAPTER_PBMM *a1)
{
  __int64 v1; // r13
  int v3; // eax
  int v4; // ebx
  __int64 result; // rax
  DXGADAPTER *v6; // rcx
  int v7; // eax
  unsigned __int16 v8; // bx
  DXGADAPTER *v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  unsigned __int16 v12; // di
  unsigned int v13; // r12d
  __int64 v14; // r15
  PVOID v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  const wchar_t *v19; // r9
  DXGADAPTER *v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // r15d
  DXGADAPTER *v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int16 v27; // r15
  SIZE_T v28; // rax
  PVOID v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  const wchar_t *v32; // r9
  SIZE_T v33; // rax
  PVOID v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rdx
  unsigned int v37; // ecx
  __int64 *v38; // r9
  __int64 v39; // r8
  int v40; // edx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  unsigned int v44; // ecx
  __int64 v45; // r8
  int v46; // eax
  __int64 v47; // rcx
  int v48; // r14d
  _BYTE *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // [rsp+28h] [rbp-E0h]
  __int64 v53; // [rsp+30h] [rbp-D8h]
  __int64 v54; // [rsp+38h] [rbp-D0h]
  __int64 v55; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+68h] [rbp-A0h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v58; // [rsp+70h] [rbp-98h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-68h]
  PVOID v60; // [rsp+A8h] [rbp-60h]
  __int64 v61; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v62; // [rsp+B8h] [rbp-50h]
  __int64 v63; // [rsp+C8h] [rbp-40h]
  PVOID P; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v65[64]; // [rsp+E0h] [rbp-28h] BYREF
  int v66; // [rsp+120h] [rbp+18h]
  __int128 v67; // [rsp+128h] [rbp+20h] BYREF
  PVOID v68; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v69[416]; // [rsp+140h] [rbp+38h] BYREF
  int v70; // [rsp+2E0h] [rbp+1D8h]

  v1 = *((_QWORD *)a1 + 7);
  LODWORD(v55) = *((unsigned __int16 *)a1 + 36);
  *(_QWORD *)&v58.Type = 42LL;
  v58.pInputData = &v55;
  v58.pOutputData = &v67;
  *(_QWORD *)&v58.InputDataSize = 4LL;
  *(_QWORD *)&v58.Flags.0 = 0LL;
  HIDWORD(v58.hKmdProcessHandle) = 0;
  v67 = 0LL;
  v58.OutputDataSize = 16;
  v3 = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v1 + 24), &v58);
  v4 = v3;
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(3LL, v3);
    WdLogGlobalForLineNumber = 776;
    return (unsigned int)v4;
  }
  v56 = *((unsigned __int16 *)a1 + 36);
  v58.pInputData = &v56;
  v58.pOutputData = &v55;
  v58.Type = DXGKQAITYPE_QUERYSEGMENT4|0x20;
  v58.InputDataSize = 8;
  v58.OutputDataSize = 8;
  v6 = *(DXGADAPTER **)(v1 + 24);
  v55 = 0LL;
  v7 = DXGADAPTER::DdiQueryAdapterInfo(v6, &v58);
  v4 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(3LL, v7);
    WdLogGlobalForLineNumber = 798;
    return (unsigned int)v4;
  }
  v8 = v55;
  if ( (unsigned __int16)(v55 - 1) > 0x1Fu )
  {
    WdLogSingleEntry1(1LL, 32LL);
    WdLogGlobalForLineNumber = 807;
    goto LABEL_98;
  }
  v57 = *((unsigned __int16 *)a1 + 36);
  v58.pInputData = &v57;
  v58.pOutputData = &v56;
  v58.Type = DXGKQAITYPE_GPUMMUCAPS|0x20;
  v58.InputDataSize = 8;
  v58.OutputDataSize = 8;
  v9 = *(DXGADAPTER **)(v1 + 24);
  v56 = 0LL;
  v10 = DXGADAPTER::DdiQueryAdapterInfo(v9, &v58);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(3LL, v10);
    result = v11;
    WdLogGlobalForLineNumber = 831;
    return result;
  }
  v12 = v56;
  if ( (unsigned __int16)(v56 - 1) > 0x1Fu )
  {
    WdLogSingleEntry1(1LL, 32LL);
    WdLogGlobalForLineNumber = 840;
LABEL_98:
    DxgkLogInternalTriageEvent(
      v50,
      0x40000LL,
      v51,
      (__int64)L"DXGKQAITYPE_QUERYSEGMENTCOUNT: Invalid segment count. Driver must provide between 1 and %u segments",
      32LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v68 = 0LL;
  v70 = 0;
  P = 0LL;
  v66 = 0;
  v13 = v8;
  v60 = PagedPoolZeroedArray<_DXGK_SEGMENTDESCRIPTOR5,4>::AllocateElements(&v68, v8);
  v14 = (__int64)v60;
  v15 = PagedPoolZeroedArray<_DXGK_MMUDESCRIPTOR,4>::AllocateElements(&P, v8);
  v59 = (__int64)v15;
  if ( !v14 )
  {
    _InterlockedAdd(&dword_14008C7A8, 1u);
    v16 = (unsigned __int16)v55;
    WdLogSingleEntry1(6LL, (unsigned __int16)v55);
    v19 = L"Failed to allocate memory for segment description array. NumSegments=%d";
    WdLogGlobalForLineNumber = 858;
    goto LABEL_12;
  }
  if ( !v15 )
  {
    _InterlockedAdd(&dword_14008C964, 1u);
    v16 = (unsigned __int16)v56;
    WdLogSingleEntry1(6LL, (unsigned __int16)v56);
    v19 = L"Failed to allocate memory for mmu description array. NumMmus=%d";
    WdLogGlobalForLineNumber = 867;
LABEL_12:
    DxgkLogInternalTriageEvent(v17, 262145LL, v18, (__int64)v19, v16, 0LL, 0LL, 0LL);
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
LABEL_51:
    if ( v68 != v69 )
    {
      if ( v68 )
      {
        ExFreePoolWithTag(v68, 0);
      }
    }
    return 3221225495LL;
  }
  v57 = *((unsigned __int16 *)a1 + 36);
  v58.pInputData = &v57;
  v58.pOutputData = &v61;
  v58.Type = DXGKQAITYPE_SEGMENTMEMORYSTATE|0x20;
  v58.InputDataSize = 8;
  v58.OutputDataSize = 24;
  v20 = *(DXGADAPTER **)(v1 + 24);
  v62 = 0LL;
  v61 = v14;
  v21 = DXGADAPTER::DdiQueryAdapterInfo(v20, &v58);
  v23 = v21;
  if ( v21 < 0 )
  {
    WdLogSingleEntry1(3LL, v21);
    WdLogGlobalForLineNumber = 890;
    goto LABEL_20;
  }
  if ( !ValidateSegmentDescriptors(v22, (__int64)v60, v8, DWORD2(v67)) )
  {
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
LABEL_86:
    if ( v68 != v69 && v68 )
    {
      ExFreePoolWithTag(v68, 0);
    }
    return 3221225485LL;
  }
  LOWORD(v55) = *((_WORD *)a1 + 36);
  v61 = v59;
  v58.pInputData = &v55;
  v63 = 0LL;
  v58.pOutputData = &v61;
  v58.Type = DXGKQAITYPE_PAGETABLELEVELDESC|0x20;
  v58.InputDataSize = 2;
  v58.OutputDataSize = 32;
  v24 = *(DXGADAPTER **)(v1 + 24);
  v62 = 0LL;
  v25 = DXGADAPTER::DdiQueryAdapterInfo(v24, &v58);
  v23 = v25;
  if ( v25 < 0 )
  {
    WdLogSingleEntry1(3LL, v25);
    WdLogGlobalForLineNumber = 922;
LABEL_20:
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
    if ( v68 != v69 && v68 )
    {
      ExFreePoolWithTag(v68, 0);
    }
    return v23;
  }
  if ( !ValidateMmuDescriptors(v26, v59, v12, (unsigned __int16)v62) )
  {
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
    goto LABEL_86;
  }
  v27 = v62 - 1;
  v28 = 8LL * v8;
  if ( !is_mul_ok(v8, 8uLL) )
  {
    v28 = -1LL;
  }
  v29 = operator new[](v28, 0x37306956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)a1 + 237) = v29;
  if ( !v29 )
  {
    _InterlockedAdd(&dword_14008C7E8, 1u);
    WdLogSingleEntry2(6LL, v1, *((unsigned __int16 *)a1 + 36));
    v32 = L"Failed to allocate segment array. VidMmGlobal=0x%I64x, PhysicalAdapterIndex=%u";
    WdLogGlobalForLineNumber = 945;
    goto LABEL_47;
  }
  v33 = 8LL * v12;
  if ( !is_mul_ok(v12, 8uLL) )
  {
    v33 = -1LL;
  }
  v34 = operator new[](v33, 0x63306956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)a1 + 239) = v34;
  if ( !v34 )
  {
    _InterlockedAdd(&dword_14008C96C, 1u);
    WdLogSingleEntry2(6LL, v1, *((unsigned __int16 *)a1 + 36));
    v32 = L"Failed to allocate mmu array. VidMmGlobal=0x%I64x, PhysicalAdapterIndex=%u";
    WdLogGlobalForLineNumber = 957;
LABEL_47:
    DxgkLogInternalTriageEvent(v30, 262145LL, v31, (__int64)v32, v1, *((unsigned __int16 *)a1 + 36), 0LL, 0LL);
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v66 = 0;
    P = 0LL;
    goto LABEL_51;
  }
  v35 = (__int64)v60;
  *((_DWORD *)a1 + 38) = v8;
  *((_DWORD *)a1 + 37) = v8;
  *((_WORD *)a1 + 964) = v12;
  v4 = InitializePhysicalAdapterSegments(a1, v35, v8);
  if ( v4 < 0 || (v4 = InitializePhysicalAdapterMmus((__int64)a1, v36, v12), v4 < 0) )
  {
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
    if ( v68 != v69 && v68 )
    {
      ExFreePoolWithTag(v68, 0);
    }
    return (unsigned int)v4;
  }
  v37 = 0;
  if ( v13 )
  {
    v38 = (__int64 *)*((_QWORD *)a1 + 237);
    do
    {
      v39 = *v38;
      v40 = 1 << v37;
      v41 = *(_DWORD *)(*v38 + 108);
      if ( v41 )
      {
        if ( v41 == 1 )
        {
          *((_DWORD *)a1 + 21) |= v40;
        }
      }
      else
      {
        *((_DWORD *)a1 + 22) |= v40;
      }
      v42 = *(_DWORD *)(v39 + 64);
      if ( (v42 & 0x80000) != 0 )
      {
        *((_DWORD *)a1 + 30) |= v40;
      }
      else if ( (v42 & 0x100000) != 0 )
      {
        *((_DWORD *)a1 + 31) |= v40;
      }
      else
      {
        *((_DWORD *)a1 + 32) |= v40;
      }
      if ( (*(_DWORD *)(v39 + 64) & 0x10) != 0 )
      {
        *((_DWORD *)a1 + 26) |= v40;
      }
      if ( (*(_DWORD *)(v39 + 64) & 4) != 0 )
      {
        *((_DWORD *)a1 + 27) |= v40;
        *((_DWORD *)a1 + 28) |= v40;
      }
      if ( (*(_DWORD *)(v39 + 64) & 0x6000) != 0 )
      {
        *((_DWORD *)a1 + 27) |= v40;
        *((_DWORD *)a1 + 29) |= v40;
      }
      ++v37;
      ++v38;
    }
    while ( v37 < v13 );
  }
  v43 = *((_DWORD *)a1 + 22);
  v44 = *((_DWORD *)a1 + 21) | v43;
  *((_DWORD *)a1 + 19) = v44;
  *((_DWORD *)a1 + 20) = v44;
  *((_DWORD *)a1 + 25) = v43;
  if ( !*((_DWORD *)a1 + 30) )
  {
    WdLogSingleEntry3(1LL, v44, *((unsigned int *)a1 + 31), *((unsigned int *)a1 + 32));
    v54 = *((unsigned int *)a1 + 32);
    v53 = *((unsigned int *)a1 + 31);
    v52 = *((unsigned int *)a1 + 19);
    WdLogGlobalForLineNumber = 1054;
    DxgkLogInternalTriageEvent(
      v53,
      0x40000LL,
      v45,
      (__int64)L"Adapter segments must contain at least one local segment. SegmentSet: %u, NonLocalSegmentSet: %u, NonBudg"
                "etSegmentSet: %u",
      v52,
      v53,
      v54,
      0LL);
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
    goto LABEL_86;
  }
  *((_WORD *)a1 + 965) = v27;
  v46 = (1 << v12) - 1;
  v47 = *((unsigned __int16 *)a1 + 36);
  *((_DWORD *)a1 + 480) = v46;
  v48 = v46 & ~(1 << v27);
  LOBYTE(v46) = BYTE8(v67);
  *((_DWORD *)a1 + 481) = v48;
  *(_BYTE *)(v47 + v1 + 60) = v46;
  *(_DWORD *)(v1 + 4LL * *((unsigned __int16 *)a1 + 36) + 380) = DWORD1(v67);
  *(_DWORD *)(v1 + 4LL * *((unsigned __int16 *)a1 + 36) + 124) = v67;
  v49 = P;
  *((_QWORD *)a1 + 221) = *((_QWORD *)a1 + 237);
  if ( v49 != v65 && v49 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  P = 0LL;
  v66 = 0;
  if ( v68 != v69 && v68 )
  {
    ExFreePoolWithTag(v68, 0);
  }
  return 0LL;
}
