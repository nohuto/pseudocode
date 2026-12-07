/*
 * XREFs of DxgkGetDisplayModeList
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@E@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     __security_check_cookie
 *     _lambda_4ad224167d91228276911ab76f1e9490_::operator()
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkGetDisplayModeList(_DWORD *Source, __int64 a2, __int64 a3)
{
  UINT ModeCount; // r13d
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rsi
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  struct DXGADAPTER *v18; // rdi
  int PairingAdapters; // eax
  int DisplayModeList; // ebx
  CSERIALIZEDWORKQUEUE ****v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGADAPTER *v25; // rdi
  char v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct DXGSESSIONDATA *v29; // r14
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r15
  CSERIALIZEDWORKQUEUE ****v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  struct DXGGLOBAL *Global; // rax
  CSERIALIZEDWORKQUEUE ****v40; // rcx
  D3DKMT_DISPLAYMODE *pModeList; // r15
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  _KPROCESS *v45; // rbx
  int v46; // eax
  __int64 v47; // r8
  unsigned int v48; // esi
  ADAPTER_DISPLAY *v49; // rcx
  UINT v50; // ebx
  int v51; // edx
  unsigned int v52; // r10d
  __m128i v53; // xmm5
  __m128i v54; // xmm4
  __m128 si128; // xmm7
  __m128 v56; // xmm8
  __m128 v57; // xmm9
  __m128i v58; // xmm4
  __m128i v59; // xmm4
  UINT v60; // eax
  __int64 v61; // rcx
  unsigned int v62; // eax
  _DWORD *v63; // rdi
  __int64 v64; // r14
  UINT v65; // ebx
  __int64 v66; // rsi
  __int64 v67; // rax
  _DWORD *v68; // rdx
  _DWORD *v69; // rdx
  struct DXGSESSIONDATA *v70; // rdi
  struct DXGGLOBAL *v71; // rax
  char v72; // [rsp+50h] [rbp-228h]
  unsigned __int8 v73[3]; // [rsp+51h] [rbp-227h] BYREF
  int v74; // [rsp+54h] [rbp-224h]
  int v75; // [rsp+58h] [rbp-220h] BYREF
  __int64 v76; // [rsp+60h] [rbp-218h]
  char v77; // [rsp+68h] [rbp-210h]
  int v78; // [rsp+70h] [rbp-208h]
  struct DXGADAPTER *v79; // [rsp+78h] [rbp-200h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v81; // [rsp+90h] [rbp-1E8h]
  UINT v82; // [rsp+98h] [rbp-1E0h]
  int v83; // [rsp+9Ch] [rbp-1DCh]
  unsigned int v84; // [rsp+A0h] [rbp-1D8h]
  int v85; // [rsp+A4h] [rbp-1D4h]
  struct _D3DKMT_DISPLAYMODE *v86; // [rsp+A8h] [rbp-1D0h] BYREF
  struct DXGSESSIONDATA *v87; // [rsp+B0h] [rbp-1C8h] BYREF
  _DWORD *v88; // [rsp+B8h] [rbp-1C0h]
  D3DKMT_DISPLAYMODE *v89; // [rsp+C0h] [rbp-1B8h]
  struct DXGPROCESS *v90; // [rsp+C8h] [rbp-1B0h]
  struct DXGADAPTER *v91; // [rsp+D0h] [rbp-1A8h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST v92; // [rsp+E0h] [rbp-198h] BYREF
  _DWORD *v93; // [rsp+F8h] [rbp-180h]
  __m128i v94; // [rsp+100h] [rbp-178h]
  int v95; // [rsp+110h] [rbp-168h]
  int v96; // [rsp+114h] [rbp-164h]
  int v97; // [rsp+118h] [rbp-160h]
  _BYTE v98[24]; // [rsp+120h] [rbp-158h] BYREF
  _KAPC_STATE ApcState; // [rsp+138h] [rbp-140h] BYREF
  char v100; // [rsp+168h] [rbp-110h]
  _BYTE v101[144]; // [rsp+170h] [rbp-108h] BYREF

  v93 = Source;
  v75 = -1;
  ModeCount = 0;
  v76 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v77 = 1;
    v75 = 2017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2017);
    }
  }
  else
  {
    v77 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v75, 2017);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 5822;
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v14,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v75);
    v17 = v77 == 0;
LABEL_37:
    if ( !v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v75);
    }
    return 3221225485LL;
  }
  v90 = Current;
  Destination = 0LL;
  v81 = 0LL;
  v73[0] = 0;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  v79 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v91, Destination, v10, &v79, 1);
  v18 = v79;
  if ( !v79 )
  {
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v10, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 5857;
    goto LABEL_33;
  }
  v79 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v18, DWORD1(Destination), 0LL, 0LL, &v79, (unsigned __int64 *)&v87, 0);
  DisplayModeList = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(4LL, (__int64)v18, DWORD1(Destination), PairingAdapters);
    WdLogGlobalForLineNumber = 5877;
LABEL_11:
    v21 = (CSERIALIZEDWORKQUEUE ****)v91;
    if ( v91 && _InterlockedExchangeAdd64((volatile signed __int64 *)v91 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(v21[2], (struct DXGADAPTER *)v21);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v75);
    if ( v77 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v75);
    }
    return (unsigned int)DisplayModeList;
  }
  v25 = v79;
  if ( !v79 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5881;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 5881LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v101, v25, 0LL);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v98, 0LL, v26);
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v25 + 2), v25);
  }
  if ( !(unsigned int)DxgIsRemoteSessionUsingWddmMonitors(v28, v27) )
  {
    Global = DXGGLOBAL::GetGlobal();
    v29 = DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)Global + 123));
    v87 = v29;
    if ( !v29 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5925;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire console session mode change shared lock, returning 0x%I64x.",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v98);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
LABEL_33:
      v40 = (CSERIALIZEDWORKQUEUE ****)v91;
      if ( v91 && _InterlockedExchangeAdd64((volatile signed __int64 *)v91 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        DXGGLOBAL::DestroyAdapter(v40[2], (struct DXGADAPTER *)v40);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v75);
      v17 = v77 == 0;
      goto LABEL_37;
    }
LABEL_41:
    pModeList = 0LL;
    v89 = 0LL;
    v72 = 0;
    v100 = 0;
    if ( v29 )
    {
      v42 = *(_DWORD *)v29;
      if ( (unsigned int)PsGetCurrentProcessSessionId(v32, v31, v33, v34) != v42 )
      {
        v72 = 1;
        v45 = (_KPROCESS *)*((_QWORD *)v29 + 2332);
        if ( (_KPROCESS *)PsGetCurrentProcess(v44, v43) != v45 )
        {
          KeStackAttachProcess(v45, &ApcState);
          v100 = 1;
        }
      }
    }
    v86 = 0LL;
    v46 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v101, 0LL);
    DisplayModeList = v46;
    v74 = v46;
    if ( v46 >= 0 )
    {
      v49 = (ADAPTER_DISPLAY *)*((_QWORD *)v25 + 404);
      if ( DWORD1(Destination) < *((_DWORD *)v49 + 24) )
      {
        if ( ADAPTER_DISPLAY::IsPartOfDesktop(v49, DWORD1(Destination)) )
        {
          *(_QWORD *)&v92.hAdapter = Destination;
          *(&v92.ModeCount + 1) = HIDWORD(v81);
          v92.ModeCount = 0;
          v92.pModeList = 0LL;
          DisplayModeList = DxgkpGetDisplayModeList(
                              v25,
                              (struct COREADAPTERACCESS *)v101,
                              (struct DXGAUTOPUSHLOCK *)v98,
                              0LL,
                              &v92,
                              (const struct _D3DKMT_DISPLAYMODE **)&v86,
                              v73);
          v74 = DisplayModeList;
          v48 = 7;
          if ( DisplayModeList >= 0 )
          {
            ModeCount = v92.ModeCount;
            pModeList = v92.pModeList;
            v89 = v92.pModeList;
          }
        }
        else
        {
          DisplayModeList = -1071774972;
          v74 = -1071774972;
          v48 = 7;
          WdLogSingleEntry3(7LL, -1071774972LL, (__int64)v25, DWORD1(Destination));
          WdLogGlobalForLineNumber = 5983;
        }
      }
      else
      {
        DisplayModeList = -1071774972;
        v74 = -1071774972;
        v48 = 7;
        WdLogSingleEntry3(7LL, -1071774972LL, (__int64)v25, DWORD1(Destination));
        WdLogGlobalForLineNumber = 5974;
      }
    }
    else
    {
      v47 = (__int64)v10;
      v48 = 7;
      WdLogSingleEntry4(7LL, v46, v47, (unsigned int)Destination, (__int64)v25);
      WdLogGlobalForLineNumber = 5966;
    }
    if ( v72 && v100 )
    {
      KeUnstackDetachProcess(&ApcState);
      v100 = 0;
    }
    if ( DisplayModeList < 0 )
    {
      goto LABEL_87;
    }
    v50 = ModeCount;
    v51 = *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v25 + 404), DWORD1(Destination)) + 19);
    v78 = v51;
    if ( v51 )
    {
      v52 = 0;
      if ( ModeCount >= 8 )
      {
        v53 = 0LL;
        v54 = 0LL;
        si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        v56 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        v57 = (__m128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        do
        {
          v53 = _mm_sub_epi32(
                  v53,
                  (__m128i)_mm_and_ps(
                             v56,
                             _mm_andnot_ps(
                               (__m128)_mm_cmpeq_epi32(
                                         (__m128i)_mm_and_ps(
                                                    (__m128)_mm_unpacklo_epi64(
                                                              _mm_unpacklo_epi32(
                                                                _mm_cvtsi32_si128(*((_DWORD *)&pModeList[v52].Flags + 1)),
                                                                _mm_cvtsi32_si128(*((_DWORD *)&pModeList[v52 + 1].Flags
                                                                                  + 1))),
                                                              _mm_unpacklo_epi32(
                                                                _mm_cvtsi32_si128(*((_DWORD *)&pModeList[v52 + 2].Flags
                                                                                  + 1)),
                                                                _mm_cvtsi32_si128(*((_DWORD *)&pModeList[v52 + 3].Flags
                                                                                  + 1)))),
                                                    si128),
                                         (__m128i)0LL),
                               v57)));
          v54 = _mm_sub_epi32(
                  v54,
                  (__m128i)_mm_and_ps(
                             v56,
                             _mm_andnot_ps(
                               (__m128)_mm_cmpeq_epi32(
                                         (__m128i)_mm_and_ps(
                                                    (__m128)_mm_unpacklo_epi64(
                                                              _mm_unpacklo_epi32(
                                                                _mm_cvtsi32_si128(*((_DWORD *)&pModeList[v52 + 4].Flags
                                                                                  + 1)),
                                                                _mm_cvtsi32_si128(*((_DWORD *)&pModeList[v52 + 5].Flags
                                                                                  + 1))),
                                                              _mm_unpacklo_epi32(
                                                                _mm_cvtsi32_si128(*((_DWORD *)&pModeList[v52 + 6].Flags
                                                                                  + 1)),
                                                                _mm_cvtsi32_si128(*((_DWORD *)&pModeList[v52 + 7].Flags
                                                                                  + 1)))),
                                                    si128),
                                         (__m128i)0LL),
                               v57)));
          v52 += 8;
        }
        while ( v52 < (ModeCount & 0xFFFFFFF8) );
        v58 = _mm_add_epi32(v54, v53);
        v59 = _mm_add_epi32(v58, _mm_srli_si128(v58, 8));
        v50 = ModeCount + _mm_cvtsi128_si32(_mm_add_epi32(v59, _mm_srli_si128(v59, 4)));
        v51 = v78;
      }
      for ( ; v52 < ModeCount; ++v52 )
      {
        v60 = v50 - 1;
        if ( (*((_DWORD *)&pModeList[v52].Flags + 1) & 0x10) == 0 )
        {
          v60 = v50;
        }
        v50 = v60;
      }
    }
    v94 = _mm_load_si128((const __m128i *)&_xmm);
    v95 = 31;
    v96 = 119;
    v97 = 113;
    v61 = (v86 != 0LL) + v50;
    if ( *((_QWORD *)v25 + 405) )
    {
      v48 = 1;
    }
    v84 = v48;
    v62 = v61 * v48;
    LODWORD(v79) = v61 * v48;
    v63 = (_DWORD *)*((_QWORD *)&Destination + 1);
    if ( !*((_QWORD *)&Destination + 1) )
    {
LABEL_85:
      DisplayModeList = v74;
      goto LABEL_86;
    }
    if ( (unsigned int)v81 < v62 )
    {
      DisplayModeList = -1073741789;
      v85 = -1073741789;
LABEL_86:
      RtlWriteULongToUser(v93 + 4, v62);
LABEL_87:
      if ( v73[0] )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(pModeList);
      }
      v70 = v87;
      if ( v87 )
      {
        v71 = DXGGLOBAL::GetGlobal();
        DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(*((struct DXGSESSIONDATA ***)v71 + 123), v70);
      }
      else
      {
        DxgkReleaseSessionModeChangeLock();
      }
      if ( v100 )
      {
        KeUnstackDetachProcess(&ApcState);
        v100 = 0;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v98);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
      goto LABEL_11;
    }
    v88 = (_DWORD *)*((_QWORD *)&Destination + 1);
    v64 = 0LL;
LABEL_72:
    v83 = v64;
    if ( (unsigned int)v64 >= v48 )
    {
      v62 = (unsigned int)v79;
      goto LABEL_85;
    }
    v65 = 0;
    v66 = (unsigned int)v64;
    while ( 1 )
    {
      v82 = v65;
      if ( v65 >= ModeCount )
      {
        if ( v86 )
        {
          v69 = v63;
          v63 += 11;
          v88 = v63;
          lambda_4ad224167d91228276911ab76f1e9490_::operator()(v61, v69, v86, v94.m128i_i32[v66]);
        }
        v64 = (unsigned int)(v64 + 1);
        v51 = v78;
        v48 = v84;
        goto LABEL_72;
      }
      v67 = v65;
      if ( !v51 )
      {
        goto LABEL_78;
      }
      v61 = 44LL * v65;
      if ( (*(_DWORD *)((char *)&pModeList->Flags + v61 + 4) & 0x10) == 0 )
      {
        break;
      }
      v66 = (unsigned int)v64;
LABEL_79:
      ++v65;
    }
    v67 = v65;
LABEL_78:
    v68 = v63;
    v63 += 11;
    v88 = v63;
    v66 = (unsigned int)v64;
    lambda_4ad224167d91228276911ab76f1e9490_::operator()(v61, v68, &pModeList[v67].Width, v94.m128i_i32[v64]);
    v51 = v78;
    goto LABEL_79;
  }
  v29 = 0LL;
  v87 = 0LL;
  v30 = DxgkAcquireSessionModeChangeLock(0);
  v35 = v30;
  if ( v30 >= 0 )
  {
    goto LABEL_41;
  }
  WdLogSingleEntry1(2LL, v30);
  WdLogGlobalForLineNumber = 5903;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire current session mode change shared lock, returning 0x%I64x.",
    v35,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v98);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
  v36 = (CSERIALIZEDWORKQUEUE ****)v91;
  if ( v91 && _InterlockedExchangeAdd64((volatile signed __int64 *)v91 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(v36[2], (struct DXGADAPTER *)v36);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v75);
  if ( v77 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v75);
  }
  return (unsigned int)v35;
}
