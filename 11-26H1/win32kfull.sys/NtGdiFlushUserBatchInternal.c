/*
 * XREFs of ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callers:
 *     NtGdiFlushUserBatch
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0GdiBatchProcessingStatus@@QEAA@PEAU_TEB@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1GdiBatchProcessingStatus@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?GrepBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@K@Z
 *     ?GrepBatchTextOutRect@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUTRECT@@K@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?GrepSelectFont@@YAPEAUHFONT__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vFlushSpriteUpdates@DEVLOCKOBJ@@QEAAXH@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     GreEnableAppContainerRestriction
 */

void __fastcall NtGdiFlushUserBatchInternal(void *a1)
{
  _NT_TIB *Self; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v3; // r9
  PVOID *p_ArbitraryUserPointer; // r13
  HDC v5; // rdx
  int *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 SessionState; // rax
  int v12; // ecx
  int v13; // edx
  __int64 v14; // r12
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  PVOID v22; // rax
  HFONT v23; // rdx
  int v24; // ebx
  int v25; // r8d
  int v26; // r9d
  DC *v27; // rdx
  __int64 v28; // rax
  int v29; // r9d
  DC *v30; // rcx
  __int64 v31; // rax
  int v32; // edi
  unsigned int v33; // r10d
  unsigned int v34; // r11d
  unsigned int v35; // esi
  unsigned int v36; // r14d
  unsigned int v37; // r15d
  int v38; // r8d
  __int64 v39; // r8
  PVOID v40; // rbx
  int v41; // rax^4
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  int v46; // r15d
  int v47; // edi
  DC *v48; // r9
  __int64 v49; // rcx
  int v50; // r14d
  int v51; // edx
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // esi
  __int64 v55; // r8
  unsigned int v56; // ebx
  LONG top; // rax^4
  struct EXFORMOBJ *v58; // rdx
  struct SURFACE *v59; // rcx
  _DWORD *v60; // rcx
  int v61; // edi
  int v62; // esi
  int v63; // r14d
  int v64; // r15d
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  int *v69; // rcx
  int v70; // ecx
  __int64 v71; // rbx
  int v72; // ecx
  PVOID v73; // rcx
  struct OPTAPIDCOBJ *v74; // [rsp+28h] [rbp-3A0h]
  char v75; // [rsp+70h] [rbp-358h]
  int StackLimit; // [rsp+8Ch] [rbp-33Ch]
  int v77; // [rsp+90h] [rbp-338h]
  int v78; // [rsp+90h] [rbp-338h]
  unsigned int v79; // [rsp+94h] [rbp-334h]
  unsigned int v80; // [rsp+94h] [rbp-334h]
  int v81; // [rsp+98h] [rbp-330h]
  unsigned int v82; // [rsp+A0h] [rbp-328h]
  unsigned int v83; // [rsp+A4h] [rbp-324h]
  unsigned int v84; // [rsp+A8h] [rbp-320h]
  unsigned int v85; // [rsp+ACh] [rbp-31Ch]
  LONG v86; // [rsp+B0h] [rbp-318h]
  int v87; // [rsp+B4h] [rbp-314h]
  int v88; // [rsp+B8h] [rbp-310h]
  int v89; // [rsp+C0h] [rbp-308h]
  unsigned __int64 p_Self; // [rsp+D0h] [rbp-2F8h]
  int v91; // [rsp+D8h] [rbp-2F0h]
  DC *v92[14]; // [rsp+E0h] [rbp-2E8h] BYREF
  int v93; // [rsp+150h] [rbp-278h]
  int v94; // [rsp+154h] [rbp-274h]
  int *p_SubSystemTib; // [rsp+158h] [rbp-270h]
  HDC FiberData; // [rsp+160h] [rbp-268h]
  PVOID v97; // [rsp+168h] [rbp-260h]
  PVOID v98; // [rsp+170h] [rbp-258h]
  HFONT v99; // [rsp+178h] [rbp-250h]
  __int64 v100; // [rsp+180h] [rbp-248h] BYREF
  __int64 v101; // [rsp+188h] [rbp-240h]
  PVOID v102; // [rsp+190h] [rbp-238h]
  PVOID v103; // [rsp+198h] [rbp-230h]
  PVOID *p_StackLimit; // [rsp+1A0h] [rbp-228h]
  PVOID v105; // [rsp+1A8h] [rbp-220h]
  int v106; // [rsp+1B0h] [rbp-218h]
  unsigned int v107; // [rsp+1B4h] [rbp-214h]
  unsigned int v108; // [rsp+1B8h] [rbp-210h]
  unsigned int v109; // [rsp+1BCh] [rbp-20Ch]
  unsigned int v110; // [rsp+1C0h] [rbp-208h]
  int v111; // [rsp+1C4h] [rbp-204h]
  int v112; // [rsp+1C8h] [rbp-200h]
  int v113; // [rsp+1CCh] [rbp-1FCh]
  int v114; // [rsp+1D0h] [rbp-1F8h]
  int v115; // [rsp+1D4h] [rbp-1F4h]
  unsigned int v116; // [rsp+1D8h] [rbp-1F0h]
  unsigned int v117; // [rsp+1DCh] [rbp-1ECh]
  unsigned int v118; // [rsp+1E0h] [rbp-1E8h]
  unsigned int v119; // [rsp+1E4h] [rbp-1E4h]
  unsigned int v120; // [rsp+1E8h] [rbp-1E0h]
  unsigned int v121; // [rsp+1ECh] [rbp-1DCh]
  int v122; // [rsp+1F0h] [rbp-1D8h]
  int v123; // [rsp+1F4h] [rbp-1D4h]
  unsigned int v124; // [rsp+1F8h] [rbp-1D0h]
  int v125; // [rsp+1FCh] [rbp-1CCh]
  int v126; // [rsp+200h] [rbp-1C8h]
  int v127; // [rsp+204h] [rbp-1C4h]
  __int64 v128; // [rsp+208h] [rbp-1C0h]
  _NT_TIB *v129; // [rsp+210h] [rbp-1B8h]
  LONG v130; // [rsp+218h] [rbp-1B0h]
  _BYTE v131[16]; // [rsp+220h] [rbp-1A8h] BYREF
  PVOID v132; // [rsp+230h] [rbp-198h]
  _BYTE v133[56]; // [rsp+238h] [rbp-190h] BYREF
  _BYTE v134[112]; // [rsp+270h] [rbp-158h] BYREF
  _BYTE v135[160]; // [rsp+2E0h] [rbp-E8h] BYREF
  _DWORD v136[4]; // [rsp+380h] [rbp-48h] BYREF
  struct _RECTL v137; // [rsp+390h] [rbp-38h] BYREF

  Self = KeGetPcr()->NtTib.Self;
  v129 = Self;
  v89 = 1;
  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread )
  {
    v3 = *((_QWORD *)CurrentThread + 41);
    if ( v3 )
    {
      if ( *(_BYTE *)(v3 + 80) )
      {
        LODWORD(v74) = 0;
        GrepCaptureLiveMemoryDump(400LL, 52LL, 4LL, v3, 0LL, (__int64)v74);
      }
    }
  }
  p_StackLimit = &Self[106].StackLimit;
  StackLimit = (int)Self[106].StackLimit;
  p_ArbitraryUserPointer = &Self[13].ArbitraryUserPointer;
  LODWORD(Self[106].StackLimit) = 0;
  p_SubSystemTib = (int *)&Self[13].SubSystemTib;
  LODWORD(Self[13].SubSystemTib) &= 0xC0000000;
  p_Self = (unsigned __int64)&Self[35].Self;
  if ( (unsigned int)(StackLimit - 1) > 0x134 )
  {
    goto LABEL_113;
  }
  FiberData = 0LL;
  GdiBatchProcessingStatus::GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v131, (struct _TEB *)Self);
  FiberData = (HDC)Self[13].FiberData;
  v5 = FiberData;
  v6 = p_SubSystemTib;
  v7 = *p_SubSystemTib;
  v8 = (unsigned int)*p_SubSystemTib >> 31;
  Self[13].FiberData = 0LL;
  *v6 = v7 & 0x7FFFFFFF;
  if ( v5 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v92, (__int64)v5);
    if ( v92[0] )
    {
      SessionState = W32GetSessionState(v10, v9);
      EUDCCountRegion::EUDCCountRegion(
        (EUDCCountRegion *)v133,
        (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
      if ( !EUDCCountRegion::IsReady((EUDCCountRegion *)v133) )
      {
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v133);
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v92);
        GdiBatchProcessingStatus::~GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v131);
        return;
      }
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v135);
      v75 = 0;
      if ( (unsigned int)UserIsCurrentProcessImmersiveAppContainer() && !(_BYTE)v8 )
      {
        v75 = 1;
        GreEnableAppContainerRestriction(0);
      }
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v135, (__int64)v92, 0LL) )
      {
        v89 = 0;
        v128 = *(_QWORD *)(*((_QWORD *)v92[0] + 122) + 160LL);
        while ( 1 )
        {
          v12 = 1;
          v13 = *((unsigned __int16 *)p_ArbitraryUserPointer + 1);
          v115 = v13;
          v14 = *(unsigned __int16 *)p_ArbitraryUserPointer;
          if ( (unsigned __int64)p_ArbitraryUserPointer + v14 > p_Self )
          {
LABEL_97:
            *(_DWORD *)p_StackLimit = 0;
            v69 = p_SubSystemTib;
            *p_SubSystemTib &= 0xC0000000;
            *v69 &= ~0x80000000;
            *(_QWORD *)(*((_QWORD *)v92[0] + 122) + 160LL) = v128;
            *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) |= 0x1000u;
            goto LABEL_98;
          }
          if ( !v13 )
          {
            break;
          }
          v15 = v13 - 1;
          if ( !v15 )
          {
            if ( v75 )
            {
              goto LABEL_95;
            }
            if ( (unsigned int)v14 < 0x38 )
            {
              goto LABEL_95;
            }
            GreProbeUntrustedVaRange((__int64)p_ArbitraryUserPointer, p_Self - (_QWORD)p_ArbitraryUserPointer, 1LL, 8LL);
            v116 = *((_DWORD *)p_ArbitraryUserPointer + 3);
            v29 = v116;
            if ( v116 >= 0xAAAAAAA || 24 * (unsigned __int64)v116 > (unsigned int)(v14 - 48) )
            {
              goto LABEL_95;
            }
            v30 = v92[0];
            v31 = *((_QWORD *)v92[0] + 122);
            v32 = *(_DWORD *)(v31 + 192);
            v77 = *(_DWORD *)(v31 + 196);
            v33 = *((_DWORD *)p_ArbitraryUserPointer + 2);
            v117 = v33;
            v34 = *((_DWORD *)p_ArbitraryUserPointer + 4);
            v118 = v34;
            v35 = *((_DWORD *)p_ArbitraryUserPointer + 5);
            v119 = v35;
            v36 = *((_DWORD *)p_ArbitraryUserPointer + 7);
            v120 = v36;
            v37 = *((_DWORD *)p_ArbitraryUserPointer + 8);
            v121 = v37;
            v122 = *((_DWORD *)p_ArbitraryUserPointer + 6);
            v38 = *((_DWORD *)p_ArbitraryUserPointer + 9);
            v123 = v38;
            v79 = *((_DWORD *)p_ArbitraryUserPointer + 1);
            v124 = v79;
            if ( v32 != v122 )
            {
              *(_DWORD *)(v31 + 192) = v122;
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 196LL) = v38;
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) |= 1u;
              v30 = v92[0];
            }
            v39 = *((_QWORD *)v30 + 122);
            v40 = *(PVOID *)(v39 + 324);
            v105 = p_ArbitraryUserPointer[5];
            v41 = HIDWORD(v105);
            if ( v40 != v105 )
            {
              *(_DWORD *)(v39 + 324) = (_DWORD)v105;
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 328LL) = v41;
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 340LL) |= 0x2010u;
            }
            GrepPolyPatBlt(
              (struct XDCOBJ *)v92,
              v79,
              (struct _POLYPATBLT *)(p_ArbitraryUserPointer + 6),
              v29,
              v33,
              v34,
              v35,
              v36,
              v37);
            v42 = *((_QWORD *)v92[0] + 122);
            if ( v32 != *(_DWORD *)(v42 + 192) )
            {
              *(_DWORD *)(v42 + 192) = v32;
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 196LL) = v77;
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) |= 1u;
            }
            v43 = *((_QWORD *)v92[0] + 122);
            if ( v40 == *(PVOID *)(v43 + 324) )
            {
              goto LABEL_95;
            }
            *(_DWORD *)(v43 + 324) = (_DWORD)v40;
            v44 = *((_QWORD *)v92[0] + 122);
            v45 = HIDWORD(v40);
            goto LABEL_64;
          }
          v16 = v15 - 1;
          if ( !v16 )
          {
            if ( !v75 )
            {
              GrepBatchTextOut((POINTL **)v92, (struct _BATCHTEXTOUT *)p_ArbitraryUserPointer, v14);
            }
            goto LABEL_95;
          }
          v17 = v16 - 1;
          if ( !v17 )
          {
            if ( !v75 )
            {
              GrepBatchTextOutRect((struct XDCOBJ *)v92, (struct _BATCHTEXTOUTRECT *)p_ArbitraryUserPointer, v14);
            }
            goto LABEL_95;
          }
          v18 = v17 - 1;
          if ( !v18 )
          {
            v25 = 0;
            v26 = 0;
            if ( (unsigned int)v14 >= 0xC )
            {
              v25 = *((_DWORD *)p_ArbitraryUserPointer + 1);
              v26 = *((_DWORD *)p_ArbitraryUserPointer + 2);
            }
            else
            {
              v12 = 0;
            }
            if ( v12 )
            {
              v27 = v92[0];
              *((_DWORD *)v92[0] + 31) = v25;
              *((_DWORD *)v27 + 32) = v26;
              v28 = *((_DWORD *)v27 + 10) & 1;
              *((_DWORD *)v27 + 298) = *((_DWORD *)v27 + 2 * v28 + 254) + v25;
              *((_DWORD *)v27 + 299) = v26 + *((_DWORD *)v27 + 2 * v28 + 255);
            }
            goto LABEL_95;
          }
          v19 = v18 - 1;
          if ( !v19 )
          {
            v137 = 0LL;
            v24 = 0;
            if ( (unsigned int)v14 >= 0x18 )
            {
              v137 = *(struct _RECTL *)(p_ArbitraryUserPointer + 1);
              v24 = *((_DWORD *)p_ArbitraryUserPointer + 1);
            }
            else
            {
              v12 = 0;
            }
            if ( v12 )
            {
              DEVLOCKOBJ::vFlushSpriteUpdates((DEVLOCKOBJ *)v135, 0);
              GreExtSelectClipRgnLocked(v92, &v137, v24);
            }
            goto LABEL_95;
          }
          v20 = v19 - 1;
          if ( !v20 )
          {
            v23 = 0LL;
            v99 = 0LL;
            if ( (unsigned int)v14 >= 0x10 )
            {
              v23 = (HFONT)p_ArbitraryUserPointer[1];
              v99 = v23;
            }
            else
            {
              v12 = 0;
            }
            if ( v12 )
            {
              GrepSelectFont((struct XDCOBJ *)v92, v23, 0LL);
            }
            goto LABEL_95;
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            v22 = 0LL;
            v98 = 0LL;
            if ( (unsigned int)v14 >= 0x10 )
            {
              v22 = p_ArbitraryUserPointer[1];
              v98 = v22;
            }
            else
            {
              v12 = 0;
            }
LABEL_31:
            if ( v12 )
            {
              NtGdiDeleteObjectApp(v22);
            }
            goto LABEL_95;
          }
          if ( v21 == 1 )
          {
            v22 = 0LL;
            v97 = 0LL;
            if ( (unsigned int)v14 >= 0x10 )
            {
              v22 = p_ArbitraryUserPointer[1];
              v97 = v22;
            }
            else
            {
              v12 = 0;
            }
            goto LABEL_31;
          }
LABEL_95:
          --StackLimit;
          p_ArbitraryUserPointer = (PVOID *)((char *)p_ArbitraryUserPointer + (((_DWORD)v14 + 7) & 0xFFFFFFF8));
          if ( !StackLimit || (unsigned __int64)p_ArbitraryUserPointer + 4 >= p_Self )
          {
            goto LABEL_97;
          }
        }
        if ( (unsigned int)v14 < 0x48 )
        {
          goto LABEL_95;
        }
        if ( v75 )
        {
          goto LABEL_95;
        }
        v46 = *((_DWORD *)p_ArbitraryUserPointer + 1);
        v81 = v46;
        v125 = v46;
        v88 = *((_DWORD *)p_ArbitraryUserPointer + 2);
        v126 = v88;
        v87 = *((_DWORD *)p_ArbitraryUserPointer + 3);
        v127 = v87;
        v86 = *((_DWORD *)p_ArbitraryUserPointer + 4);
        v130 = v86;
        v106 = *((_DWORD *)p_ArbitraryUserPointer + 8);
        v82 = *((_DWORD *)p_ArbitraryUserPointer + 9);
        v107 = v82;
        v83 = *((_DWORD *)p_ArbitraryUserPointer + 10);
        v108 = v83;
        v84 = *((_DWORD *)p_ArbitraryUserPointer + 15);
        v109 = v84;
        v85 = *((_DWORD *)p_ArbitraryUserPointer + 16);
        v110 = v85;
        v47 = BYTE2(v106) | (BYTE2(v106) << 8);
        v93 = v47;
        if ( ((BYTE2(v106) ^ (unsigned __int8)(4 * BYTE2(v106))) & 0xCC) != 0 )
        {
          goto LABEL_95;
        }
        v105 = *(PVOID *)(*((_QWORD *)v92[0] + 122) + 160LL);
        v78 = 0;
        v80 = 0;
        v132 = p_ArbitraryUserPointer[3];
        GreDCSelectBrush((__int64)v92[0], (__int64)v132);
        v48 = v92[0];
        v49 = *((_QWORD *)v92[0] + 122);
        v94 = *(_DWORD *)(v49 + 192);
        v50 = v94;
        v91 = *(_DWORD *)(v49 + 196);
        v111 = *((_DWORD *)p_ArbitraryUserPointer + 11);
        v51 = *((_DWORD *)p_ArbitraryUserPointer + 17);
        v112 = v51;
        if ( v94 != v111 )
        {
          *(_DWORD *)(v49 + 192) = v111;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 196LL) = v51;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) |= 1u;
          v48 = v92[0];
        }
        if ( (*((_DWORD *)v48 + 30) & 1) != 0 )
        {
          v52 = *((_QWORD *)v48 + 122);
          if ( *(_QWORD *)(v52 + 248) )
          {
            v80 = *(_DWORD *)(v52 + 152) & 0x40000;
            *(_DWORD *)(v52 + 152) |= 0x40000u;
            v48 = v92[0];
            v53 = *((_QWORD *)v92[0] + 122);
            v54 = *(_DWORD *)(v53 + 256);
            v78 = v54;
            v113 = *((_DWORD *)p_ArbitraryUserPointer + 12);
            if ( v54 != v113 )
            {
              *(_DWORD *)(v53 + 256) = v113;
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) |= 1u;
              v48 = v92[0];
            }
          }
        }
        v55 = *((_QWORD *)v48 + 122);
        v101 = *(_QWORD *)(v55 + 324);
        v56 = v101;
        *(_QWORD *)&v137.left = *(PVOID *)((char *)p_ArbitraryUserPointer + 52);
        top = v137.top;
        if ( v101 != *(_QWORD *)&v137.left )
        {
          *(_DWORD *)(v55 + 324) = v137.left;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 328LL) = top;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 340LL) |= 0x2010u;
          v48 = v92[0];
        }
        DC::QuickInitXform((__int64)v48, (__int64)&v100, 516LL);
        if ( (*(_BYTE *)(v100 + 32) & 1) != 0 )
        {
          v136[0] = v46;
          v136[1] = v88;
          v136[2] = v46 + v87;
          v136[3] = v88 + v86;
          DC::bXform(v92[0], (const struct EXFORMOBJ *)&v100, (struct ERECTL *)v136);
          ERECTL::vOrder((ERECTL *)v136);
          if ( !ERECTL::bEmpty((ERECTL *)v136) )
          {
            if ( (*((_DWORD *)v92[0] + 9) & 0xE0) != 0 )
            {
              XDCOBJ::vAccumulate((XDCOBJ *)v92, (struct ERECTL *)v136);
            }
            v59 = (struct SURFACE *)*((_QWORD *)v92[0] + 62);
            if ( v59 )
            {
              GrePatBltLockedDC((struct XDCOBJ *)v92, v58, (struct ERECTL *)v136, v47, v59, v82, v83, v84, v85);
            }
          }
        }
        else
        {
          v60 = (_DWORD *)*((_QWORD *)v92[0] + 122);
          v61 = v60[46];
          v62 = v60[44];
          v63 = v60[47];
          v64 = v60[45];
          v60[46] = v82;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 176LL) = v83;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 188LL) = v84;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 180LL) = v85;
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v134, 0LL);
          GrepMaskBlt(v92, v81, v88, v87, v86, (struct OPTAPIDCOBJ *)v134, 0, 0, 0LL, 0, 0, v93 << 16, 0);
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 184LL) = v61;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 176LL) = v62;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 188LL) = v63;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 180LL) = v64;
          OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v134);
          v50 = v94;
        }
        v65 = *((_QWORD *)v92[0] + 122);
        if ( *(PVOID *)(v65 + 160) != v105 )
        {
          *(_QWORD *)(v65 + 160) = v105;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) |= 0x1000u;
        }
        v66 = *((_QWORD *)v92[0] + 122);
        if ( v50 != *(_DWORD *)(v66 + 192) )
        {
          *(_DWORD *)(v66 + 192) = v50;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 196LL) = v91;
          *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) |= 1u;
        }
        if ( (*((_DWORD *)v92[0] + 30) & 1) != 0 )
        {
          v67 = *((_QWORD *)v92[0] + 122);
          if ( *(_QWORD *)(v67 + 248) )
          {
            if ( v78 != *(_DWORD *)(v67 + 256) )
            {
              *(_DWORD *)(v67 + 256) = v78;
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) |= 1u;
            }
            if ( !v80 )
            {
              *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 152LL) &= ~0x40000u;
            }
          }
        }
        v68 = *((_QWORD *)v92[0] + 122);
        if ( __PAIR64__(HIDWORD(v101), v56) == *(_QWORD *)(v68 + 324) )
        {
          goto LABEL_95;
        }
        *(_DWORD *)(v68 + 324) = v56;
        v44 = *((_QWORD *)v92[0] + 122);
        v45 = HIDWORD(v101);
LABEL_64:
        *(_DWORD *)(v44 + 328) = v45;
        *(_DWORD *)(*((_QWORD *)v92[0] + 122) + 340LL) |= 0x2010u;
        goto LABEL_95;
      }
LABEL_98:
      if ( v75 )
      {
        GreEnableAppContainerRestriction(1);
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v135);
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v133);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v92);
  }
  if ( !v89 )
  {
    goto LABEL_112;
  }
  do
  {
    v70 = *((unsigned __int16 *)p_ArbitraryUserPointer + 1);
    v114 = v70;
    v71 = *(unsigned __int16 *)p_ArbitraryUserPointer;
    if ( (unsigned __int64)p_ArbitraryUserPointer + v71 > p_Self )
    {
      break;
    }
    v72 = v70 - 7;
    if ( v72 )
    {
      if ( v72 != 1 )
      {
        goto LABEL_109;
      }
      v102 = 0LL;
      v73 = p_ArbitraryUserPointer[1];
      v102 = v73;
    }
    else
    {
      v103 = 0LL;
      v73 = p_ArbitraryUserPointer[1];
      v103 = v73;
    }
    NtGdiDeleteObjectApp(v73);
LABEL_109:
    --StackLimit;
    p_ArbitraryUserPointer = (PVOID *)((char *)p_ArbitraryUserPointer + (((_DWORD)v71 + 7) & 0xFFFFFFF8));
  }
  while ( StackLimit && (unsigned __int64)p_ArbitraryUserPointer + 4 < p_Self );
  *(_DWORD *)p_StackLimit = 0;
  *p_SubSystemTib &= 0xC0000000;
LABEL_112:
  GdiBatchProcessingStatus::~GdiBatchProcessingStatus((GdiBatchProcessingStatus *)v131);
LABEL_113:
  v129[13].FiberData = 0LL;
}
