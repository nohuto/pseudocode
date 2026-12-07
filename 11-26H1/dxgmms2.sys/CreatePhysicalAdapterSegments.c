/*
 * XREFs of CreatePhysicalAdapterSegments
 * Callers:
 *     ?InitializePhysicalAdapter@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJXZ
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_SEGMENTDESCRIPTOR5@@$03@@QEAAPEAU_DXGK_SEGMENTDESCRIPTOR5@@I@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     InitializePhysicalAdapterSegments_0
 *     ValidateSegmentDescriptors_0
 */

__int64 __fastcall CreatePhysicalAdapterSegments(struct VIDMM_PHYSICAL_ADAPTER_LEGACY *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r13
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rsi
  PVOID v13; // rax
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r8
  bool v21; // zf
  __int16 v22; // r14
  __int16 v23; // r12
  SIZE_T v24; // rax
  PVOID v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // esi
  unsigned int v29; // r10d
  unsigned int v30; // ecx
  __int64 *v31; // r9
  __int64 v32; // r8
  int v33; // edx
  int v34; // eax
  int v35; // eax
  int v36; // r10d
  int v37; // r9d
  int v38; // edx
  int v39; // r8d
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r8
  int v46; // edx
  int v47; // ecx
  int v48; // eax
  __int16 v49; // ax
  __int16 v50; // ax
  int v51; // ecx
  __int16 v52; // ax
  __int16 v53; // ax
  __int64 v54; // [rsp+28h] [rbp-E0h]
  __int64 v55; // [rsp+30h] [rbp-D8h]
  __int64 v56; // [rsp+38h] [rbp-D0h]
  int v57; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v58; // [rsp+5Ch] [rbp-ACh]
  __int64 v59; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v60; // [rsp+68h] [rbp-A0h]
  __int128 v61; // [rsp+70h] [rbp-98h]
  __int64 v62; // [rsp+80h] [rbp-88h]
  __int64 v63; // [rsp+88h] [rbp-80h]
  struct _DXGKARG_QUERYADAPTERINFO v64; // [rsp+90h] [rbp-78h] BYREF
  PVOID P; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v66[416]; // [rsp+D0h] [rbp-38h] BYREF
  int v67; // [rsp+270h] [rbp+168h]

  v1 = *((unsigned __int16 *)a1 + 36);
  v2 = *((_QWORD *)a1 + 7);
  v4 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 3104LL) + 352 * v1;
  v64.pInputData = &v57;
  v57 = v1;
  v64.pOutputData = &v59;
  v63 = v4;
  *(_QWORD *)&v64.Type = 11LL;
  *(_QWORD *)&v64.InputDataSize = 4LL;
  *(_QWORD *)&v64.Flags.0 = 0LL;
  HIDWORD(v64.hKmdProcessHandle) = 0;
  v59 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v60 = 0LL;
  v64.OutputDataSize = 40;
  v5 = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v2 + 24), &v64);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(3LL, v5);
    result = v6;
    WdLogGlobalForLineNumber = 744;
    return result;
  }
  if ( !(_DWORD)v59 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 752;
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"DXGKQAITYPE_QUERYSEGMENT4: Driver must provide at least one segment",
      752LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  if ( (unsigned int)v59 > 0x20 )
  {
    WdLogSingleEntry2(1LL, (unsigned int)v59, 32LL);
    WdLogGlobalForLineNumber = 760;
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"DXGKQAITYPE_QUERYSEGMENT4: Too many segments specified (%u). Maximum allowed is %u",
      (unsigned int)v59,
      32LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  v12 = (unsigned __int16)v59;
  P = 0LL;
  v67 = 0;
  v13 = PagedPoolZeroedArray<_DXGK_SEGMENTDESCRIPTOR5,4>::AllocateElements(&P, (unsigned __int16)v59);
  v14 = (__int64)v13;
  if ( !v13 )
  {
    _InterlockedAdd(&dword_14008C7A8, 1u);
    WdLogSingleEntry1(6LL, (unsigned int)v12);
    WdLogGlobalForLineNumber = 773;
    DxgkLogInternalTriageEvent(
      v15,
      262145LL,
      v16,
      (__int64)L"Failed to allocate memory for segment description array. NbSegment=%d",
      v12,
      0LL,
      0LL,
      0LL);
LABEL_23:
    if ( P != v66 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    return 3221225495LL;
  }
  v60 = v13;
  v62 = 104LL;
  v17 = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v2 + 24), &v64);
  v18 = v17;
  if ( v17 < 0 )
  {
    WdLogSingleEntry1(1LL, v17);
    WdLogGlobalForLineNumber = 785;
    DxgkLogInternalTriageEvent(
      v19,
      0x40000LL,
      v20,
      (__int64)L"Failed to query segment descriptors: NtStatus=0x%08X",
      v18,
      0LL,
      0LL,
      0LL);
    if ( P != v66 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return (unsigned int)v18;
  }
  if ( !ValidateSegmentDescriptors_0(v2, v14, v12, v61) )
  {
    goto LABEL_58;
  }
  v21 = (*((_BYTE *)a1 + 572) & 0x48) == 0;
  v22 = -1;
  *((_DWORD *)a1 + 38) = v12;
  v23 = -1;
  if ( !v21 )
  {
    v22 = v12;
    LOWORD(v12) = v12 + 1;
    if ( g_Feature_IntelligentCarveout )
    {
      v23 = v12;
      LOWORD(v12) = v12 + 1;
    }
  }
  v24 = 8LL * (unsigned __int16)v12;
  if ( !is_mul_ok((unsigned __int16)v12, 8uLL) )
  {
    v24 = -1LL;
  }
  v25 = operator new[](v24, 0x37306956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)a1 + 236) = v25;
  if ( !v25 )
  {
    _InterlockedAdd(&dword_14008C7E8, 1u);
    WdLogSingleEntry2(6LL, v2, *((unsigned __int16 *)a1 + 36));
    v55 = *((unsigned __int16 *)a1 + 36);
    WdLogGlobalForLineNumber = 830;
    DxgkLogInternalTriageEvent(
      v26,
      262145LL,
      v27,
      (__int64)L"Failed to allocate segment array. VidMmGlobal=0x%I64x, PhysicalAdapterIndex=%u",
      v2,
      v55,
      0LL,
      0LL);
    goto LABEL_23;
  }
  v58 = (unsigned __int16)v12;
  *((_DWORD *)a1 + 37) = (unsigned __int16)v12;
  v28 = InitializePhysicalAdapterSegments_0(a1, v14, v12, v22, v23);
  if ( v28 < 0 )
  {
    if ( P != v66 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return (unsigned int)v28;
  }
  v29 = v58;
  v30 = 0;
  if ( v58 )
  {
    v31 = (__int64 *)*((_QWORD *)a1 + 236);
    do
    {
      v32 = *v31;
      v33 = 1 << v30;
      v34 = *(_DWORD *)(*v31 + 64);
      if ( (v34 & 1) != 0 )
      {
        *((_DWORD *)a1 + 23) |= v33;
      }
      else if ( (v34 & 0x1000) != 0 )
      {
        *((_DWORD *)a1 + 22) |= v33;
      }
      else if ( *(_DWORD *)(v32 + 108) == 3 )
      {
        *((_DWORD *)a1 + 24) |= v33;
      }
      else
      {
        *((_DWORD *)a1 + 21) |= v33;
      }
      v35 = *(_DWORD *)(v32 + 64);
      if ( (v35 & 0x80000) != 0 )
      {
        *((_DWORD *)a1 + 30) |= v33;
      }
      else if ( (v35 & 0x100000) != 0 )
      {
        *((_DWORD *)a1 + 31) |= v33;
      }
      else
      {
        *((_DWORD *)a1 + 32) |= v33;
      }
      if ( (*(_DWORD *)(v32 + 64) & 0x10) != 0 )
      {
        *((_DWORD *)a1 + 26) |= v33;
      }
      if ( (*(_DWORD *)(v32 + 64) & 4) != 0 )
      {
        *((_DWORD *)a1 + 27) |= v33;
        *((_DWORD *)a1 + 28) |= v33;
      }
      if ( (*(_DWORD *)(v32 + 64) & 0x6000) != 0 )
      {
        *((_DWORD *)a1 + 27) |= v33;
        *((_DWORD *)a1 + 29) |= v33;
      }
      ++v30;
      ++v31;
    }
    while ( v30 < v29 );
  }
  v36 = *((_DWORD *)a1 + 23);
  v37 = *((_DWORD *)a1 + 21);
  v38 = *((_DWORD *)a1 + 24);
  v39 = *((_DWORD *)a1 + 22);
  *((_DWORD *)a1 + 20) = v36 | v37;
  v40 = v36 | v39 | v38;
  *((_DWORD *)a1 + 25) = v40;
  *((_DWORD *)a1 + 33) = v36 | v39;
  *((_DWORD *)a1 + 19) = v37 | v40;
  *((_DWORD *)a1 + 34) = v38 | v37;
  if ( !*((_DWORD *)a1 + 30) )
  {
    WdLogSingleEntry3(1LL, v37 | (unsigned int)v40, *((unsigned int *)a1 + 31), *((unsigned int *)a1 + 32));
    v41 = *((unsigned int *)a1 + 31);
    v56 = *((unsigned int *)a1 + 32);
    v54 = *((unsigned int *)a1 + 19);
    WdLogGlobalForLineNumber = 933;
    DxgkLogInternalTriageEvent(
      v41,
      0x40000LL,
      v42,
      (__int64)L"Adapter segments must contain at least one local segment. SegmentSet: %u, NonLocalSegmentSet: %u, NonBudg"
                "etSegmentSet: %u",
      v54,
      v41,
      v56,
      0LL);
    goto LABEL_58;
  }
  if ( (_DWORD)v61 && !_bittest(&v36, (unsigned __int8)(v61 - 1)) )
  {
    WdLogSingleEntry1(1LL, (unsigned int)v61);
    WdLogGlobalForLineNumber = 948;
    DxgkLogInternalTriageEvent(
      v43,
      0x40000LL,
      v44,
      (__int64)L"PagingBufferSegmentId (%u) must be an aperture segment",
      (unsigned int)v61,
      0LL,
      0LL,
      0LL);
LABEL_58:
    if ( P != v66 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 3221225485LL;
  }
  v45 = v63;
  *(_BYTE *)(*((unsigned __int16 *)a1 + 36) + v2 + 60) = v61;
  *(_DWORD *)(v2 + 4LL * *((unsigned __int16 *)a1 + 36) + 380) = DWORD2(v61);
  *(_DWORD *)(v2 + 4LL * *((unsigned __int16 *)a1 + 36) + 124) = DWORD1(v61);
  v46 = *((_DWORD *)a1 + 23);
  *((_QWORD *)a1 + 221) = *((_QWORD *)a1 + 236);
  v47 = *(_DWORD *)(v45 + 344);
  v48 = v47 & v46;
  v21 = !g_Feature_IntelligentCarveout;
  *((_DWORD *)a1 + 35) = v47;
  if ( v21 )
  {
    if ( v48 )
    {
      _bittestandset(&v47, *((unsigned __int16 *)a1 + 78));
      *((_DWORD *)a1 + 35) = v47;
    }
    v51 = *(_DWORD *)(v45 + 348);
    *((_DWORD *)a1 + 36) = v51;
    if ( (v51 & v46) == 0 )
    {
      goto LABEL_78;
    }
    v53 = *((_WORD *)a1 + 78);
  }
  else
  {
    if ( v48 )
    {
      v49 = *((_WORD *)a1 + 78);
      if ( v49 != -1 )
      {
        v47 |= 1 << v49;
        *((_DWORD *)a1 + 35) = v47;
      }
      v50 = *((_WORD *)a1 + 79);
      if ( v50 != -1 )
      {
        *((_DWORD *)a1 + 35) = v47 | (1 << v50);
      }
    }
    v51 = *(_DWORD *)(v45 + 348);
    *((_DWORD *)a1 + 36) = v51;
    if ( (v51 & v46) == 0 )
    {
      goto LABEL_78;
    }
    v52 = *((_WORD *)a1 + 78);
    if ( v52 != -1 )
    {
      v51 |= 1 << v52;
      *((_DWORD *)a1 + 36) = v51;
    }
    v53 = *((_WORD *)a1 + 79);
    if ( v53 == -1 )
    {
      goto LABEL_78;
    }
  }
  *((_DWORD *)a1 + 36) = v51 | (1 << v53);
LABEL_78:
  if ( P != v66 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 0LL;
}
