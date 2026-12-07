/*
 * XREFs of ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@EE@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?CommitPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyDisconnectedPageTables@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@II_K1PEAUVIDMM_ALLOC@@@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FreeDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@I_KPEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?HandleFullPageTableCoverage@VIDMM_PAGE_DIRECTORY@@QEAAEPEAVCVirtualAddressAllocator@@PEBU_DXGK_GPUMMUCAPS@@PEBUCOMMIT_VA_STATE@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@III_KPEAE5@Z
 *     ?RecordVaPagingHistoryUncommit@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEBU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
        VIDMM_PAGE_DIRECTORY *this,
        LARGE_INTEGER **a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        char a8,
        struct VIDMM_ALLOC **a9)
{
  unsigned __int64 *v9; // r11
  struct _DXGK_PTE *v10; // r15
  LARGE_INTEGER *v11; // rbp
  struct CVirtualAddressAllocator *v13; // r12
  struct COMMIT_VA_STATE *v14; // r14
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  struct VIDMM_ALLOC **v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v21; // r13
  int v22; // r8d
  __int64 v23; // rax
  __int64 result; // rax
  __int64 v25; // rbx
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned __int64 v31; // rdi
  int v32; // ecx
  unsigned __int64 v33; // rdx
  __int64 v34; // rdx
  LONG v35; // r14d
  LARGE_INTEGER v36; // r15
  ULONG v37; // r12d
  struct DXGK_LOG *v38; // rdx
  LARGE_INTEGER *v39; // rax
  __int128 v40; // xmm0
  unsigned int v41; // eax
  __int64 v42; // rax
  char v43; // al
  int v44; // ecx
  int v45; // ebx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rax
  unsigned int v49; // r10d
  unsigned __int64 v50; // rdx
  unsigned int v51; // r11d
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  __int64 v55; // r13
  __int64 v56; // rbp
  unsigned __int64 v57; // rdi
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rax
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v62; // rdx
  int v63; // ecx
  int v64; // r8d
  int v65; // r8d
  unsigned __int8 v66; // al
  __int64 v67; // rcx
  char v68; // r11
  unsigned int v69; // ecx
  int v70; // eax
  unsigned int v71; // r12d
  __int64 v72; // rdi
  char v73; // r12
  _DWORD *v74; // rax
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rdx
  unsigned int v77; // ecx
  __int64 v78; // r8
  __int64 v79; // r10
  unsigned __int64 v80; // r10
  __int64 *v81; // rdi
  __int64 v82; // r14
  char v83; // r15
  char *v84; // rbp
  char v85; // r8
  char v86; // r9
  _DWORD *v87; // rcx
  __int64 v88; // rax
  struct VIDMM_ALLOC *v89; // rcx
  bool v90; // dl
  int v91; // ecx
  char v92; // r8
  unsigned __int64 v93; // rdi
  int v94; // eax
  unsigned int v95; // eax
  __int64 v96; // rcx
  __int64 v97; // r10
  char v98; // di
  unsigned __int64 v99; // rax
  unsigned __int64 v100; // r9
  unsigned __int64 v101; // rdx
  int v102; // eax
  int v103; // r11d
  VIDMM_PAGE_TABLE *v104; // rcx
  _DWORD *v105; // rax
  __int64 v106; // rax
  VIDMM_PAGE_TABLE *v107; // r10
  unsigned __int64 v108; // rdi
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v109; // rax
  __int64 v110; // rax
  int v111; // eax
  bool v112; // dl
  _QWORD *v113; // r8
  int v114; // edi
  __int64 v115; // rcx
  __int64 v116; // rcx
  int v117; // eax
  _QWORD *v118; // r8
  unsigned __int64 v119; // rdx
  _DWORD *v120; // rax
  __int64 v121; // rcx
  __int64 v122; // r8
  VIDMM_PAGE_TABLE *v123; // rax
  __int64 v124; // rax
  _QWORD *v125; // r8
  _DWORD *v126; // rax
  __int64 v127; // rax
  struct CVirtualAddressAllocator *v128; // rbp
  unsigned __int64 v129; // rdi
  enum _DXGK_PAGETABLEUPDATEMODE v130; // ecx
  __int64 v131; // rcx
  __int64 v132; // r8
  unsigned __int64 v133; // rbx
  unsigned int v134; // r8d
  unsigned int v135; // edx
  bool v136; // zf
  struct VIDMM_ALLOC **v137; // rbx
  unsigned int v138; // r15d
  unsigned __int64 *v139; // r13
  unsigned __int64 *v140; // rbx
  unsigned __int64 *v141; // rax
  unsigned __int64 *v142; // rbx
  __int64 v143; // rcx
  __int64 v144; // r8
  char v145; // [rsp+38h] [rbp-160h]
  struct VIDMM_ALLOC **v146; // [rsp+40h] [rbp-158h]
  LONG v147; // [rsp+80h] [rbp-118h]
  char v148; // [rsp+90h] [rbp-108h]
  char v149; // [rsp+91h] [rbp-107h]
  unsigned __int8 v150[2]; // [rsp+92h] [rbp-106h] BYREF
  int v151; // [rsp+94h] [rbp-104h]
  char v152; // [rsp+98h] [rbp-100h]
  char v153; // [rsp+99h] [rbp-FFh]
  unsigned int v154; // [rsp+9Ch] [rbp-FCh]
  int v155; // [rsp+A0h] [rbp-F8h]
  unsigned int v156; // [rsp+A4h] [rbp-F4h]
  unsigned int v157; // [rsp+A8h] [rbp-F0h]
  unsigned int v158; // [rsp+ACh] [rbp-ECh]
  unsigned __int64 v159; // [rsp+B0h] [rbp-E8h]
  unsigned int v160; // [rsp+B8h] [rbp-E0h]
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v161; // [rsp+C0h] [rbp-D8h]
  unsigned __int64 v162; // [rsp+C8h] [rbp-D0h]
  unsigned __int64 v163; // [rsp+D0h] [rbp-C8h]
  VIDMM_PAGE_TABLE *v164; // [rsp+D8h] [rbp-C0h]
  unsigned __int64 v165; // [rsp+E0h] [rbp-B8h]
  struct VIDMM_ALLOC *v166; // [rsp+E8h] [rbp-B0h]
  VIDMM_PAGE_DIRECTORY *v167; // [rsp+F0h] [rbp-A8h]
  unsigned __int64 v168; // [rsp+F8h] [rbp-A0h]
  VIDMM_GLOBAL *v169; // [rsp+100h] [rbp-98h]
  unsigned __int64 v170; // [rsp+108h] [rbp-90h]
  unsigned __int64 v171; // [rsp+110h] [rbp-88h]
  unsigned __int64 v172; // [rsp+118h] [rbp-80h]
  struct VIDMM_GLOBAL_ALLOC *VidMmGlobalAllocFromOwner; // [rsp+120h] [rbp-78h]
  unsigned __int64 v174; // [rsp+128h] [rbp-70h]
  __int64 v175; // [rsp+130h] [rbp-68h]
  __int128 v176; // [rsp+138h] [rbp-60h] BYREF
  char v177; // [rsp+148h] [rbp-50h]
  unsigned __int64 v178; // [rsp+1A0h] [rbp+8h] BYREF
  struct CVirtualAddressAllocator *v179; // [rsp+1A8h] [rbp+10h]
  struct COMMIT_VA_STATE *v180; // [rsp+1B0h] [rbp+18h] BYREF
  unsigned __int64 v181; // [rsp+1B8h] [rbp+20h]

  v181 = a4;
  v180 = a3;
  v179 = (struct CVirtualAddressAllocator *)a2;
  v9 = (unsigned __int64 *)a2[12];
  v10 = 0LL;
  v11 = a2[13];
  v13 = (struct CVirtualAddressAllocator *)a2;
  v168 = a4;
  v14 = a3;
  v15 = v9[5041];
  v16 = *(unsigned int *)this;
  v17 = a9;
  v18 = v16 & 7;
  v164 = 0LL;
  v167 = 0LL;
  v169 = (VIDMM_GLOBAL *)v9;
  v19 = *(_QWORD *)(v15 + 8 * ((v16 >> 8) & 0x1F));
  *a9 = 0LL;
  v20 = *(_QWORD *)a3;
  v21 = (struct VIDMM_PAGE_TABLE_LEVEL_DESC *)(v19 + 48 * v18 + 224);
  v175 = v19;
  v161 = v21;
  VidMmGlobalAllocFromOwner = 0LL;
  v166 = 0LL;
  v158 = 0;
  v160 = 0;
  v149 = 0;
  v152 = 0;
  v153 = 0;
  v156 = 0;
  v22 = v20 & 1;
  if ( !v22 )
  {
    v23 = *((_QWORD *)this + 3);
    if ( !v23 || (*(_DWORD *)(*(_QWORD *)v23 + 64LL) & 1) == 0 || !*((_DWORD *)this + 1) )
    {
      return 0LL;
    }
  }
  v25 = a7;
  if ( ((a7 | a5) & 0xFFF) != 0 )
  {
    WdLogSingleEntry2(1LL, a5, a7);
    WdLogGlobalForLineNumber = 7634;
    DxgkLogInternalTriageEvent(
      v143,
      0x40000LL,
      v144,
      (__int64)L"Invalid alignment of start virtual address",
      a5,
      v25,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v26 = a6;
  v27 = a5 >> 12;
  v171 = a5 >> 12;
  v28 = (a5 >> 12) + a6;
  v174 = v28;
  if ( v27 + a6 <= v27 )
  {
    WdLogSingleEntry2(1LL, v27 + a6, a5 >> 12);
    WdLogGlobalForLineNumber = 7652;
    DxgkLogInternalTriageEvent(
      v29,
      0x40000LL,
      v30,
      (__int64)L"LastPageIndex <= FirstPageIndex (%I64u < %I64u)",
      v28,
      v171,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v31 = (v27 & *((_QWORD *)v21 + 2)) >> *((_QWORD *)v21 + 3);
  v32 = *(_DWORD *)this;
  v33 = *(unsigned int *)this;
  v162 = v31;
  v34 = (v33 >> 8) & 0x1F;
  if ( (v32 & 0x10) == 0 )
  {
    v41 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 12) + 40328LL) + 8 * v34) + 48LL * (v32 & 7) + 224);
    goto LABEL_18;
  }
  v154 = *(_DWORD *)(32 * v34 + *((_QWORD *)v13 + 16) + 16);
  if ( !v22 )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUncommit((VIDMM_GLOBAL *)v9, v11, (LARGE_INTEGER)a5, (LARGE_INTEGER)(a6 << 12));
    v41 = v154;
    v17 = a9;
LABEL_18:
    v154 = v41;
    goto LABEL_19;
  }
  v31 = (unsigned __int64)(v9 + 5145);
  v35 = *((_DWORD *)v14 + 14);
  v36 = *(LARGE_INTEGER *)((char *)v180 + 48);
  v37 = *((_DWORD *)v180 + 18);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v31, 0);
  v38 = (VIDMM_GLOBAL *)((char *)v169 + 41184);
  *(_QWORD *)(v31 + 8) = KeGetCurrentThread();
  v39 = operator new(72, v38, 1u, 0);
  if ( v39 )
  {
    v39[8].HighPart = v35;
    v14 = v180;
    v40 = *((_OWORD *)v180 + 2);
    v39[7] = v36;
    *(_OWORD *)&v39[5].LowPart = v40;
    v39[1] = v11[9];
    *v39 = v11[2];
    v39[4].QuadPart = a7;
    v39[2].QuadPart = a5;
    v39[8].LowPart = v37;
    v39[3].QuadPart = v26 << 12;
  }
  else
  {
    v14 = v180;
  }
  v10 = 0LL;
  *(_QWORD *)(v31 + 8) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v31, 0);
  KeLeaveCriticalRegion();
  v17 = a9;
  v13 = v179;
  LODWORD(v31) = v162;
LABEL_19:
  v42 = *((_QWORD *)this + 3);
  if ( v42 && (*(_DWORD *)(*(_QWORD *)v42 + 64LL) & 1) != 0 )
  {
    v43 = a8;
  }
  else
  {
    result = VIDMM_PAGE_DIRECTORY::CommitPageDirectory((__int64 ***)this, v13, v17);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)this &= ~0x20000u;
    v43 = 1;
  }
  v44 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x20000) == 0 )
  {
    v45 = 2;
LABEL_27:
    if ( (_DWORD)v31 )
    {
      v46 = 0LL;
      v47 = (unsigned int)v31;
      do
      {
        v48 = *((_QWORD *)this + 6);
        v46 += 16LL;
        *(_QWORD *)(v46 + v48 - 16) = 0LL;
        *(_QWORD *)(v46 + v48 - 8) = 0LL;
        --v47;
      }
      while ( v47 );
      v44 = *(_DWORD *)this;
    }
    v49 = v154;
    v160 = v154;
    v149 = 1;
    goto LABEL_33;
  }
  v45 = 0;
  if ( v43 )
  {
    goto LABEL_27;
  }
  v49 = v154;
LABEL_33:
  v50 = v171;
  v51 = v156;
  v52 = v171 & ~*((_QWORD *)v21 + 4);
  v53 = v52 + *((_QWORD *)v21 + 5);
  v170 = v52;
  v172 = v53;
  v159 = v171;
  v165 = v53;
  if ( (v44 & 0x20) != 0 && *((_BYTE *)v14 + 78) )
  {
    if ( *((_BYTE *)v14 + 76) != (_BYTE)v156 )
    {
      v51 = v49;
    }
    v156 = v51;
  }
  v151 = 0;
  v54 = v53;
  while ( 1 )
  {
    if ( (unsigned int)v31 >= v49 )
    {
      goto LABEL_198;
    }
    LOBYTE(v17) = 0;
    v55 = (unsigned int)v31 + v51;
    v56 = v55;
    v157 = v31 + v51;
    v155 = (int)v17;
    v150[0] = 0;
    v148 = 0;
    LOBYTE(v178) = 0;
    if ( *((_BYTE *)v14 + 79) && (*(_DWORD *)this & 0x20) != 0 )
    {
      if ( (_DWORD)v55 == (_DWORD)v31 )
      {
        v56 = v49 + (unsigned int)v55;
      }
      else
      {
        v56 = (unsigned int)v31;
      }
      LOBYTE(v17) = 1;
      v157 = v56;
      LOBYTE(v178) = 1;
    }
    if ( v54 >= v174 )
    {
      v54 = v174;
      v165 = v174;
      v152 = 1;
    }
    v57 = v54 - v50;
    v58 = *(_QWORD *)v14;
    v163 = v57;
    if ( (v58 & 1) == 0 )
    {
      v59 = *((_QWORD *)this + 6);
      if ( (*(_BYTE *)(v59 + 16LL * (unsigned int)v55) & 1) == 0
        && (*(_BYTE *)(v59 + 16LL * (unsigned int)v56) & 1) == 0 )
      {
        goto LABEL_196;
      }
    }
    if ( (v58 & 2) != 0 )
    {
      v60 = *((_QWORD *)this + 6);
      if ( (*(_BYTE *)(v60 + 16LL * (unsigned int)v55) & 2) != 0 )
      {
        v61 = (unsigned int)v55;
      }
      else
      {
        if ( !(_BYTE)v17 || (*(_BYTE *)(v60 + 16LL * (unsigned int)v56) & 2) == 0 )
        {
          goto LABEL_59;
        }
        v61 = (unsigned int)v56;
      }
      if ( (_DWORD)v61 != -1 && ((*(_BYTE *)(16 * v61 + v60) ^ (unsigned __int8)v58) & 8) == 0 )
      {
        goto LABEL_196;
      }
    }
LABEL_59:
    v62 = v161;
    if ( *((_QWORD *)v161 + 5) > v57 || (*((_DWORD *)v13 + 38) & 4) != 0 )
    {
      goto LABEL_72;
    }
    if ( !VIDMM_PAGE_DIRECTORY::HandleFullPageTableCoverage(
            this,
            v13,
            *(const struct _DXGK_GPUMMUCAPS **)(v175 + 576),
            v14,
            v161,
            v55,
            v56,
            v145,
            a7,
            v150,
            (unsigned __int8 *)v14 + 84) )
    {
      break;
    }
    if ( (*(_DWORD *)(*((_QWORD *)this + 6) + 16LL * (unsigned int)v55) & 0x400LL) != 0 )
    {
      v63 = *((_DWORD *)v14 + 14);
      v166 = (struct VIDMM_ALLOC *)*((_QWORD *)v14 + 6);
      VidMmGlobalAllocFromOwner = (struct VIDMM_GLOBAL_ALLOC *)GetVidMmGlobalAllocFromOwner(v63, v166);
      if ( v64 != 1 )
      {
        v65 = v64 - 4;
        if ( v65 )
        {
          if ( v65 == 1 )
          {
            v17 = (struct VIDMM_ALLOC **)v17[4];
            v66 = v150[0];
            v166 = (struct VIDMM_ALLOC *)v17;
          }
          else
          {
            v66 = v150[0];
            v166 = 0LL;
          }
          v153 = 1;
          goto LABEL_169;
        }
        v17 = (struct VIDMM_ALLOC **)v17[7];
        v166 = (struct VIDMM_ALLOC *)v17;
      }
    }
    v66 = v150[0];
    v153 = 1;
LABEL_169:
    if ( v66 )
    {
      goto LABEL_170;
    }
    v49 = v154;
    v51 = v156;
LABEL_196:
    v114 = v162;
LABEL_197:
    v31 = (unsigned int)(v114 + 1);
    v21 = v161;
    v50 = v165;
    v52 = v165;
    a7 += v163 << 12;
    v168 += v163 << 12;
    v159 = v165;
    v170 = v165;
    v54 = *((_QWORD *)v161 + 5) + v165;
    v162 = v31;
    v165 = v54;
    v172 = v54;
    if ( v152 )
    {
      goto LABEL_198;
    }
  }
  v52 = v170;
  v62 = v161;
  v155 = v150[0];
LABEL_72:
  v67 = *((_QWORD *)this + 6);
  if ( (*(_DWORD *)(v67 + 16LL * (unsigned int)v55) & 0x400LL) != 0 )
  {
    v69 = v55;
LABEL_77:
    if ( *((_QWORD *)v62 + 5) <= v57 )
    {
      v72 = v69;
      ExFreeToPagedLookasideList(
        (PPAGED_LOOKASIDE_LIST)(*((_QWORD *)v13 + 12) + 40384LL),
        *(PVOID *)(*((_QWORD *)this + 7) + 8LL * v69));
      *(_QWORD *)(*((_QWORD *)this + 7) + 8 * v72) = 0LL;
      v57 = 16 * v72;
      *(_QWORD *)(v57 + *((_QWORD *)this + 6)) &= ~0x400uLL;
      *(_QWORD *)(v57 + *((_QWORD *)this + 6)) &= ~1uLL;
      --*((_DWORD *)this + 1);
      LODWORD(v57) = v163;
    }
    else
    {
      v70 = VIDMM_PAGE_DIRECTORY::ExpandLargePagePte(this, v13, v62, v14, (struct VIDMM_GLOBAL *)(v52 << 12), v69, a9);
      v71 = v70;
      v151 = v70;
      if ( v70 < 0 )
      {
        WdLogSingleEntry1(3LL, v70);
        v21 = v161;
        WdLogGlobalForLineNumber = 7878;
        goto LABEL_199;
      }
      Feature_3358814523__private_IsEnabledDeviceUsageNoInline();
    }
    v68 = v178;
    v148 = 1;
  }
  else
  {
    v68 = v178;
    if ( (_BYTE)v178 && (*(_DWORD *)(v67 + 16LL * (unsigned int)v56) & 0x400LL) != 0 )
    {
      v69 = v56;
      goto LABEL_77;
    }
  }
  v73 = *((_BYTE *)v14 + 76);
  if ( (*(_DWORD *)this & 0x20) == 0 || *((_DWORD *)v14 + 18) || !v73 )
  {
    goto LABEL_109;
  }
  if ( !*((_BYTE *)v14 + 78) && !*((_BYTE *)v14 + 77) )
  {
    v74 = *(_DWORD **)(*((_QWORD *)this + 7) + 8 * v55);
    if ( v74 )
    {
      if ( v74[1] && (*v74 & 0x40) == 0 )
      {
        v73 = 0;
LABEL_107:
        LODWORD(v55) = v162;
        if ( v68 )
        {
          v56 = (unsigned int)v162 + v154;
          v157 = v162 + v154;
        }
        goto LABEL_109;
      }
    }
  }
  if ( (v57 & 0xF) != 0 )
  {
    v73 = 0;
    goto LABEL_107;
  }
  if ( !*((_QWORD *)v14 + 11) && (!*((_BYTE *)v14 + 77) || g_Feature_Largify64KBPrototype) )
  {
    v75 = *((unsigned int *)v14 + 8);
    v76 = a7 >> 12;
    if ( a7 >> 12 >= v75 )
    {
      goto LABEL_97;
    }
    if ( (*((_DWORD *)v14 + 9) & 1) != 0 )
    {
      goto LABEL_105;
    }
    v77 = v75 - v76;
    v78 = (unsigned int)v76;
    v79 = (unsigned int)v57;
    if ( v77 <= (unsigned int)v57 )
    {
      v79 = v77;
    }
    v80 = v76 + v79;
    if ( (unsigned int)v76 >= v80 )
    {
LABEL_105:
      v73 = 1;
    }
    else
    {
      while ( (v76 & 0xF) == 0
           || *(_QWORD *)(*((_QWORD *)v14 + 5) + 8 * v78) == *(_QWORD *)(*((_QWORD *)v14 + 5)
                                                                       + 8LL * (unsigned int)(v76 - 1))
                                                           + 1LL )
      {
        LODWORD(v76) = v76 + 1;
        v78 = (unsigned int)v76;
        if ( (unsigned int)v76 >= v80 )
        {
          goto LABEL_105;
        }
      }
LABEL_97:
      v73 = 0;
    }
    if ( !v73 )
    {
      goto LABEL_107;
    }
  }
LABEL_109:
  if ( (*(_BYTE *)v14 & 1) != 0 || (*(_BYTE *)(*((_QWORD *)this + 6) + 16LL * (unsigned int)v55) & 2) != 0 )
  {
    v81 = (__int64 *)((char *)this + 56);
    v82 = 8LL * (unsigned int)v55;
    if ( *(_QWORD *)(v82 + *((_QWORD *)this + 7)) )
    {
      v14 = v180;
    }
    else
    {
      v83 = 0;
      v84 = (char *)this + 56;
      if ( (*((_DWORD *)v179 + 38) & 4) != 0 && a5 < *((_QWORD *)v169 + 5142) )
      {
        v83 = 1;
        v84 = (char *)this + 56;
      }
      if ( (*(_DWORD *)this & 0x20) != 0 )
      {
        v14 = v180;
        if ( *((_DWORD *)v180 + 18) != -3 && !v73 )
        {
          v85 = 0;
          goto LABEL_119;
        }
        v85 = 1;
        if ( *((_BYTE *)v180 + 78) )
        {
LABEL_119:
          v86 = 0;
        }
        else
        {
          v86 = 1;
        }
        *(_QWORD *)(*((_QWORD *)this + 7) + 8LL * (unsigned int)v55) = CreatePageTable(
                                                                         v179,
                                                                         BYTE1(*(_DWORD *)this) & 0x1F,
                                                                         v85,
                                                                         v86);
        if ( v83 )
        {
          v87 = *(_DWORD **)(*((_QWORD *)this + 7) + 8LL * (unsigned int)v55);
          *v87 |= 0x100000u;
        }
        v81 = (__int64 *)((char *)this + 56);
      }
      else
      {
        *(_QWORD *)(v82 + *v81) = CreatePageDirectory(v179, (*(_DWORD *)this >> 8) & 0x1F, (*(_DWORD *)this & 7u) - 1);
        if ( v83 )
        {
          v88 = *v81;
          v81 = (__int64 *)v84;
          **(_DWORD **)(v82 + v88) |= 0x100000u;
        }
        v14 = v180;
      }
      if ( !*(_QWORD *)(*v81 + 8LL * (unsigned int)v55) )
      {
        WdLogSingleEntry0(1LL);
        v10 = 0LL;
        WdLogGlobalForLineNumber = 8010;
        DxgkLogInternalTriageEvent(
          v131,
          0x40000LL,
          v132,
          (__int64)L"Failed to create page table or page directory",
          8010LL,
          0LL,
          0LL,
          0LL);
        v21 = v161;
        v71 = -1073741801;
        goto LABEL_199;
      }
      v56 = v157;
      v10 = 0LL;
    }
  }
  v17 = (struct VIDMM_ALLOC **)*((_QWORD *)this + 6);
  v89 = v17[2 * (unsigned int)v55];
  v90 = ((unsigned __int8)v89 & 1) == 0;
  v91 = (unsigned __int8)v89 & 2;
  if ( !v91 )
  {
    v92 = v90;
    if ( !(_BYTE)v178 || ((__int64)v17[2 * (unsigned int)v56] & 2) == 0 )
    {
      v93 = v163;
      goto LABEL_141;
    }
  }
  v93 = v163;
  if ( *((_QWORD *)v161 + 5) <= v163 )
  {
    v148 = 1;
    v95 = v56;
    v92 = v90;
    if ( v91 )
    {
      v95 = v55;
    }
    v96 = 2LL * v95;
    v17[v96] = (struct VIDMM_ALLOC *)((unsigned __int64)v17[v96] & 0xFFFFFFFFFFFFFFFDuLL);
    *(_QWORD *)(*((_QWORD *)this + 6) + v96 * 8) &= ~1uLL;
    --*((_DWORD *)this + 1);
    goto LABEL_141;
  }
  v94 = VIDMM_PAGE_DIRECTORY::ExpandZeroPte(this, v179, v14, v55, v56, v159, v165, v170, v172, a9);
  v151 = v94;
  if ( v94 >= 0 )
  {
    v92 = 0;
    v148 = 1;
LABEL_141:
    v97 = 8LL * (unsigned int)v55;
    if ( (*(_DWORD *)this & 0x20) != 0 )
    {
      if ( (*(_BYTE *)v14 & 1) != 0 )
      {
        v98 = *((_BYTE *)v14 + 76);
        v99 = v159;
        v100 = v168;
        v146 = a9;
        v101 = a7;
        *((_BYTE *)v14 + 76) = v73;
        ++*((_DWORD *)this + 1);
        v13 = v179;
        v102 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
                 *(void ***)(v97 + *((_QWORD *)this + 7)),
                 v179,
                 v14,
                 v100,
                 (struct VIDMM_GLOBAL *)(v99 << 12),
                 v163,
                 v101,
                 v92,
                 v146);
        *((_BYTE *)v14 + 76) = v98;
        v103 = v102;
        --*((_DWORD *)this + 1);
        v151 = v102;
      }
      else
      {
        v13 = v179;
        v104 = *(VIDMM_PAGE_TABLE **)(v97 + *((_QWORD *)this + 7));
        if ( v104 && *((_DWORD *)v104 + 1) )
        {
          v103 = VIDMM_PAGE_TABLE::UncommitVirtualAddressRange(v104, v179, v14, v159 << 12, v93);
          v151 = v103;
        }
        else
        {
          v103 = v151;
        }
      }
      if ( !*((_BYTE *)v14 + 79) )
      {
        goto LABEL_156;
      }
      if ( v103 < 0 )
      {
        goto LABEL_204;
      }
      if ( (*(_BYTE *)(*((_QWORD *)this + 6) + 16 * v56) & 1) == 0 )
      {
        goto LABEL_156;
      }
      v151 = VIDMM_PAGE_TABLE::UncommitVirtualAddressRange(
               *(VIDMM_PAGE_TABLE **)(*((_QWORD *)this + 7) + 8 * v56),
               v13,
               v14,
               v159 << 12,
               v163);
      v103 = v151;
      if ( v151 < 0 )
      {
        goto LABEL_204;
      }
      v105 = *(_DWORD **)(*((_QWORD *)this + 7) + 8 * v56);
      if ( v105[1] || (*v105 & 0x100000) != 0 || *((_BYTE *)v14 + 82) )
      {
LABEL_156:
        v108 = v159;
      }
      else
      {
        --*((_DWORD *)this + 1);
        v106 = *((_QWORD *)this + 6);
        v107 = v164;
        LOBYTE(v155) = 1;
        *(_QWORD *)(v106 + 16 * v56) = 0LL;
        *(_QWORD *)(v106 + 16 * v56 + 8) = 0LL;
        v108 = v159;
        v109 = v161;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v56) + 56LL) = v107;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v56) + 16LL) = v108 & ~*((_QWORD *)v109 + 4);
        v110 = *((_QWORD *)this + 7);
        v164 = *(VIDMM_PAGE_TABLE **)(v110 + 8 * v56);
        *(_QWORD *)(v110 + 8 * v56) = 0LL;
      }
    }
    else
    {
      ++*((_DWORD *)this + 1);
      v108 = v159;
      v13 = v179;
      v111 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
               *(VIDMM_PAGE_DIRECTORY **)(v97 + *((_QWORD *)this + 7)),
               v179,
               v14,
               v168,
               v159 << 12,
               v163,
               a7,
               v92,
               a9);
      --*((_DWORD *)this + 1);
      v103 = v111;
      v151 = v111;
    }
    if ( v103 < 0 )
    {
LABEL_204:
      WdLogSingleEntry0(3LL);
      v21 = v161;
      WdLogGlobalForLineNumber = 8150;
LABEL_198:
      v71 = v151;
      goto LABEL_199;
    }
    if ( (*(_BYTE *)v14 & 1) != 0 )
    {
      v112 = 0;
      if ( (*(_DWORD *)this & 0x20) != 0 && !*((_BYTE *)v14 + 78) )
      {
        LODWORD(v17) = v55;
        if ( ((**(_DWORD **)(*((_QWORD *)this + 7) + 8LL * (unsigned int)v55) >> 6) & 1) != ((*(_DWORD *)(*((_QWORD *)this + 6) + 16LL * (unsigned int)v55) & 0x60000) == 0x20000LL) )
        {
          v112 = 1;
        }
      }
      v113 = (_QWORD *)(*((_QWORD *)this + 6) + 16LL * (unsigned int)v55);
      if ( (*v113 & 1) == 0 )
      {
        *v113 |= 1uLL;
        ++*((_DWORD *)this + 1);
LABEL_175:
        v115 = 16LL * (unsigned int)v55;
        *(_QWORD *)(*((_QWORD *)this + 6) + v115) &= ~0x400uLL;
        *(_QWORD *)(*((_QWORD *)this + 6) + v115) &= ~2uLL;
        *(_QWORD *)(*((_QWORD *)this + 6) + v115) &= ~8uLL;
        if ( (_BYTE)v178 )
        {
          v116 = 16LL * v157;
          *(_QWORD *)(*((_QWORD *)this + 6) + v116) &= ~0x400uLL;
          *(_QWORD *)(*((_QWORD *)this + 6) + v116) &= ~2uLL;
          *(_QWORD *)(*((_QWORD *)this + 6) + v116) &= ~8uLL;
        }
        VIDMM_PAGE_DIRECTORY::SetPageTableInPde(this, v13, v55);
LABEL_170:
        v114 = v162;
        if ( !v149 )
        {
          v149 = 1;
          v158 = v162;
        }
        v49 = v154;
        v51 = v156;
        if ( (unsigned int)v162 >= v160 )
        {
          LODWORD(v17) = v162 + 1;
          v160 = v162 + 1;
        }
        goto LABEL_197;
      }
      if ( v112 || v148 )
      {
        goto LABEL_175;
      }
    }
    else
    {
      v117 = (unsigned __int8)v155;
      if ( v148 )
      {
        v117 = 1;
      }
      v118 = (_QWORD *)(*((_QWORD *)this + 6) + 16LL * (unsigned int)v55);
      v155 = v117;
      v119 = v108 & ~*((_QWORD *)v161 + 4);
      if ( (*(_BYTE *)v118 & 1) != 0 )
      {
        v120 = *(_DWORD **)(*((_QWORD *)this + 7) + 8LL * (unsigned int)v55);
        if ( !v120[1] && (*v120 & 0x100000) == 0 )
        {
          --*((_DWORD *)this + 1);
          *v118 = 0LL;
          v118[1] = 0LL;
          v121 = 8LL * (unsigned int)v55;
          v122 = *(_QWORD *)(v121 + *((_QWORD *)this + 7));
          if ( (*(_DWORD *)this & 0x20) != 0 )
          {
            *(_QWORD *)(v122 + 56) = v164;
            v123 = *(VIDMM_PAGE_TABLE **)(v121 + *((_QWORD *)this + 7));
            v164 = v123;
          }
          else
          {
            *(_QWORD *)(v122 + 40) = v167;
            v123 = *(VIDMM_PAGE_TABLE **)(v121 + *((_QWORD *)this + 7));
            v167 = v123;
          }
          *((_QWORD *)v123 + 2) = v119;
          v124 = *((_QWORD *)this + 7);
          LOBYTE(v155) = 1;
          *(_QWORD *)(v121 + v124) = 0LL;
        }
      }
      if ( v157 != (_DWORD)v55 )
      {
        v17 = (struct VIDMM_ALLOC **)v157;
        v125 = (_QWORD *)(*((_QWORD *)this + 6) + 16LL * v157);
        if ( (*(_BYTE *)v125 & 1) != 0 )
        {
          v126 = *(_DWORD **)(*((_QWORD *)this + 7) + 8LL * v157);
          if ( !v126[1] && (*v126 & 0x100000) == 0 )
          {
            --*((_DWORD *)this + 1);
            *v125 = 0LL;
            v125[1] = 0LL;
            v127 = *(_QWORD *)(*((_QWORD *)this + 7) + 8LL * (_QWORD)v17);
            if ( (*(_DWORD *)this & 0x20) != 0 )
            {
              *(_QWORD *)(v127 + 56) = v164;
              v164 = *(VIDMM_PAGE_TABLE **)(*((_QWORD *)this + 7) + 8LL * (_QWORD)v17);
              *((_QWORD *)v164 + 2) = v119;
            }
            else
            {
              *(_QWORD *)(v127 + 40) = v167;
              v167 = *(VIDMM_PAGE_DIRECTORY **)(*((_QWORD *)this + 7) + 8LL * (_QWORD)v17);
              *((_QWORD *)v167 + 2) = v119;
            }
            *(_QWORD *)(*((_QWORD *)this + 7) + 8LL * (_QWORD)v17) = 0LL;
            goto LABEL_170;
          }
        }
      }
    }
    v66 = v155;
    goto LABEL_169;
  }
  v21 = v161;
  v71 = v94;
LABEL_199:
  v128 = v179;
  if ( v149 )
  {
    LODWORD(v180) = 0;
    v178 = 0LL;
    v177 = 1;
    v176 = 0LL;
    VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
      this,
      v179,
      (unsigned int *)&v180,
      &v178,
      (struct VIDMM_SYSTEM_ADDRESS_CONTEXT *)&v176);
    v129 = *((_QWORD *)v21 + 5) * v158 + ((a5 >> 12) & ~(*((_QWORD *)v21 + 2) | *((_QWORD *)v21 + 4)));
    if ( *((_BYTE *)v169 + 41085) )
    {
      v130 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
    }
    else
    {
      v130 = (int)(*(_DWORD *)this << 15) >> 29;
    }
    if ( *((_BYTE *)v14 + 78) && (*(_DWORD *)this & 0x20) != 0 )
    {
      v10 = (struct _DXGK_PTE *)(*((_QWORD *)this + 6) + 16LL * (v158 + v154));
    }
    v147 = v45;
    v133 = v178;
    VIDMM_GLOBAL::UpdatePageTable(
      v169,
      this,
      *((struct VIDMM_PROCESS **)v128 + 13),
      *((_QWORD *)v14 + 2),
      v166,
      VidMmGlobalAllocFromOwner,
      v181
    + ((*((_QWORD *)v21 + 5) * v158 + ((a5 >> 12) & ~(*((_QWORD *)v21 + 2) | *((_QWORD *)v21 + 4)))) << 12)
    - (v171 << 12),
      v158,
      v160 - v158,
      (const struct _DXGK_PTE *)(*((_QWORD *)this + 6) + 16LL * v158),
      v10,
      (*(_DWORD *)this >> 8) & 0x1F,
      (UINT)v180,
      v178,
      v130,
      v129,
      v147,
      *((_QWORD *)v14 + 11));
    VIDMM_PAGE_TABLE_BASE::FreeDriverUpdateAddress(this, v128, v134, v133, (struct VIDMM_SYSTEM_ADDRESS_CONTEXT *)&v176);
    v135 = *(_DWORD *)this | 0x20000;
    v136 = v153 == 0;
    *(_DWORD *)this = v135;
    if ( !v136 )
    {
      CVirtualAddressAllocator::FlushGpuVaTlb(v128, (v135 >> 8) & 0x1F, v129 << 12, (v129 + *((_QWORD *)v21 + 5)) << 12);
      v137 = a9;
      v138 = v160;
      VIDMM_PAGE_DIRECTORY::DestroyDisconnectedPageTables(this, v128, v158, v160, v129, *((_QWORD *)v21 + 5), *a9);
      if ( *((_BYTE *)v14 + 78) )
      {
        if ( (*(_DWORD *)this & 0x20) != 0 )
        {
          VIDMM_PAGE_DIRECTORY::DestroyDisconnectedPageTables(
            this,
            v128,
            v154 + v158,
            v154 + v138,
            v129,
            *((_QWORD *)v21 + 5),
            *v137);
        }
      }
    }
  }
  if ( !*((_DWORD *)this + 1) && (*((_DWORD *)v128 + 38) & 4) == 0 )
  {
    VIDMM_PAGE_DIRECTORY::EvictPageDirectory(this, v128, a5 & ~*((_QWORD *)v21 + 4), (unsigned __int8)v17, 1);
  }
  v139 = (unsigned __int64 *)v164;
  if ( v164 )
  {
    do
    {
      v140 = (unsigned __int64 *)v139[7];
      VIDMM_PAGE_TABLE::DestroyPageTable((VIDMM_PAGE_TABLE *)v139, v128, v139[2]);
      v139 = v140;
    }
    while ( v140 );
  }
  v141 = (unsigned __int64 *)v167;
  if ( v167 )
  {
    do
    {
      v142 = (unsigned __int64 *)v141[5];
      VIDMM_PAGE_DIRECTORY::DestroyPageDirectory((VIDMM_PAGE_DIRECTORY *)v141, v128, v141[2]);
      v141 = v142;
    }
    while ( v142 );
  }
  return v71;
}
