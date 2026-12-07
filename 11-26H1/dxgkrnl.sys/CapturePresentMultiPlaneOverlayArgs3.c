/*
 * XREFs of ?CapturePresentMultiPlaneOverlayArgs3@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAU1@PEAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAU2@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@PEAPEAPEAUtagRECT@@PEAPEAI6PEAPEAEPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION@@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?IsMSRC110351_Enabled@@YAHXZ
 *     _CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall CapturePresentMultiPlaneOverlayArgs3(
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *Source,
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        struct _D3DKMT_MULTIPLANE_OVERLAY3 ***a3,
        struct _D3DKMT_MULTIPLANE_OVERLAY3 **a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 **a5,
        struct tagRECT ***a6,
        unsigned int **a7,
        unsigned int **a8,
        unsigned __int8 **a9,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION **a10)
{
  __int64 v11; // rdx
  SIZE_T v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  PVOID v15; // r12
  __int64 v16; // rax
  SIZE_T v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct _D3DKMT_MULTIPLANE_OVERLAY3 *v21; // rsi
  __int64 v22; // rax
  SIZE_T v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v26; // r13
  __int64 v27; // rax
  SIZE_T v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  SIZE_T v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  PVOID v35; // rdi
  __int64 v36; // rax
  SIZE_T v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  char *v40; // r14
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  unsigned int i; // ebx
  volatile void **v49; // r15
  struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v50; // rsi
  __int64 v51; // rax
  SIZE_T v52; // rax
  unsigned __int64 DirtyRectCount; // kr00_8
  PVOID v54; // rax
  __int64 v55; // rdx
  volatile void **v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  volatile void *v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  unsigned int *v65; // rdi
  unsigned int j; // r8d
  char *v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rbx
  __int64 CurrentProcess; // rax
  __int64 v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // [rsp+28h] [rbp-110h]
  __int64 v77; // [rsp+30h] [rbp-108h]
  __int128 v78; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v79; // [rsp+60h] [rbp-D8h]
  volatile void *v80[2]; // [rsp+70h] [rbp-C8h]
  volatile void *v81[2]; // [rsp+80h] [rbp-B8h]
  int v82; // [rsp+90h] [rbp-A8h]
  unsigned int v83; // [rsp+A0h] [rbp-98h]
  _OWORD Destination[8]; // [rsp+B0h] [rbp-88h] BYREF

  memset(Destination, 0, 0x50uLL);
  if ( IsMSRC110351_Enabled() )
  {
    Destination[0] = *(_OWORD *)&Source->hAdapter;
    Destination[1] = *(_OWORD *)&Source->VidPnSourceId;
    Destination[2] = *(_OWORD *)&Source->ppPresentPlanes;
    Destination[3] = *(_OWORD *)&Source->Duration;
    Destination[4] = *(_OWORD *)&Source->pHDRMetaData;
  }
  else
  {
    RtlCopyFromUser(Destination, Source, 0x50uLL);
  }
  if ( (unsigned int)(HIDWORD(Destination[1]) - 1) > 9 )
  {
    v71 = HIDWORD(Destination[1]);
    CurrentProcess = PsGetCurrentProcess(HIDWORD(Destination[1]), v11);
    WdLogSingleEntry3(2LL, v71, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2518;
    v73 = HIDWORD(Destination[1]);
    v77 = PsGetCurrentProcess(v75, v74);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v73,
      -1073741811LL,
      v77,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (unsigned int)(DWORD1(Destination[0]) - 1) > 0x3F )
  {
    v68 = PsGetCurrentProcess(HIDWORD(Destination[1]), v11);
    WdLogSingleEntry2(2LL, -1073741811LL, v68);
    WdLogGlobalForLineNumber = 2527;
    v76 = PsGetCurrentProcess(v70, v69);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid ContextCount, returing 0x%I64x at 0x%I64x",
      -1073741811LL,
      v76,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  *((_QWORD *)&v78 + 1) = 0LL;
  v79 = 0LL;
  *(_OWORD *)v80 = 0LL;
  *(_OWORD *)v81 = 0LL;
  v82 = HIDWORD(Destination[1]);
  v12 = 8LL * HIDWORD(Destination[1]);
  if ( !is_mul_ok(HIDWORD(Destination[1]), 8uLL) )
  {
    v12 = -1LL;
  }
  v15 = operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v78 = v15;
  if ( !v15 )
  {
    v16 = PsGetCurrentProcess(v14, v13);
    WdLogSingleEntry2(3LL, -1073741801LL, v16);
    WdLogGlobalForLineNumber = 2584;
LABEL_10:
    CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v78);
    return 3221225495LL;
  }
  v18 = 80LL * HIDWORD(Destination[1]);
  if ( !is_mul_ok(HIDWORD(Destination[1]), 0x50uLL) )
  {
    v18 = -1LL;
  }
  v21 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 *)operator new[](v18, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)&v78 + 1) = v21;
  if ( !v21 )
  {
    v22 = PsGetCurrentProcess(v20, v19);
    WdLogSingleEntry2(3LL, -1073741801LL, v22);
    WdLogGlobalForLineNumber = 2594;
    goto LABEL_10;
  }
  v23 = 88LL * HIDWORD(Destination[1]);
  if ( !is_mul_ok(HIDWORD(Destination[1]), 0x58uLL) )
  {
    v23 = -1LL;
  }
  v26 = (struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)operator new[](v23, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v79 = v26;
  if ( !v26 )
  {
    v27 = PsGetCurrentProcess(v25, v24);
    WdLogSingleEntry2(3LL, -1073741801LL, v27);
    WdLogGlobalForLineNumber = 2604;
    goto LABEL_10;
  }
  v28 = 8LL * HIDWORD(Destination[1]);
  if ( !is_mul_ok(HIDWORD(Destination[1]), 8uLL) )
  {
    v28 = -1LL;
  }
  v81[0] = operator new[](v28, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v81[0] )
  {
    v31 = PsGetCurrentProcess(v30, v29);
    WdLogSingleEntry2(3LL, -1073741801LL, v31);
    WdLogGlobalForLineNumber = 2614;
    goto LABEL_10;
  }
  v32 = 4LL * DWORD1(Destination[0]);
  if ( !is_mul_ok(DWORD1(Destination[0]), 4uLL) )
  {
    v32 = -1LL;
  }
  v35 = operator new[](v32, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)&v79 + 1) = v35;
  if ( !v35 )
  {
    v36 = PsGetCurrentProcess(v34, v33);
    WdLogSingleEntry2(3LL, -1073741801LL, v36);
    WdLogGlobalForLineNumber = 2624;
    goto LABEL_10;
  }
  v37 = 4LL * (unsigned int)(HIDWORD(Destination[1]) * DWORD1(Destination[0]));
  if ( !is_mul_ok((unsigned int)(HIDWORD(Destination[1]) * DWORD1(Destination[0])), 4uLL) )
  {
    v37 = -1LL;
  }
  v40 = (char *)operator new[](v37, 0x4B677844u, POOL_FLAG_PAGED);
  v80[0] = v40;
  if ( !v40 )
  {
    v41 = PsGetCurrentProcess(v39, v38);
    WdLogSingleEntry2(3LL, -1073741801LL, v41);
    WdLogGlobalForLineNumber = 2634;
    goto LABEL_10;
  }
  if ( *(_QWORD *)&Destination[4] )
  {
    if ( DWORD2(Destination[3]) )
    {
      v80[1] = operator new[](DWORD2(Destination[3]), 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v80[1] )
      {
        v44 = PsGetCurrentProcess(v43, v42);
        WdLogSingleEntry2(3LL, -1073741801LL, v44);
        WdLogGlobalForLineNumber = 2646;
        goto LABEL_10;
      }
    }
  }
  if ( *((_QWORD *)&Destination[2] + 1) )
  {
    v81[1] = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v81[1] )
    {
      v47 = PsGetCurrentProcess(v46, v45);
      WdLogSingleEntry2(3LL, -1073741801LL, v47);
      WdLogGlobalForLineNumber = 2659;
      goto LABEL_10;
    }
  }
  RtlCopyFromUser(v15, *(volatile void **)&Destination[2], 8LL * HIDWORD(Destination[1]));
  RtlCopyFromUser(v35, *((volatile void **)&Destination[0] + 1), 4LL * DWORD1(Destination[0]));
  if ( *(_QWORD *)&Destination[4] && DWORD2(Destination[3]) )
  {
    RtlCopyFromUser(v80[1], *(volatile void **)&Destination[4], DWORD2(Destination[3]));
  }
  if ( *((_QWORD *)&Destination[2] + 1) )
  {
    RtlCopyFromUser(v81[1], *((volatile void **)&Destination[2] + 1), 0x28uLL);
  }
  for ( i = 0; ; ++i )
  {
    v83 = i;
    if ( i >= HIDWORD(Destination[1]) )
    {
      break;
    }
    v49 = (volatile void **)((char *)v21 + 80 * i);
    RtlCopyFromUser(v49, *((volatile void **)v15 + i), 0x50uLL);
    v50 = &v26[i];
    RtlCopyFromUser(v50, v49[6], 0x58uLL);
    v51 = i;
    if ( v50->DirtyRectCount > 0xFFF )
    {
      WdLogSingleEntry3(2LL, v26[v51].DirtyRectCount, i, -1073741811LL);
      WdLogGlobalForLineNumber = 2700;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid DirtyRectCount:%u on plane %u, returing 0x%I64x",
        v50->DirtyRectCount,
        i,
        -1073741811LL,
        0LL,
        0LL);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v78);
      return 3221225485LL;
    }
    DirtyRectCount = v26[v51].DirtyRectCount;
    v52 = 16 * DirtyRectCount;
    if ( !is_mul_ok(DirtyRectCount, 0x10uLL) )
    {
      v52 = -1LL;
    }
    v54 = operator new[](v52, 0x4B677844u, POOL_FLAG_PAGED);
    v56 = (volatile void **)v81[0];
    *((_QWORD *)v81[0] + i) = v54;
    if ( !v54 )
    {
      v57 = PsGetCurrentProcess(v56, v55);
      WdLogSingleEntry2(3LL, -1073741801LL, v57);
      WdLogGlobalForLineNumber = 2710;
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v78);
      return 3221225495LL;
    }
    RtlCopyFromUser(v56[i], v50->pDirtyRects, 16LL * v50->DirtyRectCount);
    v59 = v81[0];
    v50->pDirtyRects = (RECT *)*((_QWORD *)v81[0] + i);
    v60 = *((unsigned int *)v49 + 4);
    if ( (unsigned int)v60 > DWORD1(Destination[0]) )
    {
      v61 = PsGetCurrentProcess(v59, v58);
      WdLogSingleEntry2(2LL, -1073741811LL, v61);
      WdLogGlobalForLineNumber = 2720;
      v64 = PsGetCurrentProcess(v63, v62);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid AllocationCount, returing 0x%I64x at 0x%I64x",
        -1073741811LL,
        v64,
        0LL,
        0LL,
        0LL);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v78);
      return 3221225485LL;
    }
    v40 = (char *)v80[0];
    if ( (_DWORD)v60 )
    {
      RtlCopyFromUser((char *)v80[0] + 4 * DWORD1(Destination[0]) * i, v49[3], 4 * v60);
    }
    v21 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 *)*((_QWORD *)&v78 + 1);
  }
  *(_QWORD *)&Destination[2] = v15;
  v65 = (unsigned int *)*((_QWORD *)&v79 + 1);
  *((_QWORD *)&Destination[0] + 1) = *((_QWORD *)&v79 + 1);
  *(volatile void **)&Destination[4] = v80[1];
  *((volatile void **)&Destination[2] + 1) = v81[1];
  for ( j = 0; j < HIDWORD(Destination[1]); ++j )
  {
    v67 = (char *)v21 + 80 * j;
    *((_QWORD *)v15 + j) = v67;
    *((_QWORD *)v67 + 6) = &v26[j];
    *((_QWORD *)v67 + 3) = &v40[4 * DWORD1(Destination[0]) * j];
  }
  *(_OWORD *)&a2->hAdapter = Destination[0];
  *(_OWORD *)&a2->VidPnSourceId = Destination[1];
  *(_OWORD *)&a2->ppPresentPlanes = Destination[2];
  *(_OWORD *)&a2->Duration = Destination[3];
  *(_OWORD *)&a2->pHDRMetaData = Destination[4];
  *a3 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 **)v15;
  *a4 = v21;
  *a5 = v26;
  *a6 = (struct tagRECT **)v81[0];
  *a7 = v65;
  *a8 = (unsigned int *)v40;
  *a9 = (unsigned __int8 *)v80[1];
  *a10 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)v81[1];
  v78 = 0LL;
  v79 = 0uLL;
  v81[0] = 0LL;
  *(_OWORD *)v80 = 0LL;
  v81[1] = 0LL;
  CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v78);
  return 0LL;
}
