/*
 * XREFs of ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 * Callers:
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?GrepDeleteDCOBJ@@YA_NAEAVXDCOBJ@@KPEA_N@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GrepDeleteDC
 *     ReleaseCacheDC
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?TrackObjectReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vClearDpiScaling@DC@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bDeleteFont
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     GreDeleteFastMutex
 *     HmgDecrementShareReferenceCount
 *     HmgPentryFromPobj
 */

__int64 __fastcall XDCOBJ::bCleanDC(DC **this, char a2, __int64 a3)
{
  DC *v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  DC *v8; // rcx
  BOOL v9; // r15d
  DC *v10; // rdx
  DC *v11; // rbx
  struct HPATH__ *v12; // rdx
  __int64 v13; // rbx
  int *v14; // rdx
  struct HOBJ__ *v15; // rsi
  DC *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rbx
  unsigned int *v19; // r14
  char v20; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v21; // r8
  unsigned int v22; // edx
  __int64 *v23; // rsi
  __int64 v24; // rbx
  __int64 v25; // rax
  char *v26; // rcx
  __int64 v27; // rdx
  __int128 *v28; // rax
  __int128 *v29; // rcx
  __int128 v30; // xmm0
  __int128 *v31; // rcx
  _OWORD *v32; // rdx
  __int64 v33; // rax
  __int128 v34; // xmm0
  __int128 v35; // xmm0
  DC *v36; // rax
  __int64 v37; // rsi
  __int64 v38; // rbx
  unsigned int *v39; // r14
  char v40; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v41; // r8
  unsigned int v42; // edx
  __int64 *v43; // rsi
  __int64 v44; // rbx
  __int64 v45; // rax
  DC *v46; // rax
  __int64 v47; // rsi
  __int64 v48; // rbx
  unsigned int *v49; // r14
  char v50; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v51; // r8
  unsigned int v52; // edx
  __int64 *v53; // rsi
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int (*v60)(void); // rax
  unsigned int v61; // ebx
  void (__fastcall *v62)(DC **, _QWORD); // rax
  __int64 v63; // rbx
  DC *v64; // rdx
  unsigned int v65; // ecx
  DC *v66; // rax
  __int64 v67; // rsi
  __int64 v68; // rbx
  unsigned int *v69; // r14
  char v70; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v71; // r8
  unsigned int v72; // edx
  __int64 *v73; // rsi
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // rbx
  void (__fastcall *v77)(__int64); // rax
  DC *v78; // rdx
  __int64 v79; // rax
  int v80; // ecx
  DC *v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  int v84; // edx
  char v86; // r9
  __int64 v87; // rax
  char v88; // bl
  __int64 v89; // rcx
  __int64 SessionState; // rax
  unsigned int *v91; // [rsp+28h] [rbp-69h] BYREF
  int v92; // [rsp+30h] [rbp-61h]
  __int16 v93; // [rsp+34h] [rbp-5Dh]
  __int64 v94; // [rsp+38h] [rbp-59h]
  _BYTE v95[8]; // [rsp+48h] [rbp-49h] BYREF
  int *v96; // [rsp+50h] [rbp-41h]
  __int64 v97; // [rsp+F8h] [rbp+67h] BYREF

  v5 = *this;
  v6 = *((_QWORD *)v5 + 122);
  v7 = *(_DWORD *)(v6 + 152);
  if ( (v7 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v5, *(_QWORD *)(v6 + 160));
  }
  if ( (v7 & 0x2000) != 0 )
  {
    GreDCSelectPen(*this, *(_QWORD *)(*((_QWORD *)*this + 122) + 168LL));
  }
  v8 = *this;
  v9 = *(_DWORD *)(*((_QWORD *)*this + 122) + 104LL) != 1 || (*((_DWORD *)v8 + 63) & 1) != 0;
  if ( *((int *)v8 + 26) > 1 )
  {
    GrepRestoreDCOBJ((struct XDCOBJ *)this, 1, a3);
  }
  v10 = this[2];
  if ( *((_QWORD *)*this + 11) != *((_QWORD *)v10 + 484) )
  {
    GrepSelectPalette((struct XDCOBJ *)this, *((_ERESOURCE **)v10 + 84), 1);
  }
  if ( *((_DWORD *)*this + 8) == 1 )
  {
    v86 = 5;
    if ( a2 )
    {
      v86 = 7;
    }
    GrepSelectBitmap((__int64)&v91, (__int64 *)this, *(_QWORD *)(*((_QWORD *)this[2] + 386) + 168LL), v86);
    *((_DWORD *)*this + 9) &= ~0x1000u;
  }
  *((_WORD *)*this + 1044) = -1;
  if ( *((_QWORD *)*this + 20) )
  {
    v97 = *((_QWORD *)*this + 20);
    RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v97);
    *((_QWORD *)*this + 20) = 0LL;
  }
  if ( *((_QWORD *)*this + 21) )
  {
    v97 = *((_QWORD *)*this + 21);
    RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v97);
    *((_QWORD *)*this + 21) = 0LL;
  }
  v11 = *this;
  v12 = (struct HPATH__ *)*((_QWORD *)*this + 25);
  if ( v12 )
  {
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v95, v12);
    if ( v96 && (v96[22] & 1) == 0 )
    {
      SessionState = W32GetSessionState(v89);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v96);
    }
    *((_QWORD *)v11 + 25) = 0LL;
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v95);
  }
  DEC_SHARE_REF_CNT_LAZY0(this[2], *((struct HOBJ__ ***)*this + 17));
  DEC_SHARE_REF_CNT_LAZY0(this[2], *((struct HOBJ__ ***)*this + 18));
  v13 = (__int64)this[2];
  v14 = (int *)*((_QWORD *)*this + 19);
  if ( v14 )
  {
    v15 = *(struct HOBJ__ **)v14;
    if ( (unsigned __int16)HmgDecrementShareReferenceCount((__int64)this[2], v14) == 1 )
    {
      v91 = 0LL;
      v92 = 0;
      v93 = 0;
      v94 = v13;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v91, v15, 10);
      if ( v92 )
      {
        v87 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v94 + 8) + 96LL))(*(_QWORD *)(v94 + 8), *v91);
        v88 = *(_BYTE *)(HmgPentryFromPobj(v13, v87) + 15);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v91);
        if ( (v88 & 2) != 0 )
        {
          bDeleteFont((__int64)v15, 0);
        }
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v91);
    }
  }
  v16 = *this;
  v17 = (__int64)this[2];
  v91 = 0LL;
  v18 = *((_QWORD *)v16 + 12);
  v92 = 0;
  v93 = 0;
  v94 = v17;
  HANDLELOCK::vLockHandle((__int64 *)&v91, (unsigned __int16)*(_DWORD *)v18 | (*(_DWORD *)v18 >> 8) & 0xFF0000, 1);
  if ( !v92 )
  {
    HmgPentryFromPobj(v17, v18);
    goto LABEL_24;
  }
  v19 = v91;
  v20 = *((_BYTE *)v91 + 14);
  switch ( v20 )
  {
    case 5:
      v21 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v18 + 680);
      v22 = 3;
      break;
    case 4:
      v21 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v18 + 112);
      v22 = 2;
      break;
    case 16:
      v21 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v18 + 136);
      v22 = 0;
      break;
    default:
      goto LABEL_23;
  }
  TrackObjectReferenceDecrement(v17, v22, v21);
LABEL_23:
  --*(_DWORD *)(v18 + 8);
  v23 = *(__int64 **)(v94 + 8);
  v24 = *v23;
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v23 + 96))(v23, *v19);
  (*(void (__fastcall **)(__int64 *, __int64))(v24 + 48))(v23, v25);
  KeLeaveCriticalRegion();
LABEL_24:
  v26 = (char *)*((_QWORD *)*this + 37);
  if ( v26 && v26 != (char *)*this + 264 )
  {
    GreDeleteFastMutex(v26);
    *((_QWORD *)*this + 37) = 0LL;
  }
  v27 = 3LL;
  v28 = (__int128 *)((char *)*this + 80);
  v29 = (__int128 *)((char *)this[2] + 672);
  do
  {
    v28 += 8;
    v30 = *v29;
    v29 += 8;
    *(v28 - 8) = v30;
    *(v28 - 7) = *(v29 - 7);
    *(v28 - 6) = *(v29 - 6);
    *(v28 - 5) = *(v29 - 5);
    *(v28 - 4) = *(v29 - 4);
    *(v28 - 3) = *(v29 - 3);
    *(v28 - 2) = *(v29 - 2);
    *(v28 - 1) = *(v29 - 1);
    --v27;
  }
  while ( v27 );
  *v28 = *v29;
  v28[1] = v29[1];
  v31 = (__int128 *)((char *)this[2] + 232);
  v32 = (_OWORD *)*((_QWORD *)*this + 122);
  v33 = 3LL;
  do
  {
    v32 += 8;
    v34 = *v31;
    v31 += 8;
    *(v32 - 8) = v34;
    *(v32 - 7) = *(v31 - 7);
    *(v32 - 6) = *(v31 - 6);
    *(v32 - 5) = *(v31 - 5);
    *(v32 - 4) = *(v31 - 4);
    *(v32 - 3) = *(v31 - 3);
    *(v32 - 2) = *(v31 - 2);
    *(v32 - 1) = *(v31 - 1);
    --v33;
  }
  while ( v33 );
  v35 = *v31;
  v91 = 0LL;
  v92 = 0;
  *v32 = v35;
  v93 = 0;
  v32[1] = v31[1];
  v32[2] = v31[2];
  *(_DWORD *)(*((_QWORD *)*this + 122) + 152LL) |= 0x12001Fu;
  v36 = *this;
  v37 = (__int64)this[2];
  v94 = v37;
  v38 = *((_QWORD *)v36 + 17);
  HANDLELOCK::vLockHandle((__int64 *)&v91, (unsigned __int16)*(_DWORD *)v38 | (*(_DWORD *)v38 >> 8) & 0xFF0000, 1);
  if ( v92 )
  {
    v39 = v91;
    v40 = *((_BYTE *)v91 + 14);
    switch ( v40 )
    {
      case 5:
        v41 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v38 + 680);
        v42 = 3;
        break;
      case 4:
        v41 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v38 + 112);
        v42 = 2;
        break;
      case 16:
        v41 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v38 + 136);
        v42 = 0;
        break;
      default:
        goto LABEL_33;
    }
    TrackObjectReferenceIncrement(v37, v42, v41);
LABEL_33:
    ++*(_DWORD *)(v38 + 8);
    v43 = *(__int64 **)(v94 + 8);
    v44 = *v43;
    v45 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v43 + 96))(v43, *v39);
    (*(void (__fastcall **)(__int64 *, __int64))(v44 + 48))(v43, v45);
    KeLeaveCriticalRegion();
    goto LABEL_34;
  }
  HmgPentryFromPobj(v37, v38);
LABEL_34:
  v46 = *this;
  v47 = (__int64)this[2];
  v91 = 0LL;
  v92 = 0;
  v48 = *((_QWORD *)v46 + 18);
  v93 = 0;
  v94 = v47;
  HANDLELOCK::vLockHandle((__int64 *)&v91, (unsigned __int16)*(_DWORD *)v48 | (*(_DWORD *)v48 >> 8) & 0xFF0000, 1);
  if ( !v92 )
  {
    HmgPentryFromPobj(v47, v48);
    goto LABEL_39;
  }
  v49 = v91;
  v50 = *((_BYTE *)v91 + 14);
  switch ( v50 )
  {
    case 5:
      v51 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v48 + 680);
      v52 = 3;
      break;
    case 4:
      v51 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v48 + 112);
      v52 = 2;
      break;
    case 16:
      v51 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v48 + 136);
      v52 = 0;
      break;
    default:
      goto LABEL_38;
  }
  TrackObjectReferenceIncrement(v47, v52, v51);
LABEL_38:
  ++*(_DWORD *)(v48 + 8);
  v53 = *(__int64 **)(v94 + 8);
  v54 = *v53;
  v55 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v53 + 96))(v53, *v49);
  (*(void (__fastcall **)(__int64 *, __int64))(v54 + 48))(v53, v55);
  KeLeaveCriticalRegion();
LABEL_39:
  v56 = *((_QWORD *)*this + 6);
  v58 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
  v60 = *(int (**)(void))(v58 + 1456);
  if ( v60 )
  {
    if ( v60() >= 0 )
    {
      v61 = *(_DWORD *)(v56 + 40) & 1;
      v58 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v62 = *(void (__fastcall **)(DC **, _QWORD))(v58 + 1464);
      if ( v62 )
      {
        v62(this, v61);
      }
    }
  }
  v63 = *((_QWORD *)*this + 6);
  if ( v63 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 58104) + 40LL) )
  {
    **((_DWORD **)*this + 122) |= 2u;
  }
  v64 = *this;
  v91 = 0LL;
  v92 = 0;
  v93 = 0;
  v65 = *((_DWORD *)v64 + 63) | 1;
  if ( !v9 )
  {
    v65 = *((_DWORD *)v64 + 63) & 0xFFFFFFFE;
  }
  *((_DWORD *)v64 + 63) = v65;
  v66 = *this;
  v67 = (__int64)this[2];
  v94 = v67;
  v68 = *((_QWORD *)v66 + 12);
  HANDLELOCK::vLockHandle((__int64 *)&v91, (unsigned __int16)*(_DWORD *)v68 | (*(_DWORD *)v68 >> 8) & 0xFF0000, 1);
  if ( v92 )
  {
    v69 = v91;
    v70 = *((_BYTE *)v91 + 14);
    switch ( v70 )
    {
      case 5:
        v71 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v68 + 680);
        v72 = 3;
        break;
      case 4:
        v71 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v68 + 112);
        v72 = 2;
        break;
      case 16:
        v71 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v68 + 136);
        v72 = 0;
        break;
      default:
        goto LABEL_51;
    }
    TrackObjectReferenceIncrement(v67, v72, v71);
LABEL_51:
    ++*(_DWORD *)(v68 + 8);
    v73 = *(__int64 **)(v94 + 8);
    v74 = *v73;
    v75 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v73 + 96))(v73, *v69);
    (*(void (__fastcall **)(__int64 *, __int64))(v74 + 48))(v73, v75);
    KeLeaveCriticalRegion();
    goto LABEL_52;
  }
  HmgPentryFromPobj(v67, v68);
LABEL_52:
  v76 = *((_QWORD *)*this + 220);
  v77 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1976LL);
  if ( v77 )
  {
    v77(v76);
  }
  *((_QWORD *)*this + 220) = 0LL;
  v78 = *this;
  v79 = *((_DWORD *)*this + 10) & 1;
  v80 = *((_DWORD *)*this + 2 * v79 + 255);
  *((_DWORD *)v78 + 298) = *((_DWORD *)*this + 2 * v79 + 254);
  *((_DWORD *)v78 + 299) = v80;
  v81 = *this;
  v82 = (__int64)this[2];
  *((_DWORD *)v81 + 9) |= 0x10u;
  if ( *(_QWORD *)v81 )
  {
    v83 = HmgPentryFromPobj(v82, (__int64)v81);
  }
  else
  {
    v94 = 0LL;
    v83 = (__int64)v81 + 2152;
    *(_OWORD *)((char *)v81 + 2152) = 0LL;
    *((_QWORD *)v81 + 271) = v94;
    *((_DWORD *)v81 + 540) = -2147483630;
    *((_QWORD *)v81 + 271) = 0LL;
  }
  *(_BYTE *)(v83 + 15) |= 4u;
  v84 = *((_DWORD *)*this + 130);
  if ( (v84 & 1) != 0 && (v84 & 2) == 0 )
  {
    DC::vClearDpiScaling(*this);
  }
  return 1LL;
}
