/*
 * XREFs of GreCombineRgn
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _GetDCEx
 *     GetMonitorDC
 *     NtGdiCombineRgn
 *     UserSetDCVisRgn
 *     UserValidateCopyRgn
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     EngSetLastError
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall GreCombineRgn(HRGN a1, HRGN a2, HRGN a3, int a4)
{
  __int64 v4; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  NSInstrumentation::CPointerHashTable **v10; // rcx
  __int64 v11; // rcx
  __m128i *v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // rcx
  SIZE_T v15; // rax
  __int64 *v16; // rbx
  unsigned int (__fastcall **v17)(const struct REGION_CORE *); // rbx
  const struct REGION_CORE *v18; // rdi
  int v19; // esi
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __m128i *v25; // rdi
  unsigned int (__fastcall **v26)(const struct REGION_CORE *); // rsi
  int v27; // ebx
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rax
  unsigned int v32; // eax
  int sizeScan; // eax
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  _QWORD *v36; // r8
  BOOL v37; // ecx
  __m128i **v38; // rdx
  __m128i **v39; // rax
  bool v40; // zf
  __int64 v41; // rbx
  const struct REGION_CORE *v42; // rdi
  unsigned __int64 v43; // rax
  bool v44; // cf
  __int64 v45; // r9
  int v46; // esi
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  REGION_CORE *v49; // rcx
  BOOL v50; // ecx
  __m128i *v51; // r10
  __int64 v52; // r9
  BOOL v53; // ecx
  unsigned __int8 v54; // r11
  RGNOBJAPI *v55; // rcx
  _QWORD *v56; // rax
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // xmm1_8
  unsigned __int64 v59; // r9
  unsigned __int64 v60; // xmm0_8
  LONG v61; // r8d
  LONG v62; // edx
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // r9
  unsigned __int64 v65; // r10
  int v66; // eax
  int v67; // eax
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  RGNOBJ *p_NumberOfBytes; // [rsp+38h] [rbp-C8h] BYREF
  __m128i *v70; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v71; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v72; // [rsp+50h] [rbp-B0h]
  int v73; // [rsp+70h] [rbp-90h]
  __m128i *v74; // [rsp+78h] [rbp-88h] BYREF
  __int64 v75; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v76; // [rsp+88h] [rbp-78h]
  int v77; // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v80; // [rsp+C0h] [rbp-40h]
  int v81; // [rsp+E0h] [rbp-20h]
  _QWORD *v82; // [rsp+E8h] [rbp-18h] BYREF
  __m128i *v83; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v84; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD *v85; // [rsp+100h] [rbp+0h]
  int v86; // [rsp+120h] [rbp+20h]
  _QWORD v87[2]; // [rsp+130h] [rbp+30h] BYREF
  __m128i *v88[7]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v89[7]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v90[7]; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _RECTL v91; // [rsp+1E8h] [rbp+E8h] BYREF

  v4 = a4;
  if ( (unsigned int)(a4 - 1) > 4 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( a4 == 5 )
  {
    v13 = 1;
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v83, a1, 0, 1);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v78, a2, 1, 0);
    if ( v78 && (v25 = v83) != 0LL )
    {
      if ( qword_1402ACAE8 )
      {
        v26 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
        v27 = (*(unsigned __int8 (__fastcall **)(unsigned __int64 *, __int64))(*qword_1402ACAE8 + 56LL))(
                &v83[1].m128i_u64[1],
                (v78 + 24) & -(__int64)(v78 != 0));
        RgnCaptureLiveMemoryDumpOnZeroSizedScan(v26, (const struct REGION_CORE *)&v25[1].m128i_u64[1]);
      }
      else
      {
        LODWORD(NumberOfBytes) = 0;
        if ( !(unsigned int)RGNOBJ::bIsResizeRequiredBeforeCopyingRegion(
                              (RGNOBJ *)&v83,
                              (struct RGNOBJ *)&v78,
                              (unsigned int *)&NumberOfBytes) )
        {
          RGNOBJ::vCopy((RGNOBJ *)&v83, (struct RGNOBJ *)&v78);
LABEL_49:
          if ( qword_1402ACAE8 )
          {
            v13 = (*(__int64 (__fastcall **)(unsigned __int64))(*qword_1402ACAE8 + 32LL))((unsigned __int64)&v83[1].m128i_u64[1] & -(__int64)(v83 != 0LL));
          }
          else if ( v83[3].m128i_i32[0] != 1 )
          {
            v13 = ((unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)&v83[1].m128i_u64[1]) > 0x38) + 2;
          }
LABEL_53:
          if ( !v81 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v78);
          }
          if ( v78 )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(v78 + 12));
          }
          v28 = v79;
          v29 = v80;
          if ( *(__int64 **)(v79 + 8) == &v79 && (__int64 *)*v80 == &v79 )
          {
            *v80 = v79;
            *(_QWORD *)(v28 + 8) = v29;
            v80 = &v79;
            v79 = (__int64)&v79;
            if ( !v86 )
            {
              RGNOBJ::UpdateUserRgn((RGNOBJ *)&v83);
            }
            if ( v83 )
            {
              _InterlockedDecrement16(&v83->m128i_i16[6]);
            }
            v30 = v84;
            v31 = v85;
            if ( *(__int64 **)(v84 + 8) == &v84 && (__int64 *)*v85 == &v84 )
            {
              *v85 = v84;
              *(_QWORD *)(v30 + 8) = v31;
              return v13;
            }
          }
LABEL_132:
          __fastfail(3u);
        }
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes, (unsigned int)NumberOfBytes);
        if ( !NumberOfBytes )
        {
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes);
          goto LABEL_16;
        }
        RGNOBJ::vCopy((RGNOBJ *)&NumberOfBytes, (struct RGNOBJ *)&v78);
        v27 = RGNOBJAPI::bSwap(&v83, (__m128i **)&NumberOfBytes);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes);
      }
      if ( v27 )
      {
        goto LABEL_49;
      }
    }
    else
    {
      EngSetLastError(6u);
    }
LABEL_16:
    v13 = 0;
    goto LABEL_53;
  }
  if ( a1 != a2 && a1 != a3 )
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v90, a2, 1, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v89, a3, 1, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v88, a1, 0, 1);
    if ( v90[0] && v89[0] && v88[0] )
    {
      if ( (unsigned int)RGNOBJAPI::iCombine(v88, (struct RGNOBJ *)v90, (struct RGNOBJ *)v89, v4) )
      {
        v13 = RGNOBJ::iComplexity((RGNOBJ *)v88);
        goto LABEL_108;
      }
    }
    else
    {
      EngSetLastError(6u);
    }
    v13 = 0;
LABEL_108:
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v88);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v89);
    v55 = (RGNOBJAPI *)v90;
LABEL_109:
    RGNOBJAPI::~RGNOBJAPI(v55);
    return v13;
  }
  if ( a2 == a3 )
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v88, a1, 0, 1);
    if ( v88[0] )
    {
      if ( (unsigned int)(v4 - 3) <= 1 )
      {
        RGNOBJ::vSet((RGNOBJ *)v88);
      }
      v13 = RGNOBJ::iComplexity((RGNOBJ *)v88);
    }
    else
    {
      EngSetLastError(6u);
      v13 = 0;
    }
    v55 = (RGNOBJAPI *)v88;
    goto LABEL_109;
  }
  NumberOfBytes = (SIZE_T)RGNMEMOBJ::AllocateRegion(0x70uLL);
  if ( NumberOfBytes )
  {
    RGNMEMOBJ::vInit((RGNMEMOBJ *)&NumberOfBytes);
    v8 = (_QWORD *)NumberOfBytes;
    v10 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v9) + 88) + 72LL);
    if ( v10 )
    {
      v56 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v10, v8);
      if ( v56 )
      {
        v8[14] = v56;
      }
      else
      {
        REGION::vDeleteREGION((REGION *)NumberOfBytes);
        NumberOfBytes = 0LL;
      }
    }
    else
    {
      v8[14] = 0LL;
    }
  }
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&NumberOfBytes);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v74, a2, 0, a1 == a2);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v70, a3, 0, a1 == a3);
  if ( !NumberOfBytes )
  {
    goto LABEL_34;
  }
  v12 = v74;
  if ( !v74 )
  {
LABEL_18:
    EngSetLastError(6u);
    goto LABEL_19;
  }
  if ( !v70 )
  {
LABEL_35:
    if ( v12 && v70 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  v13 = 1;
  v14 = *(_QWORD *)(W32GetSessionState(v11) + 88);
  v15 = NumberOfBytes;
  if ( NumberOfBytes == *(_QWORD *)(v14 + 4264) )
  {
    goto LABEL_38;
  }
  v16 = qword_1402ACAE8;
  p_NumberOfBytes = (RGNOBJ *)&NumberOfBytes;
  if ( qword_1402ACAE8 )
  {
    v17 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v18 = (const struct REGION_CORE *)((NumberOfBytes + 24) & -(__int64)(NumberOfBytes != 0));
    v19 = (*(__int64 (__fastcall **)(const struct REGION_CORE *, unsigned __int64, unsigned __int64, _QWORD))(*qword_1402ACAE8 + 152LL))(
            v18,
            (unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL),
            (unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL),
            (unsigned int)v4);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v17, v18);
    goto LABEL_39;
  }
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    goto LABEL_103;
  }
  sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)));
  v35 = (__int64)v70;
  if ( sizeScan == 56 )
  {
    v34 = (unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL);
    v36 = qword_1402ACAE8;
    if ( qword_1402ACAE8 )
    {
      v66 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64))(*qword_1402ACAE8 + 16LL))(
              (unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL),
              (unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL));
      v35 = (__int64)v70;
      v36 = qword_1402ACAE8;
      v37 = v66 != 0;
    }
    else
    {
      v37 = *(_DWORD *)(((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)) + 0x1C) <= *(_DWORD *)(((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL)) + 0x1C)
         && *(_DWORD *)(((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)) + 0x24) >= *(_DWORD *)(((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL)) + 0x24)
         && *(_DWORD *)(((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)) + 0x20) <= *(_DWORD *)(((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL)) + 0x20)
         && *(_DWORD *)(((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)) + 0x28) >= *(_DWORD *)(((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL)) + 0x28);
    }
    if ( v37 )
    {
      v38 = &v74;
      v39 = &v70;
LABEL_78:
      if ( (_DWORD)v4 == 1 )
      {
        v38 = v39;
      }
      v40 = !RGNOBJ::iCombine_::_2_::_lambda_1_::operator()(&p_NumberOfBytes, (__int64 *)v38);
LABEL_85:
      if ( v40 )
      {
        RGNOBJ::vSet((RGNOBJ *)&NumberOfBytes);
        v19 = 0;
        goto LABEL_39;
      }
LABEL_38:
      v19 = RGNOBJ::iComplexity((RGNOBJ *)&NumberOfBytes);
      goto LABEL_39;
    }
  }
  else
  {
    v36 = qword_1402ACAE8;
  }
  v47 = v35 + 24;
  v48 = -v35;
  v49 = (REGION_CORE *)(v47 & -(__int64)(v48 != 0));
  if ( v36 )
  {
    v50 = (*(__int64 (__fastcall **)(REGION_CORE *, __int64, _QWORD *, unsigned __int64))(*v36 + 24LL))(
            v49,
            v48,
            v36,
            v34) != 0;
  }
  else
  {
    v50 = REGION_CORE::get_sizeScan(v49) == 56;
  }
  v51 = v70;
  v52 = (__int64)v74;
  v16 = qword_1402ACAE8;
  if ( v50 )
  {
    if ( qword_1402ACAE8 )
    {
      v67 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64))(*qword_1402ACAE8 + 16LL))(
              (unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL),
              (unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL));
      v52 = (__int64)v74;
      v51 = v70;
      v16 = qword_1402ACAE8;
      v53 = v67 != 0;
    }
    else
    {
      v53 = *(_DWORD *)(((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL)) + 0x1C) <= *(_DWORD *)(((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)) + 0x1C)
         && *(_DWORD *)(((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL)) + 0x24) >= *(_DWORD *)(((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)) + 0x24)
         && *(_DWORD *)(((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL)) + 0x20) <= *(_DWORD *)(((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)) + 0x20)
         && *(_DWORD *)(((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL)) + 0x28) >= *(_DWORD *)(((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL)) + 0x28);
    }
    if ( v53 )
    {
      v38 = &v70;
      v39 = &v74;
      goto LABEL_78;
    }
  }
  if ( (_DWORD)v4 != 1 )
  {
    v15 = NumberOfBytes;
LABEL_100:
    v54 = byte_140266F5C[v4];
    if ( v16 )
    {
      v41 = *v16;
      v42 = (const struct REGION_CORE *)((v15 + 24) & -(__int64)(v15 != 0));
      v43 = v52 + 24;
      v45 = -v52;
      v44 = v45 != 0;
      LOBYTE(v45) = byte_140266F5C[v4];
      v46 = (*(__int64 (__fastcall **)(const struct REGION_CORE *, unsigned __int64, unsigned __int64, __int64))(v41 + 144))(
              v42,
              v43 & -(__int64)v44,
              (unsigned __int64)&v51[1].m128i_u64[1] & -(__int64)(v51 != 0LL),
              v45);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))v41, v42);
    }
    else
    {
      p_NumberOfBytes = (RGNOBJ *)((v15 + 24) & -(__int64)(v15 != 0));
      *(_QWORD *)&v91.left = (v52 + 24) & -(__int64)(v52 != 0);
      v82 = (_QWORD *)((unsigned __int64)&v51[1].m128i_u64[1] & -(__int64)(v51 != 0LL));
      v87[0] = &p_NumberOfBytes;
      v87[1] = &NumberOfBytes;
      v46 = (unsigned __int8)RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___(
                               &p_NumberOfBytes,
                               &v91,
                               &v82,
                               v54,
                               (__int64)v87);
    }
    v40 = v46 == 0;
    goto LABEL_85;
  }
  if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(v52 + 24)) != 56
    || (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)&v70[1].m128i_u64[1]) != 56 )
  {
    v15 = NumberOfBytes;
    v16 = qword_1402ACAE8;
LABEL_103:
    v51 = v70;
    v52 = (__int64)v74;
    goto LABEL_100;
  }
  v91 = 0LL;
  v57 = *(unsigned __int64 *)((char *)v74[3].m128i_u64 + 4);
  v58 = _mm_srli_si128(*(__m128i *)((char *)v74 + 52), 8).m128i_u64[0];
  v59 = *(unsigned __int64 *)((char *)v70[3].m128i_u64 + 4);
  v60 = _mm_srli_si128(*(__m128i *)((char *)v70 + 52), 8).m128i_u64[0];
  v61 = (LONG)*(__m128i *)((char *)&v70[3] + 4);
  if ( (int)v57 > (int)v59 )
  {
    v61 = *(__int64 *)((char *)v74[3].m128i_i64 + 4);
  }
  v62 = v60;
  v91.left = v61;
  if ( (int)v58 < (int)v60 )
  {
    v62 = v58;
  }
  v63 = HIDWORD(v57);
  v64 = HIDWORD(v59);
  v91.right = v62;
  if ( (int)v63 > (int)v64 )
  {
    LODWORD(v64) = v63;
  }
  v65 = HIDWORD(v60);
  v91.top = v64;
  if ( SHIDWORD(v58) < SHIDWORD(v60) )
  {
    LODWORD(v65) = HIDWORD(v58);
  }
  v91.bottom = v65;
  if ( v61 >= v62 || (int)v64 >= (int)v65 )
  {
    RGNOBJ::vSet((RGNOBJ *)&NumberOfBytes);
  }
  else
  {
    RGNOBJ::vSet((RGNOBJ *)&NumberOfBytes, &v91);
  }
  v19 = 2;
LABEL_39:
  if ( !v19 )
  {
LABEL_34:
    v12 = v74;
    goto LABEL_35;
  }
  if ( a1 != a2 )
  {
    if ( (unsigned int)RGNOBJAPI::bSwap(&v70, (__m128i **)&NumberOfBytes) )
    {
      v32 = RGNOBJ::iComplexity((RGNOBJ *)&v70);
      goto LABEL_67;
    }
LABEL_19:
    v13 = 0;
    goto LABEL_20;
  }
  if ( !(unsigned int)RGNOBJAPI::bSwap(&v74, (__m128i **)&NumberOfBytes) )
  {
    goto LABEL_19;
  }
  if ( qword_1402ACAE8 )
  {
    v32 = (*(__int64 (__fastcall **)(unsigned __int64))(*qword_1402ACAE8 + 32LL))((unsigned __int64)&v74[1].m128i_u64[1] & -(__int64)(v74 != 0LL));
LABEL_67:
    v13 = v32;
    goto LABEL_20;
  }
  if ( v74[3].m128i_i32[0] != 1 )
  {
    v13 = ((unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)&v74[1].m128i_u64[1]) > 0x38) + 2;
  }
LABEL_20:
  if ( !v73 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v70);
  }
  if ( v70 )
  {
    _InterlockedDecrement16(&v70->m128i_i16[6]);
  }
  v21 = v71;
  v22 = v72;
  if ( *(__int64 **)(v71 + 8) != &v71 || (__int64 *)*v72 != &v71 )
  {
    goto LABEL_132;
  }
  *v72 = v71;
  *(_QWORD *)(v21 + 8) = v22;
  v72 = &v71;
  v71 = (__int64)&v71;
  if ( !v77 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v74);
  }
  if ( v74 )
  {
    _InterlockedDecrement16(&v74->m128i_i16[6]);
  }
  v23 = v75;
  v24 = v76;
  if ( *(__int64 **)(v75 + 8) != &v75 || (__int64 *)*v76 != &v75 )
  {
    goto LABEL_132;
  }
  *v76 = v75;
  *(_QWORD *)(v23 + 8) = v24;
  v76 = &v75;
  v75 = (__int64)&v75;
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes);
  return v13;
}
