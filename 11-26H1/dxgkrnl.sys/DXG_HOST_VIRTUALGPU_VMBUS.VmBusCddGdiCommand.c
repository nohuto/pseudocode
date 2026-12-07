/*
 * XREFs of ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGALLOCATION@@$0CA@@@QEAAPEAPEAVDXGALLOCATION@@I@Z
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?DxgkUnreferenceAllocationList@@YAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ValidateGdiCommand@@YAEIIPEBE00_K1PEBUtagRECT@@2IIEEIPEAPEAE@Z
 *     ?VidMmQueryAllocationSizeInSystemMemory@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_N@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCddGdiCommand(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  struct DXGADAPTER_VMBUS_PACKET *v2; // r15
  __int64 v4; // rax
  __int64 v5; // r14
  char v6; // r13
  struct DXGALLOCATION **v7; // r12
  __int64 v8; // rax
  __int64 v9; // rax
  const wchar_t *v10; // r9
  unsigned int v11; // ecx
  unsigned __int64 v12; // rax
  unsigned int v13; // ecx
  struct DXGPROCESS *v14; // r8
  unsigned int v15; // edx
  struct DXGCONTEXT *v16; // r15
  __int64 v17; // rax
  struct DXGDEVICE *v18; // r13
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r15
  _BYTE *Pool2; // r12
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // r15d
  struct DXGALLOCATION *v27; // rax
  const struct VIDMM_MULTI_ALLOC *v28; // rdx
  __int64 AllocationSizeInSystemMemory; // rax
  __int64 v30; // rax
  const wchar_t *v31; // r9
  unsigned __int64 v32; // rdx
  const unsigned __int8 *v33; // r11
  int v34; // eax
  unsigned int v35; // eax
  const unsigned __int8 *v36; // r13
  __int64 v37; // r15
  const unsigned __int8 *v38; // rcx
  const unsigned __int8 *v39; // r9
  const unsigned __int8 *v40; // r8
  const unsigned __int8 *v41; // r10
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  __int64 v47; // r8
  unsigned int v48; // eax
  __int64 v49; // rcx
  unsigned int v50; // eax
  __m128i v51; // xmm1
  unsigned __int8 *v52; // r9
  __int64 v53; // rcx
  unsigned __int64 v54; // xmm0_8
  unsigned __int64 v55; // rax
  __int64 v56; // rdx
  unsigned int v57; // eax
  unsigned __int8 v58; // al
  unsigned int v59; // eax
  int v60; // ecx
  unsigned int v61; // eax
  __int64 v62; // rdx
  __int16 v63; // cx
  __int64 v64; // rdx
  unsigned int v65; // eax
  __int16 v66; // cx
  bool v67; // zf
  __int64 v68; // r8
  unsigned __int64 v69; // [rsp+30h] [rbp-D0h]
  struct tagRECT *v70; // [rsp+38h] [rbp-C8h]
  struct tagRECT *v71; // [rsp+40h] [rbp-C0h]
  unsigned int v72; // [rsp+48h] [rbp-B8h]
  unsigned int v73; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v74; // [rsp+58h] [rbp-A8h]
  char v75; // [rsp+60h] [rbp-A0h]
  unsigned int v76; // [rsp+68h] [rbp-98h]
  unsigned int v77; // [rsp+68h] [rbp-98h]
  unsigned __int8 **v78; // [rsp+70h] [rbp-90h]
  unsigned __int8 **v79; // [rsp+70h] [rbp-90h]
  struct DXGALLOCATION **v81; // [rsp+88h] [rbp-78h]
  _BYTE v82[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v83[16]; // [rsp+A0h] [rbp-60h] BYREF
  int v84; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v85[3]; // [rsp+B4h] [rbp-4Ch] BYREF
  struct DXGCONTEXT *v86; // [rsp+C0h] [rbp-40h] BYREF
  int v87; // [rsp+C8h] [rbp-38h]
  unsigned int v88; // [rsp+CCh] [rbp-34h]
  int v89; // [rsp+D0h] [rbp-30h]
  const unsigned __int8 *v90; // [rsp+E0h] [rbp-20h]
  int v91; // [rsp+E8h] [rbp-18h]
  _DWORD v92[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v93; // [rsp+F8h] [rbp-8h]
  _BYTE v94[32]; // [rsp+100h] [rbp+0h] BYREF
  PVOID v95; // [rsp+120h] [rbp+20h] BYREF
  char v96; // [rsp+128h] [rbp+28h] BYREF
  int v97; // [rsp+228h] [rbp+128h]
  __int64 v98; // [rsp+230h] [rbp+130h] BYREF
  int v99; // [rsp+238h] [rbp+138h]
  PVOID P; // [rsp+240h] [rbp+140h]
  _BYTE v101[256]; // [rsp+248h] [rbp+148h] BYREF
  int v102; // [rsp+348h] [rbp+248h]
  _QWORD v103[48]; // [rsp+350h] [rbp+250h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  v2 = a1;
  if ( *(_BYTE *)(v1 + 154) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2490;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"GDI acceleration is disabled",
      2490LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v94, (struct _KTHREAD **)(v1 + 248));
  if ( !*(_BYTE *)(*((_QWORD *)v2 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2494;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      2494LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v94);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)v2);
  v5 = v4;
  if ( !v4 )
  {
    v6 = 0;
    goto LABEL_164;
  }
  v6 = 1;
  v84 = -1073741811;
  v95 = 0LL;
  v7 = 0LL;
  v97 = 0;
  P = 0LL;
  v102 = 0;
  v8 = *(unsigned int *)(v4 + 32);
  v85[0] = 0;
  v87 = 1;
  v91 = 4;
  if ( (unsigned int)v8 > 0x100 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2511LL;
    v10 = L"Invalid allocation count";
    goto LABEL_154;
  }
  v11 = *(_DWORD *)(v5 + 28);
  if ( v11 > 0x10000 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2516LL;
    v10 = L"Invalid command buffer size";
LABEL_154:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_155;
  }
  v12 = 8 * v8;
  v90 = (const unsigned __int8 *)v12;
  if ( v12 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2521LL;
    goto LABEL_153;
  }
  if ( (unsigned int)v12 >= 0xFFFFFFC8 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2526LL;
    goto LABEL_153;
  }
  v13 = v12 + v11 + 56;
  if ( v13 < (int)v12 + 56 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2531LL;
    goto LABEL_153;
  }
  if ( v13 > *((_DWORD *)v2 + 36) )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2536LL;
LABEL_153:
    v10 = L"Malformed packet";
    goto LABEL_154;
  }
  if ( (*(_DWORD *)(v5 + 48) & 0x20) == 0 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2541LL;
    goto LABEL_153;
  }
  v14 = (struct DXGPROCESS *)*((_QWORD *)v2 + 11);
  v15 = *(_DWORD *)(v5 + 24);
  v86 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v82, v15, v14, &v86, 0, 1);
  v16 = v86;
  if ( !v86 )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)(v5 + 24));
    v17 = *(unsigned int *)(v5 + 24);
    WdLogGlobalForLineNumber = 2550;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid context handle 0x%I64x", v17, 0LL, 0LL, 0LL, 0LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v82);
    v2 = a1;
    goto LABEL_155;
  }
  v18 = (struct DXGDEVICE *)*((_QWORD *)v86 + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v83, v18);
  if ( (*((_DWORD *)v16 + 98) & 0x10) != 0 )
  {
    v19 = 0LL;
    if ( *((struct DXGCONTEXT **)v16 + 50) != (struct DXGCONTEXT *)((char *)v16 + 400) )
    {
      v19 = *((_QWORD *)v16 + 50);
    }
    if ( !v19 )
    {
      WdLogSingleEntry1(2LL, (__int64)v16);
      WdLogGlobalForLineNumber = 2577;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"No HwQueue found for CDD HW Context, pContext 0x%I64x",
        (__int64)v16,
        0LL,
        0LL,
        0LL,
        0LL);
      v84 = -1073741811;
      v98 = 58273005LL;
      v99 = 0;
      RtlLogUnexpectedCodepath((__int64)&v98);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v83);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v82);
      v2 = a1;
      v6 = 1;
      goto LABEL_155;
    }
    v89 = *(_DWORD *)(v19 + 24);
  }
  else
  {
    v89 = 0;
  }
  v81 = (struct DXGALLOCATION **)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&v95, *(_DWORD *)(v5 + 32));
  v7 = v81;
  if ( !v81 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2590;
LABEL_31:
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v83);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v82);
LABEL_32:
    v2 = a1;
    v6 = 1;
    goto LABEL_155;
  }
  v21 = *(unsigned int *)(v5 + 32);
  if ( (unsigned int)v21 <= 0x20 )
  {
    Pool2 = v101;
    P = v101;
    if ( (_DWORD)v21 )
    {
      memset(v101, 0, 8 * v21);
      Pool2 = P;
    }
  }
  else
  {
    v20 = 0xFFFFFFFFFFFFFFFFuLL % v21;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v21 < 8 )
    {
LABEL_40:
      WdLogSingleEntry0(3LL, v20);
      WdLogGlobalForLineNumber = 2596;
      goto LABEL_31;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v21, 'KgxD');
    P = Pool2;
  }
  v102 = v21;
  if ( !Pool2 )
  {
    v7 = v81;
    goto LABEL_40;
  }
  v85[0] = *(_DWORD *)(v5 + 32);
  v23 = DxgkReferenceAllocationList(v85, (struct _D3DDDI_ALLOCATIONLIST *)(v5 + 56), v81, v18);
  v25 = 0LL;
  v84 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2603;
LABEL_43:
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v83);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v82);
LABEL_44:
    v7 = v81;
    goto LABEL_32;
  }
  v26 = 0;
  if ( *(_DWORD *)(v5 + 32) )
  {
    while ( 1 )
    {
      v27 = v81[v26];
      if ( !v27 )
      {
        break;
      }
      if ( *((struct DXGDEVICE **)v27 + 1) != v18 )
      {
        WdLogSingleEntry0(2LL, v24, v25);
        v30 = 2617LL;
        v31 = L"Invalid allocation device";
        goto LABEL_56;
      }
      v28 = (const struct VIDMM_MULTI_ALLOC *)*((_QWORD *)v27 + 3);
      if ( !v28 )
      {
        WdLogSingleEntry0(2LL, 0LL, v25);
        v30 = 2622LL;
        v31 = L"Invalid allocation";
        goto LABEL_56;
      }
      AllocationSizeInSystemMemory = VIDMM_EXPORT::VidMmQueryAllocationSizeInSystemMemory(
                                       *(VIDMM_EXPORT **)(*((_QWORD *)v18 + 2) + 760LL),
                                       v28,
                                       0);
      *(_QWORD *)&Pool2[8 * v26] = AllocationSizeInSystemMemory;
      if ( !AllocationSizeInSystemMemory )
      {
        WdLogSingleEntry0(2LL);
        v30 = 2630LL;
        v31 = L"Invalid allocation size";
        goto LABEL_56;
      }
      if ( (unsigned int)++v26 >= *(_DWORD *)(v5 + 32) )
      {
        goto LABEL_51;
      }
    }
    WdLogSingleEntry0(3LL, v24, v25);
    WdLogGlobalForLineNumber = 2612;
    goto LABEL_43;
  }
LABEL_51:
  v86 = *(struct DXGCONTEXT **)(*((_QWORD *)v18 + 2) + 16LL);
  if ( (*((_DWORD *)v86 + 641) & 4) == 0 )
  {
    WdLogSingleEntry0(2LL, v24, v25);
    v30 = 2638LL;
    v31 = L"Driver does not support GDI interrop";
    goto LABEL_56;
  }
  v32 = *(unsigned int *)(v5 + 28) + v5 + (unsigned int)v90 + 56LL;
  v33 = (const unsigned __int8 *)(v5 + (unsigned int)v90 + 56LL);
  v34 = *(_DWORD *)(v5 + 28) + v5 + (_DWORD)v90 + 56;
  v90 = v33;
  v35 = v34 - (_DWORD)v33;
  v98 = v32;
  v88 = v35;
  v36 = v33;
  if ( !v35 )
  {
LABEL_149:
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v83);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v82);
    memset(v103, 0, 0x178uLL);
    LODWORD(v103[0]) = v89;
    LODWORD(v103[1]) = *(_DWORD *)(v5 + 24);
    LODWORD(v103[2]) = *(_DWORD *)(v5 + 28);
    v103[4] = v90;
    v103[6] = v5 + 56;
    HIDWORD(v103[2]) = *(_DWORD *)(v5 + 32);
    HIDWORD(v103[9]) = *(_DWORD *)(v5 + 48);
    v84 = DxgkCddGdiCommand((struct _DXGKCDD_SUBMITRENDERTOHWQUEUE *)v103, 0LL, v68);
    goto LABEL_44;
  }
  while ( 1 )
  {
    if ( v35 < 8 )
    {
      WdLogSingleEntry0(2LL, v32, v25);
      v30 = 2654LL;
      goto LABEL_148;
    }
    v37 = *((unsigned int *)v36 + 1);
    if ( v35 < (unsigned int)v37 )
    {
      WdLogSingleEntry0(2LL, v32, v25);
      v30 = 2660LL;
      goto LABEL_148;
    }
    v38 = v36;
    v39 = v36;
    v40 = v36;
    v41 = v36;
    v36 += v37;
    if ( (unsigned __int64)v36 > v32 || (unsigned int)v37 > *(_DWORD *)(v5 + 28) )
    {
      WdLogSingleEntry0(2LL, v32, v40, v39);
      v30 = 2667LL;
LABEL_148:
      v31 = L"Malformed packet";
      goto LABEL_56;
    }
    v42 = *(_DWORD *)v38 - 1;
    if ( v42 )
    {
      v43 = v42 - 1;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( v44 )
        {
          v45 = v44 - 1;
          if ( v45 )
          {
            v46 = v45 - 2;
            if ( v46 )
            {
              if ( v46 != 1 )
              {
                WdLogSingleEntry0(2LL, v32, v40, v39);
                v30 = 2939LL;
                goto LABEL_148;
              }
              if ( (unsigned int)v37 < 0x48 )
              {
                WdLogSingleEntry0(2LL, v32, v40, v39);
                v30 = 2891LL;
                goto LABEL_148;
              }
              v47 = *((unsigned int *)v41 + 8);
              v48 = *(_DWORD *)(v5 + 32);
              if ( (unsigned int)v47 >= v48
                || *((_DWORD *)v41 + 7) >= v48
                || (v49 = *((unsigned int *)v41 + 6), (unsigned int)v49 >= v48)
                || (v32 = *((unsigned int *)v41 + 9), (unsigned int)v32 >= v48) )
              {
                WdLogSingleEntry0(2LL, v32, v47, v39);
                v30 = 2899LL;
                goto LABEL_143;
              }
              v50 = *((_DWORD *)v41 + 13);
              if ( v50 != -1 )
              {
                if ( v50 > 0xF )
                {
                  WdLogSingleEntry0(2LL, v32, v47, v39);
                  v30 = 2906LL;
                  v31 = L"Invalid gamma";
                  goto LABEL_56;
                }
                if ( *(_QWORD *)&Pool2[8 * v49] < 0x2000uLL )
                {
                  WdLogSingleEntry0(2LL, v32, v47, v39);
                  v30 = 2911LL;
                  v31 = L"Invalid temporary allocation size";
                  goto LABEL_56;
                }
              }
              v51 = _mm_loadl_epi64((const __m128i *)(v41 + 40));
              v52 = (unsigned __int8 *)(v39 + 8);
              v53 = *((unsigned int *)v41 + 8);
              v92[0] = *(_DWORD *)v52 + _mm_cvtsi128_si32(v51);
              v54 = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)v41 + 1), v51).m128i_u64[0];
              v92[1] = *((_DWORD *)v41 + 3) + _mm_cvtsi128_si32(_mm_srli_si128(v51, 4));
              v93 = v54;
              v78 = (unsigned __int8 **)(v41 + 64);
              v76 = *((_DWORD *)v41 + 14);
              v73 = *((_DWORD *)v41 + 18);
              v72 = 0;
              v71 = (struct tagRECT *)v92;
              v70 = (struct tagRECT *)v52;
              v69 = *(_QWORD *)&Pool2[8 * v53];
              v55 = *(_QWORD *)&Pool2[8 * v32];
              goto LABEL_116;
            }
            if ( (unsigned int)v37 < 0x40 )
            {
              WdLogSingleEntry0(2LL, v32, v40, v39);
              v30 = 2861LL;
              goto LABEL_148;
            }
            v56 = *((unsigned int *)v41 + 10);
            v57 = *(_DWORD *)(v5 + 32);
            if ( (unsigned int)v56 >= v57
              || (v40 = (const unsigned __int8 *)*((unsigned int *)v41 + 11), (unsigned int)v40 >= v57) )
            {
              WdLogSingleEntry0(2LL, v56, v40, v39);
              v30 = 2867LL;
              goto LABEL_143;
            }
            v79 = (unsigned __int8 **)(v41 + 56);
            v77 = *((_DWORD *)v41 + 13);
            v75 = 0;
LABEL_82:
            v58 = ValidateGdiCommand(
                    0x40u,
                    v37,
                    v33,
                    (unsigned __int8 *)v39 + 8,
                    *(const unsigned __int8 **)(v5 + 40),
                    *(_QWORD *)&Pool2[8 * (_QWORD)v40],
                    *(_QWORD *)&Pool2[8 * v56],
                    (const struct tagRECT *)(v41 + 24),
                    (const struct tagRECT *)(v39 + 8),
                    0,
                    *((_DWORD *)v41 + 17),
                    v74,
                    v75,
                    v77,
                    v79);
            goto LABEL_117;
          }
          if ( (unsigned int)v37 < 0x40 )
          {
            WdLogSingleEntry0(2LL, v32, v40, v39);
            v30 = 2820LL;
            goto LABEL_148;
          }
          v56 = *((unsigned int *)v41 + 11);
          v59 = *(_DWORD *)(v5 + 32);
          if ( (unsigned int)v56 >= v59
            || (v40 = (const unsigned __int8 *)*((unsigned int *)v41 + 10), (unsigned int)v40 >= v59) )
          {
            WdLogSingleEntry0(2LL, v56, v40, v39);
            v30 = 2826LL;
            goto LABEL_143;
          }
          v60 = *((_DWORD *)v41 + 16);
          if ( (_WORD)v60 != 3 )
          {
            WdLogSingleEntry0(2LL, v56, v40, v39);
            v30 = 2831LL;
            v31 = L"Invalid stretch BLT mode";
            goto LABEL_56;
          }
          if ( (v60 & 0x30000) != 0 && (*((_DWORD *)v86 + 641) & 0x200000) == 0 )
          {
            WdLogSingleEntry0(2LL, v56, v40, v39);
            v30 = 2837LL;
            v31 = L"Invalid stretch BLT flags";
            goto LABEL_56;
          }
        }
        else
        {
          if ( (unsigned int)v37 < 0x40 )
          {
            WdLogSingleEntry0(2LL, v32, v40, v39);
            v30 = 2790LL;
            goto LABEL_148;
          }
          v56 = *((unsigned int *)v41 + 10);
          v61 = *(_DWORD *)(v5 + 32);
          if ( (unsigned int)v56 >= v61
            || (v40 = (const unsigned __int8 *)*((unsigned int *)v41 + 11), (unsigned int)v40 >= v61) )
          {
            WdLogSingleEntry0(2LL, v56, v40, v39);
            v30 = 2796LL;
            goto LABEL_143;
          }
        }
        v79 = (unsigned __int8 **)(v41 + 56);
        v77 = *((_DWORD *)v41 + 12);
        v75 = 1;
        goto LABEL_82;
      }
      if ( (unsigned int)v37 < 0x28 )
      {
        WdLogSingleEntry0(2LL, v32, v40, v39);
        v30 = 2734LL;
        goto LABEL_148;
      }
      v62 = *((unsigned int *)v41 + 6);
      if ( (unsigned int)v62 >= *(_DWORD *)(v5 + 32) )
      {
        WdLogSingleEntry0(2LL, v62, v40, v39);
        v30 = 2739LL;
        goto LABEL_143;
      }
      v63 = *((_WORD *)v41 + 22);
      if ( (unsigned __int16)(v63 - v87) > 6u )
      {
        WdLogSingleEntry0(2LL, v62, v40, v39);
        v30 = 2744LL;
        goto LABEL_141;
      }
      if ( v63 != 7 )
      {
        if ( *((_WORD *)v41 + 23) )
        {
          WdLogSingleEntry0(2LL, v62, v40, v39);
          v30 = 2765LL;
          goto LABEL_113;
        }
        goto LABEL_103;
      }
      if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) && (*((_DWORD *)v86 + 641) & 0x100000) != 0 )
      {
        if ( ((gajRop3[(unsigned __int64)*((unsigned __int16 *)v39 + 23) >> 8] | gajRop3[(unsigned __int8)*((_WORD *)v39 + 23)]) & 0xFC) != 0 )
        {
          WdLogSingleEntry0(2LL, v62, v40);
          v30 = 2757LL;
LABEL_113:
          v31 = L"Invalid ROP3";
          goto LABEL_56;
        }
LABEL_103:
        v58 = ValidateGdiCommand(
                0x28u,
                v37,
                v33,
                (unsigned __int8 *)v40 + 8,
                *(const unsigned __int8 **)(v5 + 40),
                *(_QWORD *)&Pool2[8 * v62],
                0LL,
                (const struct tagRECT *)(v40 + 8),
                0LL,
                0,
                0,
                v74,
                0,
                *((_DWORD *)v41 + 7),
                (unsigned __int8 **)v40 + 4);
        goto LABEL_117;
      }
      WdLogSingleEntry0(2LL, v62, v40, v39);
      v30 = 2751LL;
LABEL_138:
      v31 = L"Driver does not support all ROPs";
      goto LABEL_56;
    }
    if ( (unsigned int)v37 < 0x48 )
    {
      WdLogSingleEntry0(2LL, v32, v40, v39);
      v30 = 2677LL;
      goto LABEL_148;
    }
    v64 = *((unsigned int *)v41 + 10);
    v65 = *(_DWORD *)(v5 + 32);
    if ( (unsigned int)v64 >= v65
      || (v40 = (const unsigned __int8 *)*((unsigned int *)v41 + 11), (unsigned int)v40 >= v65) )
    {
      WdLogSingleEntry0(2LL, v64, v40, v39);
      v30 = 2683LL;
LABEL_143:
      v31 = L"Invalid allocation index";
      goto LABEL_56;
    }
    v66 = *((_WORD *)v41 + 32);
    if ( (unsigned __int16)(v66 - v87) > (unsigned __int16)v91 )
    {
      break;
    }
    if ( v66 == 5 )
    {
      if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) || (*((_DWORD *)v86 + 641) & 0x100000) == 0 )
      {
        WdLogSingleEntry0(2LL, v64, v40, v39);
        v30 = 2695LL;
        goto LABEL_138;
      }
      if ( ((gajRop3[(unsigned __int64)*((unsigned __int16 *)v39 + 33) >> 8] | gajRop3[(unsigned __int8)*((_WORD *)v39 + 33)]) & 0xE8) != 0 )
      {
        WdLogSingleEntry0(2LL);
        v30 = 2700LL;
        goto LABEL_113;
      }
    }
    else if ( *((_WORD *)v41 + 33) )
    {
      WdLogSingleEntry0(2LL, v64, v40, v39);
      v30 = 2708LL;
      goto LABEL_113;
    }
    v78 = (unsigned __int8 **)(v41 + 56);
    v52 = (unsigned __int8 *)(v41 + 8);
    v76 = *((_DWORD *)v41 + 12);
    v73 = *((_DWORD *)v41 + 17);
    v72 = *((_DWORD *)v41 + 18);
    v71 = (struct tagRECT *)(v41 + 8);
    v70 = (struct tagRECT *)(v41 + 24);
    v69 = *(_QWORD *)&Pool2[8 * v64];
    v55 = *(_QWORD *)&Pool2[8 * (_QWORD)v40];
LABEL_116:
    v58 = ValidateGdiCommand(
            0x48u,
            v37,
            v33,
            v52,
            *(const unsigned __int8 **)(v5 + 40),
            v55,
            v69,
            v70,
            v71,
            v72,
            v73,
            v74,
            0,
            v76,
            v78);
LABEL_117:
    if ( !v58 )
    {
      goto LABEL_43;
    }
    v67 = v88 == (_DWORD)v37;
    v35 = v88 - v37;
    v88 -= v37;
    if ( v67 )
    {
      goto LABEL_149;
    }
    v33 = v90;
    v32 = v98;
  }
  WdLogSingleEntry0(2LL, v64, v40, v39);
  v30 = 2688LL;
LABEL_141:
  v31 = L"Invalid ROP";
LABEL_56:
  WdLogGlobalForLineNumber = v30;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v31, v30, 0LL, 0LL, 0LL, 0LL);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v83);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v82);
  v2 = a1;
  v6 = 1;
  v7 = v81;
LABEL_155:
  if ( v84 < 0 )
  {
    WdLogSingleEntry1(2LL, v84);
    WdLogGlobalForLineNumber = 2964;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusCddGdiCommand failed: 0x%I64x",
      v84,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DxgkUnreferenceAllocationList(v85[0], v7);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v2 + 16), &v84, 4u);
  if ( P != v101 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v102 = 0;
  if ( v95 != &v96 )
  {
    if ( v95 )
    {
      ExFreePoolWithTag(v95, 0);
    }
  }
  v95 = 0LL;
  v97 = 0;
LABEL_164:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v94);
  return v6;
}
