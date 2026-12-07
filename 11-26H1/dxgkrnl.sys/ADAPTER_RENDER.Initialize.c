/*
 * XREFs of ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callers:
 *     ?CreateRenderCore@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callees:
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CheckMcdmDdiSubmission@DXGADAPTER@@AEAAJXZ
 *     ?ConfigureSysMm@ADAPTER_RENDER@@QEAAJPEATSYSMM_IOMMU_STATE@@@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DdiGetNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?GetVidSchSibmitDataSize@ADAPTER_RENDER@@QEAAIXZ
 *     ?InitializeDisplayUserModeDriverNames@ADAPTER_RENDER@@AEAAJPEAU_UNICODE_STRING@@0@Z
 *     ?InitializeUserModeDriverNames@ADAPTER_RENDER@@AEAAJPEAU_UNICODE_STRING@@0@Z
 *     ?IsClockCalibrationSupported@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetDriverStorePath
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall ADAPTER_RENDER::Initialize(ADAPTER_RENDER *this)
{
  unsigned int v2; // r14d
  __int64 v3; // rcx
  __int64 v4; // rcx
  wchar_t *v5; // rax
  wchar_t *v6; // rax
  __int64 v7; // rdx
  _OWORD *v8; // rbx
  _OWORD *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned int v14; // r12d
  unsigned int VidSchSibmitDataSize; // eax
  __int64 result; // rax
  DXGADAPTER *v17; // rcx
  bool IsDxgmms2; // bl
  __int64 v19; // rdx
  const wchar_t *v20; // r9
  unsigned int *v21; // rbx
  unsigned __int64 v22; // rbx
  SIZE_T v23; // rax
  PVOID v24; // rax
  __int64 v25; // r8
  unsigned int v26; // r15d
  int v27; // r13d
  DXGADAPTER *v28; // rcx
  _DWORD *v29; // rbx
  int v30; // ecx
  unsigned int k; // r14d
  DXGADAPTER *v32; // rcx
  int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // eax
  unsigned int j; // edx
  __int64 v37; // rax
  unsigned int v38; // r13d
  DXGADAPTER *v39; // rcx
  __int64 v40; // rcx
  SIZE_T v41; // r8
  __int64 v42; // r14
  __int64 v43; // r12
  unsigned __int64 v44; // rbx
  SIZE_T v45; // rax
  _BYTE *v46; // rax
  SIZE_T v47; // rax
  PVOID v48; // rax
  SIZE_T v49; // rax
  PVOID v50; // rax
  unsigned int v51; // edx
  int *v52; // rcx
  int AdapterInfo; // eax
  __int64 v54; // r8
  DXGADAPTER *v55; // rcx
  unsigned int v56; // eax
  __int64 v57; // r8
  __int64 v58; // rbx
  __int64 v59; // r15
  _BYTE *v60; // r13
  __int64 v61; // r14
  __int64 v62; // rdx
  int v63; // eax
  __int64 v64; // r9
  __int64 v65; // r14
  _DWORD *v66; // rdx
  unsigned int v67; // r8d
  unsigned __int16 *v68; // rcx
  DXGADAPTER *v69; // rcx
  __int128 v70; // xmm1
  int v71; // eax
  __int64 v72; // rbx
  struct DXGGLOBAL *Global; // rax
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rax
  int SynchronizationObjectInternal; // eax
  int *v78; // rcx
  unsigned int NumDifferentPhysicalAdapters; // r15d
  __int64 i; // rcx
  unsigned int v81; // ebx
  SIZE_T v82; // rax
  _DWORD *v83; // rax
  __int64 v84; // r8
  _DWORD *v85; // r14
  unsigned int *v86; // rax
  DXGADAPTER *v87; // rcx
  unsigned int v88; // r13d
  char v89; // dl
  unsigned int v90; // r15d
  unsigned int v91; // ecx
  __int64 v92; // rbx
  const wchar_t *v93; // r9
  __int64 Flags; // [rsp+20h] [rbp-E0h]
  unsigned int v95; // [rsp+50h] [rbp-B0h] BYREF
  char v96; // [rsp+54h] [rbp-ACh]
  int v97; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v98; // [rsp+5Ch] [rbp-A4h]
  _BYTE v99[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v100; // [rsp+64h] [rbp-9Ch] BYREF
  _WORD v101[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v102; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v103; // [rsp+70h] [rbp-90h]
  __int64 v104; // [rsp+78h] [rbp-88h]
  _BYTE *v105; // [rsp+80h] [rbp-80h]
  struct _DXGKARG_QUERYADAPTERINFO v106[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v107; // [rsp+F0h] [rbp-10h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v108; // [rsp+120h] [rbp+20h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v109; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v110[2]; // [rsp+180h] [rbp+80h] BYREF
  wchar_t Str[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 2);
  *((_OWORD *)this + 34) = *(_OWORD *)(v3 + 1904);
  *((_OWORD *)this + 35) = *(_OWORD *)(v3 + 1936);
  *((_OWORD *)this + 36) = *(_OWORD *)(v3 + 1952);
  *((_OWORD *)this + 37) = *(_OWORD *)(v3 + 1920);
  if ( *((_WORD *)this + 296) )
  {
    v4 = *(_QWORD *)(v3 + 216);
    v97 = 520;
    if ( (int)DpiGetDriverStorePath(v4, Str, &v97) >= 0 )
    {
      v5 = wcsstr(Str, L"FileRepository");
      if ( v5 )
      {
        v6 = wcsstr(v5, L"\\");
        if ( v6 )
        {
          if ( v6 != (wchar_t *)-2LL && !wcsstr(*((const wchar_t **)this + 75), v6 + 1) )
          {
            if ( *((_WORD *)this + 280) )
            {
              *((_WORD *)this + 280) = 0;
              *((_QWORD *)this + 71) = 0LL;
            }
            if ( *((_WORD *)this + 288) )
            {
              *((_WORD *)this + 288) = 0;
              *((_QWORD *)this + 73) = 0LL;
            }
            *((_WORD *)this + 296) = 0;
            *((_QWORD *)this + 75) = 0LL;
          }
        }
      }
    }
  }
  v7 = *((_QWORD *)this + 2);
  v8 = (_OWORD *)((char *)this + 320);
  *((_OWORD *)this + 38) = *(_OWORD *)(v7 + 2048);
  *((_OWORD *)this + 39) = *(_OWORD *)(v7 + 2064);
  *((_OWORD *)this + 42) = *(_OWORD *)(v7 + 1984);
  *(_OWORD *)((char *)this + 696) = *(_OWORD *)(v7 + 2008);
  *((_DWORD *)this + 172) = *(_DWORD *)(v7 + 2000);
  *((_DWORD *)this + 173) = *(_DWORD *)(v7 + 2004);
  *((_DWORD *)this + 178) = *(_DWORD *)(v7 + 2024);
  *((_DWORD *)this + 179) = *(_DWORD *)(v7 + 2028);
  *((_OWORD *)this + 40) = *(_OWORD *)(v7 + 2080);
  *((_OWORD *)this + 41) = *(_OWORD *)(v7 + 2096);
  if ( (int)ADAPTER_RENDER::InitializeUserModeDriverNames(
              this,
              (struct _UNICODE_STRING *)(v7 + 1864),
              (struct _UNICODE_STRING *)this + 20) < 0
    || (v9 = (_OWORD *)((char *)this + 416),
        (int)ADAPTER_RENDER::InitializeUserModeDriverNames(
               this,
               (struct _UNICODE_STRING *)(*((_QWORD *)this + 2) + 1880LL),
               (struct _UNICODE_STRING *)this + 26) < 0) )
  {
    v13 = -1073741438;
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741438LL);
    v93 = L"Adapter 0x%I64x: Invalidly formatted user mode driver name, returning 0x%I64x";
    WdLogGlobalForLineNumber = 932;
    goto LABEL_203;
  }
  if ( (int)ADAPTER_RENDER::InitializeDisplayUserModeDriverNames(
              this,
              (struct _UNICODE_STRING *)(*((_QWORD *)this + 2) + 2176LL),
              (struct _UNICODE_STRING *)this + 32) < 0
    || (int)ADAPTER_RENDER::InitializeDisplayUserModeDriverNames(
              this,
              (struct _UNICODE_STRING *)(*((_QWORD *)this + 2) + 2192LL),
              (struct _UNICODE_STRING *)this + 33) < 0 )
  {
    v13 = -1073741438;
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741438LL);
    v93 = L"Adapter 0x%I64x: Invalidly formatted user mode display driver name, returning 0x%I64x";
    WdLogGlobalForLineNumber = 965;
LABEL_203:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v93, *((_QWORD *)this + 2), -1073741438LL, 0LL, 0LL, 0LL);
    return v13;
  }
  if ( *(_WORD *)v8 )
  {
    if ( **((_WORD **)this + 41) == 35 )
    {
      v10 = *((_QWORD *)this + 2);
      if ( *(_WORD *)(v10 + 2136) )
      {
        *v8 = *(_OWORD *)(v10 + 2136);
      }
    }
  }
  if ( *(_WORD *)v9 )
  {
    if ( **((_WORD **)this + 53) == 35 )
    {
      v11 = *((_QWORD *)this + 2);
      if ( *(_WORD *)(v11 + 2152) )
      {
        *v9 = *(_OWORD *)(v11 + 2152);
      }
    }
  }
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)this + 173);
  v12 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(v12 + 209) && !*(_WORD *)v8 && (*(_DWORD *)(v12 + 3088) & 8) == 0 )
  {
    v13 = -1073741438;
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741438LL);
    Flags = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 982;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x: Invalid user mode driver name, returning 0x%I64x",
      Flags,
      -1073741438LL,
      0LL,
      0LL,
      0LL);
    return v13;
  }
  v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 216) + 64LL) + 40LL) + 28LL);
  v95 = v14;
  VidSchSibmitDataSize = ADAPTER_RENDER::GetVidSchSibmitDataSize(this);
  if ( ExInitializeLookasideListEx(
         (PLOOKASIDE_LIST_EX)((char *)this + 1424),
         0LL,
         0LL,
         NonPagedPoolNx,
         0,
         VidSchSibmitDataSize,
         'KgxD',
         0) < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, -1073741801LL, 0LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 992;
    return result;
  }
  *((_BYTE *)this + 1369) = 1;
  v99[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v99);
  v17 = (DXGADAPTER *)*((_QWORD *)this + 2);
  if ( !*((_BYTE *)v17 + 209) )
  {
    IsDxgmms2 = DXGADAPTER::IsDxgmms2(v17);
    *((_QWORD *)this + 95) = *((_QWORD *)DXGGLOBAL::GetGlobal() + IsDxgmms2 + 33);
    v19 = *((_QWORD *)DXGGLOBAL::GetGlobal() + IsDxgmms2 + 35);
    *((_QWORD *)this + 92) = v19;
    if ( !*((_QWORD *)this + 95) || !v19 )
    {
      v13 = -1073741438;
      WdLogSingleEntry2(2LL, (__int64)this, -1073741438LL);
      v20 = L"Adapter 0x%I64x: Unsupported display driver model, returning 0x%I64x";
      WdLogGlobalForLineNumber = 1021;
LABEL_70:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, (__int64)this, -1073741438LL, 0LL, 0LL, 0LL);
      goto LABEL_40;
    }
  }
  v21 = (unsigned int *)*((_QWORD *)this + 2);
  if ( !DXGADAPTER::IsGpuVirtualAddressingSupported((DXGADAPTER *)v21) )
  {
LABEL_73:
    if ( *(int *)(*((_QWORD *)this + 2) + 2848LL) >= 4864 )
    {
      v38 = 0;
      while ( 2 )
      {
        v39 = (DXGADAPTER *)*((_QWORD *)this + 2);
        v97 = v38;
        if ( v38 < (unsigned int)DXGADAPTER::GetNumDifferentPhysicalAdapters(v39) )
        {
          v42 = *(_QWORD *)(v40 + 3104);
          v43 = 352LL * v38;
          v103 = v42;
          v44 = *(unsigned __int16 *)(v43 + v42);
          v45 = 74 * v44;
          if ( !is_mul_ok(v44, 0x4AuLL) )
          {
            v45 = v41;
          }
          v46 = operator new[](v45, 0x4B677844u, POOL_FLAG_PAGED);
          v105 = v46;
          if ( v46 )
          {
            *(_QWORD *)(v43 + v42 + 32) = v46;
            v104 = *((_QWORD *)this + 2);
            v47 = 44 * v44;
            if ( !is_mul_ok(v44, 0x2CuLL) )
            {
              v47 = -1LL;
            }
            v48 = operator new[](v47, 0x4B677844u, POOL_FLAG_PAGED);
            if ( v48 )
            {
              *(_QWORD *)(v43 + v42 + 104) = v48;
              v49 = 8 * v44;
              if ( !is_mul_ok(v44, 8uLL) )
              {
                v49 = -1LL;
              }
              v50 = operator new[](v49, 0x4B677844u, POOL_FLAG_PAGED);
              if ( v50 )
              {
                *(_QWORD *)(v43 + v42 + 112) = v50;
                v51 = v44;
                v52 = (int *)*((_QWORD *)this + 2);
                v98 = v44;
                if ( v52[779] >= 2400 )
                {
                  v95 = v38;
                  v106[0].pInputData = &v95;
                  *(_QWORD *)&v106[0].Type = 26LL;
                  *(_QWORD *)&v106[0].InputDataSize = 4LL;
                  v106[0].pOutputData = (void *)(v43 + v42 + 184);
                  *(_QWORD *)&v106[0].Flags.0 = 0LL;
                  HIDWORD(v106[0].hKmdProcessHandle) = 0;
                  v106[0].OutputDataSize = 28;
                  AdapterInfo = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v52, v106, 0LL);
                  if ( (int)(AdapterInfo + 0x80000000) >= 0 && AdapterInfo != -1073741637 )
                  {
                    WdLogSingleEntry1(3LL, (__int64)this);
                    WdLogGlobalForLineNumber = 1229;
                  }
                  v55 = (DXGADAPTER *)*((_QWORD *)this + 2);
                  v106[0].Type = DXGKQAITYPE_GPUVERSION;
                  v106[0].pOutputData = (void *)(v43 + v42 + 212);
                  v106[0].OutputDataSize = 128;
                  if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v55, v106, v54) < 0 )
                  {
                    WdLogSingleEntry1(3LL, (__int64)this);
                    WdLogGlobalForLineNumber = 1239;
                  }
                  v51 = v44;
                }
                v96 = 0;
                v56 = v38 << 16;
                v57 = 0LL;
                v100 = v38 << 16;
                while ( 1 )
                {
                  v95 = v57;
                  if ( (unsigned int)v57 >= v51 )
                  {
                    break;
                  }
                  v58 = (unsigned int)v57;
                  v59 = 74LL * (unsigned int)v57;
                  v60 = &v105[v59];
                  LODWORD(v61) = DXGADAPTER::DdiGetNodeMetadata(
                                   *((DXGADAPTER **)this + 2),
                                   (unsigned int)v57 | v56,
                                   (struct _DXGK_NODEMETADATA *)&v105[v59]);
                  if ( (int)v61 < 0 )
                  {
                    WdLogSingleEntry1(2LL, (__int64)this);
                    WdLogGlobalForLineNumber = 1250;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Adapter 0x%I64x: Driver reported failure getting node metadata with valid parameters.",
                      (__int64)this,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    goto LABEL_153;
                  }
                  v62 = *((_QWORD *)this + 2);
                  if ( *(_DWORD *)(v62 + 2392) >= 0x9000u )
                  {
                    if ( (v60[68] & 1) != 0 )
                    {
                      if ( !v105[v59 + 73] && !*(_BYTE *)(v43 + v103 + 49) )
                      {
                        WdLogSingleEntry2(2LL, (__int64)this, v58);
                        WdLogGlobalForLineNumber = 1267;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Adapter 0x%I64x, Node 0x%I64x: Driver reported ContextScheduling support for a node, but it do"
                           "esn't support GPU VA.",
                          (__int64)this,
                          v58,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_64;
                      }
                      if ( (**(_DWORD **)(v62 + 3120) & 0x20000) == 0 )
                      {
                        WdLogSingleEntry2(2LL, (__int64)this, v58);
                        WdLogGlobalForLineNumber = 1273;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Adapter 0x%I64x, Node 0x%I64x: Driver reported ContextScheduling support for a node, but the O"
                           "S didn't allow HwSch to be enabled.",
                          (__int64)this,
                          v58,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_64;
                      }
                      *((_BYTE *)this + 1880) = 1;
                    }
                    v63 = *((_DWORD *)v60 + 17);
                    if ( (v63 & 8) != 0 )
                    {
                      if ( *(int *)(v62 + 3116) < 3100 )
                      {
                        WdLogSingleEntry1(2LL, (__int64)this);
                        WdLogGlobalForLineNumber = 1285;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Adapter 0x%I64x: UserModeSubmission is only supported on WDDM3.1 and above.",
                          (__int64)this,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_64;
                      }
                      if ( (v63 & 1) == 0 )
                      {
                        WdLogSingleEntry2(2LL, (__int64)this, v58);
                        WdLogGlobalForLineNumber = 1291;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Adapter 0x%I64x, Node 0x%I64x: Driver reported UserModeSubmission support for a node which doe"
                           "sn't support ContextScheduling.",
                          (__int64)this,
                          v58,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_64;
                      }
                      if ( (**(_DWORD **)(v62 + 3120) & 0x8000000) == 0 )
                      {
                        WdLogSingleEntry2(2LL, (__int64)this, v58);
                        WdLogGlobalForLineNumber = 1297;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Adapter 0x%I64x, Node 0x%I64x: Driver reported UserModeSubmission support, but the OS didn't a"
                           "llow UserModeSubmission to be enabled.",
                          (__int64)this,
                          v58,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_64;
                      }
                      if ( (*(_DWORD *)(v104 + 2576) & 0x800) == 0 )
                      {
                        WdLogSingleEntry2(2LL, (__int64)this, v58);
                        WdLogGlobalForLineNumber = 1303;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Adapter 0x%I64x, Node 0x%I64x: Driver reported UserModeSubmission support, but NativeGpuFence cap is not set.",
                          (__int64)this,
                          v58,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_64;
                      }
                      if ( !*(_QWORD *)(v62 + 1528)
                        || !*(_QWORD *)(v62 + 1552)
                        || !*(_QWORD *)(v62 + 1536)
                        || !*(_QWORD *)(v62 + 1544)
                        || !*(_QWORD *)(v62 + 1560) )
                      {
                        WdLogSingleEntry0(2LL);
                        WdLogGlobalForLineNumber = 1315;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Driver reports UserModeSubmission support, but does not support all relevant Doorbell DDIs.",
                          1315LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_64;
                      }
                      v96 = 1;
                    }
                    else if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) && (v60[68] & 1) != 0 )
                    {
                      *((_DWORD *)this + 318) |= 1u;
                      *((_DWORD *)this + 319) = 512;
                      *((_DWORD *)this + 320) = 512;
                    }
                    if ( (*((_DWORD *)v60 + 17) & 0xFFC0) != 0 )
                    {
                      WdLogSingleEntry2(2LL, (__int64)this, v58);
                      WdLogGlobalForLineNumber = 1335;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Adapter 0x%I64x, Node 0x%I64x: Driver should not set reserved bits.",
                        (__int64)this,
                        v58,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_64;
                    }
                  }
                  else
                  {
                    *((_DWORD *)v60 + 17) = 0;
                  }
                  v64 = v104;
                  if ( v60[72] )
                  {
                    if ( (*(_DWORD *)(v104 + 2580) & 0x40) == 0 )
                    {
                      WdLogSingleEntry2(2LL, (__int64)this, v58);
                      WdLogGlobalForLineNumber = 1344;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Adapter 0x%I64x, Node 0x%I64x: Driver reported GpuMmu support for a node, but the adapter caps do not match.",
                        (__int64)this,
                        v58,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_64;
                    }
                    v65 = v103;
                    v66 = (_DWORD *)(v43 + v103 + 16);
                    if ( (*v66 & 0xC0) != 0 )
                    {
                      WdLogSingleEntry2(2LL, (__int64)this, v58);
                      WdLogGlobalForLineNumber = 1349;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Adapter 0x%I64x, Node 0x%I64x: Driver set GpuMmuSupported, but adapter requires GpuVaIoMmu",
                        (__int64)this,
                        v58,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_64;
                    }
                    v67 = v95;
                    v68 = (unsigned __int16 *)(v43 + v103 + 2);
                    if ( v95 == *v68 && !*(_BYTE *)(*((_QWORD *)this + 2) + 3153LL) )
                    {
                      *(_BYTE *)(v43 + v103 + 48) = 1;
                    }
                    *(_BYTE *)(v43 + v65 + 49) = 1;
                  }
                  else
                  {
                    v65 = v103;
                    v67 = v95;
                    v66 = (_DWORD *)(v103 + (v43 | 0x10));
                    v68 = (unsigned __int16 *)(v103 + (v43 | 2));
                  }
                  if ( v60[73] )
                  {
                    if ( (*(_DWORD *)(v64 + 2580) & 0x80u) == 0 )
                    {
                      WdLogSingleEntry2(2LL, (__int64)this, v58);
                      WdLogGlobalForLineNumber = 1363;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Adapter 0x%I64x, Node 0x%I64x: Driver reported IoMmu support for a node, but the adapter caps do not match.",
                        (__int64)this,
                        v58,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_64;
                    }
                    if ( (*v66 & 0xC0) != 0 )
                    {
                      WdLogSingleEntry2(2LL, (__int64)this, v58);
                      WdLogGlobalForLineNumber = 1368;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Adapter 0x%I64x, Node 0x%I64x: Driver set IoMmuSupported, but adapter requires GpuVaIoMmu",
                        (__int64)this,
                        v58,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_64;
                    }
                    if ( v67 == *v68 && !*(_BYTE *)(*((_QWORD *)this + 2) + 3153LL) )
                    {
                      *(_BYTE *)(v43 + v65 + 48) = 1;
                    }
                  }
                  v56 = v100;
                  v57 = v67 + 1;
                  v51 = v98;
                }
                if ( v96 )
                {
                  v69 = (DXGADAPTER *)*((_QWORD *)this + 2);
                  memset(v110, 0, 28);
                  memset(&v109, 0, 24);
                  v109.Type = DXGKQAITYPE_NUMPOWERCOMPONENTS|0x20;
                  v109.pOutputData = v110;
                  *(_OWORD *)&v109.OutputDataSize = 0LL;
                  v109.OutputDataSize = 28;
                  v13 = DXGADAPTER::DdiQueryAdapterInfo(v69, &v109, v57);
                  if ( (v13 & 0x80000000) != 0 )
                  {
                    WdLogSingleEntry1(2LL, (__int64)this);
                    WdLogGlobalForLineNumber = 1389;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Adapter 0x%I64x: Driver reported failure getting User mode submission Caps.",
                      (__int64)this,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    goto LABEL_40;
                  }
                  if ( (unsigned int)(DWORD1(v110[0]) - 1) > 0xFFF )
                  {
                    WdLogSingleEntry2(2LL, DWORD1(v110[0]), 4096LL);
                    WdLogGlobalForLineNumber = 1397;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"DoorbellSize (0x%u) must be greater than 0 and less than 0x%u.",
                      DWORD1(v110[0]),
                      4096LL,
                      0LL,
                      0LL,
                      0LL);
                    goto LABEL_64;
                  }
                  if ( LODWORD(v110[0]) >> 1 )
                  {
                    WdLogSingleEntry1(2LL, -1073741811LL);
                    WdLogGlobalForLineNumber = 1404;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"DXGKQAITYPE_USERMODESUBMISSION_CAPS: Driver should not set reserved bits, returning 0x%I64x.",
                      -1073741811LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    goto LABEL_64;
                  }
                  if ( (v110[0] & 1) != 0 && (unsigned int)(DWORD2(v110[0]) - 1) > 0xFFF )
                  {
                    WdLogSingleEntry2(2LL, DWORD2(v110[0]), 4096LL);
                    WdLogGlobalForLineNumber = 1414;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"SecondaryDoorbellSize (0x%u) must be greater than 0 and less than 0x%u.",
                      DWORD2(v110[0]),
                      4096LL,
                      0LL,
                      0LL,
                      0LL);
                    goto LABEL_64;
                  }
                  v70 = *(_OWORD *)((char *)v110 + 12);
                  *(_OWORD *)((char *)this + 1272) = v110[0];
                  *(_OWORD *)((char *)this + 1284) = v70;
                }
                v38 = v97 + 1;
                continue;
              }
              WdLogSingleEntry1(6LL, (__int64)this);
              WdLogGlobalForLineNumber = 1208;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x: Failed to allocate pNodePerfDataQueryTimes",
                (__int64)this,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            else
            {
              WdLogSingleEntry1(6LL, (__int64)this);
              WdLogGlobalForLineNumber = 1198;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x: Failed to allocate pNodePerfData",
                (__int64)this,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else
          {
            WdLogSingleEntry1(6LL, (__int64)this);
            WdLogGlobalForLineNumber = 1187;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: Failed to allocate pNodeMetadata",
              (__int64)this,
              0LL,
              0LL,
              0LL,
              0LL);
          }
LABEL_39:
          v13 = -1073741801;
          goto LABEL_40;
        }
        break;
      }
      if ( *(int *)(v40 + 2848) < 8960 )
      {
        *(_DWORD *)(v40 + 2576) &= 0xFFFFF87F;
      }
    }
    v71 = DXGADAPTER::CheckMcdmDdiSubmission(*((DXGADAPTER **)this + 2));
    if ( v71 < 0 )
    {
LABEL_164:
      v13 = v71;
      goto LABEL_40;
    }
    if ( !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
    {
      v97 = 0;
      v71 = ADAPTER_RENDER::ConfigureSysMm(this, (union SYSMM_IOMMU_STATE *)&v97);
      if ( v71 < 0 )
      {
        goto LABEL_164;
      }
      v72 = *((_QWORD *)this + 92);
      Global = DXGGLOBAL::GetGlobal();
      v74 = (*(__int64 (__fastcall **)(ADAPTER_RENDER *, _QWORD, __int64))(*(_QWORD *)(v72 + 8) + 24LL))(
              this,
              *(_QWORD *)(*((_QWORD *)this + 2) + 216LL),
              (__int64)Global + 152);
      *((_QWORD *)this + 93) = v74;
      if ( !v74 )
      {
        goto LABEL_39;
      }
      v75 = 0LL;
      if ( (v97 & 1) != 0 )
      {
        v75 = 1LL;
        if ( (v97 & 2) != 0 )
        {
          v75 = 3LL;
        }
      }
      v76 = (*(__int64 (__fastcall **)(ADAPTER_RENDER *, __int64))(*(_QWORD *)(*((_QWORD *)this + 95) + 8LL) + 8LL))(
              this,
              v75);
      *((_QWORD *)this + 96) = v76;
      if ( !v76 )
      {
        goto LABEL_39;
      }
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*((_QWORD *)this + 92) + 8LL) + 32LL))(
        *((_QWORD *)this + 93),
        v76);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)this + 95) + 8LL) + 16LL))(
        *((_QWORD *)this + 96),
        *((_QWORD *)this + 93));
    }
    memset(v106, 0, sizeof(v106));
    v106[0].pInputData = (void *)0x100000003LL;
    SynchronizationObjectInternal = CreateSynchronizationObjectInternal(
                                      0LL,
                                      1,
                                      this,
                                      (__int64)v106,
                                      11,
                                      0,
                                      (DXGSYNCOBJECT **)this + 113,
                                      0LL,
                                      0LL);
    v61 = SynchronizationObjectInternal;
    if ( SynchronizationObjectInternal < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, SynchronizationObjectInternal);
      WdLogGlobalForLineNumber = 1509;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x: CreateSynchronizationObjectInternal failed. Returning 0x%I64x",
        (__int64)this,
        v61,
        0LL,
        0LL,
        0LL);
LABEL_153:
      v13 = v61;
      goto LABEL_40;
    }
    v78 = (int *)*((_QWORD *)this + 2);
    if ( v78[712] >= 4864 )
    {
      NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)v78);
      v98 = NumDifferentPhysicalAdapters;
      v95 = 0;
      for ( i = 0LL; (unsigned int)i < NumDifferentPhysicalAdapters; i = ++v95 )
      {
        v81 = *(unsigned __int16 *)(352 * i + *(_QWORD *)(*((_QWORD *)this + 2) + 3104LL));
        v82 = 4LL * *(unsigned __int16 *)(352 * i + *(_QWORD *)(*((_QWORD *)this + 2) + 3104LL));
        if ( !is_mul_ok(*(unsigned __int16 *)(352 * i + *(_QWORD *)(*((_QWORD *)this + 2) + 3104LL)), 4uLL) )
        {
          v82 = -1LL;
        }
        v83 = operator new[](v82, 0x4B677844u, POOL_FLAG_NON_PAGED);
        v85 = v83;
        if ( !v83 )
        {
          goto LABEL_39;
        }
        v106[0].pOutputData = v83;
        v100 = v95;
        v106[0].OutputDataSize = 4 * v81;
        v86 = &v95;
        *(_QWORD *)&v106[0].Type = 10LL;
        if ( NumDifferentPhysicalAdapters <= 1 )
        {
          v86 = &v100;
        }
        *(_QWORD *)&v106[0].InputDataSize = 4LL;
        v87 = (DXGADAPTER *)*((_QWORD *)this + 2);
        v88 = v81;
        v106[0].pInputData = v86;
        *(_QWORD *)&v106[0].Flags.0 = 0LL;
        HIDWORD(v106[0].hKmdProcessHandle) = 0;
        v97 = DXGADAPTER::DdiQueryAdapterInfo(v87, v106, v84);
        if ( v97 < 0 )
        {
          goto LABEL_192;
        }
        v89 = 1;
        v90 = 0;
        if ( (_WORD)v81 )
        {
          do
          {
            v91 = v85[v90];
            if ( v91 - 1 <= 0x1E || v91 >= 0x41 )
            {
              v92 = (unsigned int)v85[v90];
              WdLogSingleEntry3(2LL, (__int64)this, v92, v90);
              WdLogGlobalForLineNumber = 1557;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x: Invalid timestamp precision. Valid domain is {0, [32-64]}. Precision=%d, Node=%d",
                (__int64)this,
                v92,
                v90,
                0LL,
                0LL);
              v89 = 0;
            }
            else if ( !v91 )
            {
              *((_BYTE *)this + 968) = 1;
            }
            ++v90;
          }
          while ( v90 < v88 );
          if ( !v89 )
          {
LABEL_192:
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v85);
            *((_BYTE *)this + 968) = 0;
            if ( v97 >= 0 )
            {
              v13 = -1073741438;
              WdLogSingleEntry2(2LL, (__int64)this, -1073741438LL);
              v20 = L"Adapter 0x%I64x: Precision data is bad. Returning 0x%I64x";
              WdLogGlobalForLineNumber = 1597;
              goto LABEL_70;
            }
            v85 = 0LL;
            WdLogSingleEntry1(4LL, (__int64)this);
            WdLogGlobalForLineNumber = 1589;
          }
        }
        NumDifferentPhysicalAdapters = v98;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 3104LL) + 352LL * v95 + 40) = v85;
      }
      if ( ADAPTER_RENDER::IsClockCalibrationSupported(this) )
      {
        *((_QWORD *)this + 129) = -500000LL;
        KeInitializeTimer((PKTIMER)((char *)this + 1040));
        KeInitializeDpc((PRKDPC)((char *)this + 1104), (PKDEFERRED_ROUTINE)DxgkpCalibrateGpuTimerDpc, this);
      }
      if ( *((_BYTE *)this + 968) )
      {
        KeInitializeSpinLock((PKSPIN_LOCK)this + 157);
      }
    }
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v99);
    return 0LL;
  }
  v22 = v21[74];
  v23 = 144 * v22;
  v97 = v22;
  if ( !is_mul_ok(v22, 0x90uLL) )
  {
    v23 = -1LL;
  }
  v24 = operator new[](v23, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 158) = v24;
  if ( !v24 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1036;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate m_pGpuMmuCaps",
      1036LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_39;
  }
  v98 = 0;
  v26 = 0;
  v27 = 63;
  while ( 1 )
  {
    if ( v26 >= (unsigned int)v22 )
    {
      for ( j = 0; j < (unsigned int)v22; *(_DWORD *)(*((_QWORD *)this + 158) + 144 * v37 + 8) = v27 )
      {
        v37 = j++;
      }
      goto LABEL_73;
    }
    v28 = (DXGADAPTER *)*((_QWORD *)this + 2);
    v29 = (_DWORD *)(*((_QWORD *)this + 158) + 144LL * v26);
    if ( (*((_DWORD *)v28 + 645) & 0x40) != 0 )
    {
      break;
    }
    v29[2] = 63;
    v34 = 63;
LABEL_59:
    LODWORD(v22) = v97;
    v35 = v27;
    ++v26;
    v27 = v34;
    if ( v35 < v34 )
    {
      v27 = v35;
    }
  }
  *(_QWORD *)&v107.Flags.0 = 0LL;
  HIDWORD(v107.hKmdProcessHandle) = 0;
  v107.pInputData = &v102;
  *(_QWORD *)&v107.Type = 13LL;
  *(_QWORD *)&v107.InputDataSize = 4LL;
  v107.pOutputData = v29;
  v107.OutputDataSize = 24;
  v102 = v26;
  if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v28, &v107, v25) < 0 )
  {
    v13 = -1073741438;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741438LL);
    v20 = L"Adapter 0x%I64x: Failed to query GpuMmu caps, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1065;
    goto LABEL_70;
  }
  v30 = v29[2];
  if ( v2 )
  {
    if ( v30 != v2 )
    {
      WdLogSingleEntry0(2LL, 0LL);
      WdLogGlobalForLineNumber = 1083;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Virtual address bit count must be the same on all physical adapters",
        1083LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_64;
    }
LABEL_49:
    if ( (unsigned int)(v29[4] - 2) > 4 )
    {
      WdLogSingleEntry0(2LL, 0LL);
      WdLogGlobalForLineNumber = 1091;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"GpuMmu.PageDirectoryCount is invalid. It should be from 2 to DXGK_MAX_PAGE_TABLE_LEVEL_COUNT\n",
        1091LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v13 = -1073741438;
      goto LABEL_40;
    }
    if ( v14 < 0x5014 )
    {
      *v29 &= ~0x20u;
    }
    for ( k = 0; ; ++k )
    {
      if ( k >= v29[4] )
      {
        v34 = v29[2];
        v2 = v98;
        v14 = v95;
        goto LABEL_59;
      }
      *(_QWORD *)&v108.Flags.0 = 0LL;
      HIDWORD(v108.hKmdProcessHandle) = 0;
      v108.pInputData = v101;
      v32 = (DXGADAPTER *)*((_QWORD *)this + 2);
      *(_QWORD *)&v108.Type = 14LL;
      *(_QWORD *)&v108.InputDataSize = 4LL;
      v101[0] = k;
      v101[1] = v26;
      v108.pOutputData = &v29[4 * k + 6 + k];
      *(_QWORD *)&v108.OutputDataSize = v95 < 0x5012 ? 16 : 20;
      if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v32, &v108, v25) < 0 )
      {
        break;
      }
      v33 = v29[5 * k + 10];
      if ( ((v33 - 1) & v33) != 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, k);
        WdLogGlobalForLineNumber = 1143;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Adapter 0x%I64x: Page table alignment of level %d must be power of 2",
          (__int64)this,
          k,
          0LL,
          0LL,
          0LL);
        goto LABEL_64;
      }
    }
    v13 = -1073741438;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741438LL);
    v20 = L"Adapter 0x%I64x: Failed to query page table level descriptor, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1138;
    goto LABEL_70;
  }
  if ( (unsigned int)(v30 - 13) <= 0x32 )
  {
    v98 = v29[2];
    goto LABEL_49;
  }
  WdLogSingleEntry2(2LL, 12LL, 63LL);
  WdLogGlobalForLineNumber = 1075;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"GpuMmu.VirtualAddressBitCount is invalid. It should be from %d to %d",
    12LL,
    63LL,
    0LL,
    0LL,
    0LL);
LABEL_64:
  v13 = -1073741811;
LABEL_40:
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v99);
  return v13;
}
