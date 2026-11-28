/*
 * XREFs of USBPORT_Core_AllocTransferEx @ 0x18001A950
 * Callers:
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_SendCommandEx @ 0x18003E89C (USBPORT_SendCommandEx.c)
 * Callees:
 *     UsbFreeToLookaside @ 0x180018DE0 (UsbFreeToLookaside.c)
 *     UsbTryAllocPoolFromNonPagedLookaside_Z @ 0x18001BF80 (UsbTryAllocPoolFromNonPagedLookaside_Z.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x18001C05C (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     FPAllocTransferContext @ 0x1800339D4 (FPAllocTransferContext.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_Core_AllocTransferEx(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r12
  char v9; // cl
  ULONG_PTR v12; // r15
  __int64 v13; // rsi
  PVOID v14; // r13
  struct _MDL *v15; // r9
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // r8
  ULONG_PTR v18; // r8
  __int64 v19; // r11
  unsigned int v20; // r10d
  __int64 v21; // rdx
  unsigned int v22; // r13d
  char *v23; // r12
  int v24; // edx
  unsigned int v25; // r9d
  int v26; // edx
  bool v27; // zf
  __int64 v28; // rcx
  int v29; // eax
  int v30; // r13d
  __int64 v31; // rdx
  unsigned int v32; // r13d
  unsigned int v33; // eax
  unsigned int v34; // ecx
  __int64 v35; // rsi
  _DWORD *v36; // rax
  _DWORD *v37; // r12
  __int64 v38; // rsi
  __int64 v39; // r12
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  size_t v45; // rax
  KIRQL v46; // dl
  _DWORD *v47; // r8
  _QWORD *v48; // r8
  __int64 v49; // rdx
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  _QWORD *v54; // rcx
  unsigned int v55; // edi
  __int64 v56; // rcx
  _QWORD *v57; // rcx
  _QWORD *v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rax
  int v62; // ecx
  unsigned int v63; // eax
  __int16 v64; // cx
  __int64 v65; // rdx
  unsigned int v66; // ebp
  _QWORD *v67; // rbx
  __int64 v68; // rcx
  _QWORD *v69; // rax
  __int64 v70; // rdi
  unsigned int v72; // ecx
  unsigned int v73; // edx
  unsigned int v74; // r10d
  ULONG_PTR v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rax
  signed __int32 v78; // edi
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rax
  __int64 v82; // rcx
  void *v83; // rdx
  PVOID v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  void *Pool2; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  struct _MDL *v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rcx
  void *v94; // rdx
  __int64 v95; // rcx
  int *v96; // r10
  int v97; // ecx
  unsigned int v98; // ecx
  bool v99; // al
  unsigned int v100; // ecx
  char v101; // dl
  __int64 v102; // r10
  unsigned __int8 v103; // bl
  struct _MDL *v104; // r11
  int Next; // ecx
  int v106; // ecx
  int v107; // ecx
  unsigned int v108; // eax
  unsigned int v109; // ecx
  unsigned int v110; // eax
  KSPIN_LOCK *v111; // rcx
  __int64 v112; // rax
  KIRQL v113; // al
  struct _MDL *v114; // rcx
  KIRQL v115; // r8
  _MDL *v116; // rax
  _MDL *v117; // rdx
  _QWORD *v118; // rax
  size_t v119; // r8
  void *v120; // rcx
  _DWORD *v121; // rax
  void *ContiguousNodeMemory; // rax
  void *v123; // rcx
  _BYTE *v124; // rax
  char v125; // dl
  struct _MDL *v126; // rax
  _QWORD *v127; // rdx
  _DWORD *v128; // rax
  _QWORD *v129; // rcx
  _QWORD *v130; // rbx
  struct _MDL *v131; // rcx
  void *v132; // rcx
  __int64 v133; // rcx
  __int64 v134; // rax
  __int64 v135; // rax
  __int64 v136; // rax
  _QWORD *v137; // rdx
  struct _MDL *v138; // rcx
  void *v139; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-108h]
  ULONG Priority[2]; // [rsp+28h] [rbp-100h]
  char v142; // [rsp+40h] [rbp-E8h]
  int v143; // [rsp+44h] [rbp-E4h]
  ULONG v144; // [rsp+44h] [rbp-E4h]
  unsigned int v145; // [rsp+48h] [rbp-E0h]
  unsigned int v146; // [rsp+48h] [rbp-E0h]
  ULONG_PTR v147; // [rsp+50h] [rbp-D8h]
  unsigned int v148; // [rsp+58h] [rbp-D0h]
  unsigned int v149; // [rsp+58h] [rbp-D0h]
  int v150; // [rsp+5Ch] [rbp-CCh]
  PMDL Mdl; // [rsp+60h] [rbp-C8h]
  unsigned int v152; // [rsp+68h] [rbp-C0h]
  unsigned int v153; // [rsp+6Ch] [rbp-BCh]
  int v154; // [rsp+70h] [rbp-B8h]
  unsigned int v155; // [rsp+74h] [rbp-B4h] BYREF
  PVOID P; // [rsp+78h] [rbp-B0h]
  int v157; // [rsp+80h] [rbp-A8h]
  PVOID v158; // [rsp+88h] [rbp-A0h]
  _QWORD *v159; // [rsp+90h] [rbp-98h] BYREF
  _QWORD **v160; // [rsp+98h] [rbp-90h]
  unsigned int v161; // [rsp+A0h] [rbp-88h]
  unsigned int v162; // [rsp+A4h] [rbp-84h]
  void *Src; // [rsp+A8h] [rbp-80h]
  void *v164; // [rsp+B0h] [rbp-78h]
  size_t Size; // [rsp+B8h] [rbp-70h]
  __int64 v166; // [rsp+C0h] [rbp-68h]
  __int64 v167; // [rsp+C8h] [rbp-60h]
  struct _MDL *v168; // [rsp+D0h] [rbp-58h]
  int v169; // [rsp+D8h] [rbp-50h]
  int *v170; // [rsp+E0h] [rbp-48h]
  __int64 v171; // [rsp+E8h] [rbp-40h]
  KIRQL v173; // [rsp+130h] [rbp+8h]

  v8 = a1;
  v9 = 0;
  Src = 0LL;
  v142 = 0;
  v158 = 0LL;
  v12 = *(_QWORD *)(v8 + 64);
  v13 = 0LL;
  v14 = 0LL;
  Mdl = 0LL;
  v15 = 0LL;
  v145 = 0;
  v161 = 0;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  v16 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v16 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x48706950uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  if ( *(_DWORD *)(v17 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
  v18 = *(_QWORD *)(v17 + 24);
  v147 = v18;
  if ( *(_DWORD *)(v18 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
  v19 = *(_QWORD *)(v12 + 2144);
  v20 = 0;
  v166 = v19;
  v167 = 0LL;
  v150 = 0;
  Size = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 104LL);
  v160 = &v159;
  v159 = &v159;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v21 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v21 = 1768059509;
    *(_QWORD *)(v21 + 8) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v21 + 16) = *(unsigned int *)(a2 + 36);
    *(_QWORD *)(v21 + 24) = *(unsigned int *)(a2 + 32);
  }
  if ( *(_BYTE *)(v12 + 5776) && *(_DWORD *)(a2 + 36) )
  {
    v82 = *(_QWORD *)(a2 + 48);
    if ( (*(_BYTE *)(v82 + 10) & 5) != 0 )
    {
      v83 = *(void **)(v82 + 24);
      Src = v83;
    }
    else
    {
      v84 = MmMapLockedPagesSpecifyCache((PMDL)v82, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v18 = v147;
      v20 = 0;
      v19 = v166;
      v83 = v84;
      Src = v84;
      v15 = 0LL;
    }
    if ( !v83 )
    {
      v85 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v85 + 40) )
      {
LABEL_117:
        v66 = -1073737728;
        goto LABEL_65;
      }
      v86 = *(_QWORD *)(v85 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
      *(_DWORD *)v86 = 828602484;
LABEL_116:
      *(_QWORD *)(v86 + 8) = a2;
      *(_QWORD *)(v86 + 16) = *(unsigned int *)(a2 + 36);
      *(_QWORD *)(v86 + 24) = 0LL;
      goto LABEL_117;
    }
    if ( ((unsigned __int8)v83 & 0x1F) == 0 || (*(_DWORD *)(v18 + 32) & 2) != 0 || !*(_DWORD *)(v18 + 444) )
      goto LABEL_124;
    if ( ((((unsigned __int16)Src & 0xFFF) + (((unsigned __int16)*(_DWORD *)(a2 + 36) - 1) & 0xFFFu)) >> 12)
       + ((unsigned int)(*(_DWORD *)(a2 + 36) - 1) >> 12)
       + 1 < 2
      && ((unsigned __int8)Src & 7) == 0 )
    {
      v15 = 0LL;
LABEL_124:
      v9 = 0;
      goto LABEL_8;
    }
    Pool2 = (void *)ExAllocatePool2(64LL, *(unsigned int *)(a2 + 36), 1885500277LL);
    v158 = Pool2;
    v14 = Pool2;
    if ( !Pool2 )
    {
      v88 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v88 + 40) )
      {
        v89 = *(_QWORD *)(v88 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32));
        *(_DWORD *)v89 = 845379700;
        *(_QWORD *)(v89 + 8) = a2;
        *(_QWORD *)(v89 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v89 + 24) = 0LL;
      }
      v66 = -1073737728;
      v15 = 0LL;
      goto LABEL_65;
    }
    v90 = IoAllocateMdl(Pool2, *(_DWORD *)(a2 + 36), 0, 0, 0LL);
    Mdl = v90;
    v15 = v90;
    if ( !v90 )
    {
      v91 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v91 + 40) )
        goto LABEL_117;
      v86 = *(_QWORD *)(v91 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
      *(_DWORD *)v86 = 862156916;
      goto LABEL_116;
    }
    MmBuildMdlForNonPagedPool(v90);
    v18 = v147;
    if ( *(_DWORD *)(v147 + 448) == 1 || *(_DWORD *)(v147 + 444) == 1 )
    {
      v92 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v92 + 40) )
      {
        v93 = *(_QWORD *)(v92 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32));
        v94 = Src;
        *(_DWORD *)v93 = 878934132;
        *(_QWORD *)(v93 + 8) = a2;
        *(_QWORD *)(v93 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v93 + 24) = v94;
      }
      else
      {
        v94 = Src;
      }
      memmove(v14, v94, *(unsigned int *)(a2 + 36));
      v18 = v147;
    }
    v19 = v166;
    v9 = 1;
    v15 = Mdl;
    v20 = 0;
    v142 = 1;
  }
LABEL_8:
  v22 = *(_DWORD *)(a2 + 36);
  v170 = (int *)(a2 + 36);
  if ( !v22 || !*(_DWORD *)(v12 + 2152) )
  {
    v25 = 0;
    v154 = 0;
    v24 = 0;
LABEL_15:
    v26 = 152 * v24;
    v27 = *(_WORD *)(a2 + 2) == 10;
    LODWORD(v28) = 24 * v25 + 952;
    LODWORD(P) = v28;
    v162 = v26;
    if ( v27 )
      v29 = 56 * *(_DWORD *)(a2 + 132) + 72;
    else
      v29 = 0;
    v30 = v26 + v29;
    v143 = v29;
    v31 = *(_QWORD *)(v8 + 64);
    v32 = v28 + v30;
    if ( *(_QWORD *)(v31 + 40) )
    {
      v31 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32))
          + *(_QWORD *)(v31 + 40);
      *(_DWORD *)v31 = 1935888980;
      v28 = *(unsigned int *)(*(_QWORD *)(v12 + 1096) + 80LL);
      *(_QWORD *)(v31 + 16) = v32;
      *(_QWORD *)(v31 + 24) = v25;
      *(_QWORD *)(v31 + 8) = v28;
    }
    if ( v20 )
    {
      v167 = UsbTryAllocPoolFromNonPagedLookaside_Z(v20, v31, v18);
      if ( !v167 )
      {
        LODWORD(v31) = *(_DWORD *)(a2 + 36);
        if ( (*(_DWORD *)(a2 + 32) & 0x10) == 0 )
          goto LABEL_198;
        v28 = *(_QWORD *)(v147 + 696);
        if ( !v28
          || (unsigned int)v31 > *(_DWORD *)v28
          || (LODWORD(v31) = 1, _InterlockedCompareExchange((volatile signed __int32 *)(v28 + 48), 1, 0)) )
        {
          v77 = 0LL;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(v147 + 696) + 72LL) = KeGetCurrentThread();
          v76 = *(_QWORD *)(v147 + 696);
          LODWORD(v28) = *(_DWORD *)(v76 + 64);
          v77 = *(_QWORD *)(v76 + 56);
          v150 = v28;
        }
        v167 = v77;
        if ( !v77 )
        {
          v66 = -1073737728;
          goto LABEL_81;
        }
      }
    }
    v33 = v32 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
    v155 = v33;
    if ( v33 < v32 )
    {
      v66 = -2147482880;
      goto LABEL_78;
    }
    if ( !v33 )
      goto LABEL_204;
    v34 = v33 + 16;
    v148 = v33 + 16;
    if ( v33 + 16 < 0x1000 )
    {
      Size = v34;
      v35 = g_LookasideEntries[(unsigned __int64)v34 >> 9];
      if ( v35 )
      {
        v36 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v35 + 16));
        v37 = v36;
        if ( v36 )
        {
          memset(v36, 0, Size);
          _InterlockedIncrement((volatile signed __int32 *)(v35 + 4));
          *(_QWORD *)v37 = v35;
          v38 = (__int64)v37;
          v37[2] = v148;
LABEL_26:
          v13 = v38 + 12;
          if ( !v37 )
            v13 = 0LL;
          if ( v13 )
          {
LABEL_29:
            v39 = a1;
            v40 = *(_QWORD *)(a1 + 64);
            v41 = *(_QWORD *)(v40 + 40);
            if ( v13 )
            {
              if ( v41 )
              {
                v42 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32);
                v43 = *(_QWORD *)(v40 + 40);
                v44 = a4;
                v42 *= 32LL;
                *(_DWORD *)(v42 + v43) = 1381264481;
                *(_QWORD *)(v42 + v43 + 8) = v13;
                *(_QWORD *)(v42 + v43 + 16) = a2;
                *(_QWORD *)(v42 + v43 + 24) = a4;
              }
              else
              {
                v44 = a4;
              }
              *(_DWORD *)(v13 + 132) = a6;
              *(_QWORD *)(v13 + 224) = a5;
              *(_DWORD *)(v13 + 48) = 1131967060;
              *(_QWORD *)(v13 + 108) = 0LL;
              *(_QWORD *)(v13 + 208) = v44;
              *(_QWORD *)(v13 + 232) = a2;
              *(_QWORD *)(v13 + 256) = a3;
              *(_QWORD *)(v13 + 432) = v13;
              *(_DWORD *)(v13 + 200) = -1;
              *(_QWORD *)(v13 + 296) = 0LL;
              *(_QWORD *)(v13 + 304) = 0LL;
              *(_QWORD *)(v13 + 264) = 0LL;
              *(_QWORD *)(v13 + 272) = 0LL;
              *(_QWORD *)(v13 + 280) = 0LL;
              *(_QWORD *)(v13 + 288) = 0LL;
              *(_QWORD *)(v13 + 480) = 0LL;
              *(_QWORD *)(v13 + 488) = 0LL;
              *(_QWORD *)(v13 + 496) = 0LL;
              *(_QWORD *)(v13 + 504) = 0LL;
              *(_QWORD *)v13 = 0LL;
              *(_QWORD *)(v13 + 8) = 0LL;
              *(_QWORD *)(v13 + 328) = 0LL;
              *(_QWORD *)(v13 + 336) = 0LL;
              *(_QWORD *)(v13 + 16) = 0LL;
              *(_QWORD *)(v13 + 24) = 0LL;
              *(_QWORD *)(v13 + 32) = 0LL;
              *(_QWORD *)(v13 + 40) = 0LL;
              *(_QWORD *)(v13 + 312) = 0LL;
              *(_QWORD *)(v13 + 320) = 0LL;
              v45 = *(_QWORD *)(a1 + 64);
              Size = v45;
              if ( *(_DWORD *)v45 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, v45, 0x4F444648uLL, 0LL);
              v46 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v45 + 4608));
              v173 = v46;
              *(_DWORD *)(Size + 4616) = 1;
              v47 = *(_DWORD **)(v39 + 64);
              if ( *v47 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v47, 0x4F444648uLL, 0LL);
              if ( v13 == -440 )
              {
                v55 = -1073741811;
              }
              else
              {
                *(_QWORD *)(v13 + 440) = 0LL;
                if ( v147 )
                {
                  v48 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
                  if ( !v48 )
                    v48 = (_QWORD *)(v147 + 640);
                  v49 = *(_QWORD *)(v39 + 64);
                  if ( *(_DWORD *)v49 != 1329874504 )
                    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v39 + 64), 0x4F444648uLL, 0LL);
                  v50 = *(_DWORD *)(v147 + 96);
                  if ( v50 == 2 || ((v50 - 3) & 0xFFFFFFFB) == 0 )
                  {
                    v55 = -1073741810;
                    if ( v48 != (_QWORD *)(v147 + 640) )
                      ExFreePoolWithTag(v48, 0x70627375u);
                  }
                  else
                  {
                    if ( v48 == (_QWORD *)(v147 + 640) )
                    {
                      if ( *(_QWORD *)(v49 + 40) )
                      {
                        v133 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32);
                        v134 = *(_QWORD *)(v49 + 40);
                        v133 *= 32LL;
                        *(_DWORD *)(v133 + v134) = 726823013;
                        *(_QWORD *)(v133 + v134 + 8) = v147;
                        *(_QWORD *)(v133 + v134 + 16) = 0LL;
                        *(_QWORD *)(v133 + v134 + 24) = v13;
                      }
                      ++*(_DWORD *)(v147 + 552);
                    }
                    else
                    {
                      v48[3] = v147;
                      *((_DWORD *)v48 + 4) = 1718767685;
                      v48[4] = v13;
                      *((_DWORD *)v48 + 10) = 1920225349;
                      v48[6] = KeGetCurrentThread();
                      v51 = *(_QWORD *)(v39 + 64);
                      if ( *(_QWORD *)(v51 + 40) )
                      {
                        v52 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32);
                        v53 = *(_QWORD *)(v51 + 40);
                        v52 *= 32LL;
                        *(_DWORD *)(v52 + v53) = 728920165;
                        *(_QWORD *)(v52 + v53 + 8) = v147;
                        *(_QWORD *)(v52 + v53 + 16) = v48;
                        *(_QWORD *)(v52 + v53 + 24) = v13;
                      }
                      v54 = *(_QWORD **)(v147 + 520);
                      if ( *v54 != v147 + 512 )
LABEL_230:
                        __fastfail(3u);
                      *v48 = v147 + 512;
                      v48[1] = v54;
                      *v54 = v48;
                      *(_QWORD *)(v147 + 520) = v48;
                    }
                    v55 = 0;
                    *(_QWORD *)(v13 + 440) = v48;
                  }
                  v46 = v173;
                }
                else
                {
                  v55 = -1073741811;
                }
              }
              v56 = *(_QWORD *)(v39 + 64);
              if ( *(_DWORD *)v56 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v39 + 64), 0x4F444648uLL, 0LL);
              *(_DWORD *)(v56 + 4616) = 0;
              KeReleaseSpinLock((PKSPIN_LOCK)(v56 + 4608), v46);
              if ( (v55 & 0xC0000000) != 0xC0000000 )
              {
                *(_DWORD *)(v13 + 120) = v32;
                v57 = (_QWORD *)(v13 + 416);
                *(_QWORD *)(v13 + 448) = v13 + v32;
                *(_QWORD *)(v13 + 408) = v13 + 400;
                *(_QWORD *)(v13 + 400) = v13 + 400;
                *(_QWORD *)(v13 + 424) = v13 + 416;
                *(_QWORD *)(v13 + 416) = v13 + 416;
                v58 = v159;
                if ( v159 != &v159 )
                {
                  *v57 = v159;
                  *(_QWORD *)(v13 + 424) = v160;
                  v58[1] = v57;
                  **(_QWORD **)(v13 + 424) = v13 + 416;
                  v160 = &v159;
                  v159 = &v159;
                }
                v59 = (unsigned int)P;
                *(_DWORD *)(v13 + 560) = v154;
                v60 = v13 + v59;
                *(_DWORD *)(v13 + 564) = v154;
                v61 = v162;
                if ( v162 )
                  *(_QWORD *)(v13 + 568) = v60;
                if ( v143 )
                {
                  *(_QWORD *)(v13 + 512) = v60 + v61;
                  v62 = *(unsigned __int8 *)(v147 + 430);
                }
                else
                {
                  *(_QWORD *)(v13 + 512) = 0LL;
                  v62 = 0;
                }
                *(_DWORD *)(v13 + 520) = v62;
                v63 = v32 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
                *(_DWORD *)(v13 + 920) = 0;
                *(_DWORD *)(v13 + 116) = v63;
                *(_DWORD *)(v13 + 128) = 0;
                if ( a3 )
                {
                  *(_WORD *)(v13 + 524) = a3[70];
                  *(_WORD *)(v13 + 526) = a3[71];
                  *(_WORD *)(v13 + 528) = a3[124];
                  *(_WORD *)(v13 + 530) = a3[125];
                  *(_WORD *)(v13 + 532) = a3[126];
                  *(_WORD *)(v13 + 534) = a3[127];
                  *(_WORD *)(v13 + 536) = a3[128];
                  *(_WORD *)(v13 + 538) = a3[129];
                  *(_WORD *)(v13 + 540) = a3[130];
                  *(_WORD *)(v13 + 542) = a3[131];
                  *(_WORD *)(v13 + 544) = a3[132];
                  *(_WORD *)(v13 + 546) = a3[133];
                  *(_WORD *)(v13 + 548) = a3[134];
                  *(_WORD *)(v13 + 550) = a3[135];
                  *(_WORD *)(v13 + 552) = a3[136];
                  *(_WORD *)(v13 + 554) = a3[137];
                  *(_WORD *)(v13 + 556) = a3[138];
                  v64 = a3[139];
                }
                else
                {
                  *(_DWORD *)(v13 + 524) = -1;
                  v64 = 63;
                  *(_DWORD *)(v13 + 528) = 4128831;
                  *(_DWORD *)(v13 + 532) = 4128831;
                  *(_DWORD *)(v13 + 536) = 4128831;
                  *(_DWORD *)(v13 + 540) = 4128831;
                  *(_DWORD *)(v13 + 544) = 4128831;
                  *(_DWORD *)(v13 + 548) = 4128831;
                  *(_DWORD *)(v13 + 552) = 4128831;
                  *(_WORD *)(v13 + 556) = 63;
                }
                *(_WORD *)(v13 + 558) = v64;
                if ( v143 )
                  _InterlockedOr((volatile signed __int32 *)(v13 + 108), 0x20u);
                if ( a7 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v13 + 108), 0x4000u);
                  *(_QWORD *)(v13 + 240) = a7;
                  *(_QWORD *)(v13 + 248) = a8;
                }
                _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x20u);
                if ( v142 )
                {
                  v14 = 0LL;
                  *(_QWORD *)(v13 + 96) = Src;
                  v15 = 0LL;
                  *(_QWORD *)(v13 + 72) = v158;
                  *(_QWORD *)(v13 + 80) = Mdl;
                  *(_BYTE *)(v13 + 69) = 1;
                  Mdl = 0LL;
                }
                else
                {
                  v15 = Mdl;
                  v14 = v158;
                }
                v65 = v167;
                *(_DWORD *)(v13 + 888) = v150;
                *(_QWORD *)(v13 + 880) = v65;
                *(_QWORD *)(a2 + 72) = 0xDEADF00DDEADF00DuLL;
                *(_QWORD *)(a2 + 64) = v13;
                v66 = 0;
                goto LABEL_65;
              }
              v66 = USBPORT_NtStatus_TO_UsbdStatus(v55);
            }
            else
            {
              v66 = -1073737728;
              if ( v41 )
              {
                v78 = _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 24), 0xFFFFFFFF);
                v79 = v155;
                v80 = 32LL * ((unsigned int)(v78 - 1) & *(_DWORD *)(v40 + 32)) + *(_QWORD *)(v40 + 40);
                v75 = v147;
                *(_DWORD *)v80 = 1381265262;
                *(_QWORD *)(v80 + 8) = v79;
                *(_QWORD *)(v80 + 16) = *(_QWORD *)(v147 + 696);
                *(_QWORD *)(v80 + 24) = 0LL;
                goto LABEL_79;
              }
            }
LABEL_78:
            v75 = v147;
LABEL_79:
            if ( v167 )
            {
              v135 = *(_QWORD *)(v75 + 696);
              if ( v135 && *(_QWORD *)(v135 + 56) == v167 )
              {
                *(_DWORD *)(v135 + 48) = 0;
              }
              else
              {
                UsbFreeToLookaside(v167);
                v75 = v147;
              }
            }
            if ( v13 )
            {
              v136 = *(_QWORD *)(v75 + 696);
              if ( v136 && *(_QWORD *)(v136 + 32) == v13 )
                *(_DWORD *)(v136 + 24) = 0;
              else
                UsbFreeToLookaside(v13);
            }
            goto LABEL_81;
          }
          v33 = v155;
LABEL_204:
          v13 = FPAllocTransferContext(v28, v31, v147, *(_DWORD *)(a2 + 32), v33);
          goto LABEL_29;
        }
        v34 = v148;
      }
    }
    v81 = ExAllocatePool2(64LL, v34, 1885500277LL);
    v37 = (_DWORD *)v81;
    if ( v81 )
    {
      v38 = v81;
      *(_QWORD *)v81 = 0LL;
      *(_DWORD *)(v81 + 8) = v148;
    }
    else
    {
      v38 = 0LL;
    }
    goto LABEL_26;
  }
  if ( v9 )
    v23 = (char *)v15->StartVa + v15->ByteOffset;
  else
    v23 = (char *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 48) + 44LL));
  v154 = 0;
  v24 = 0;
  v25 = ((((unsigned __int16)v23 & 0xFFF) + (((_WORD)v22 - 1) & 0xFFFu)) >> 12) + ((v22 - 1) >> 12) + 1;
  v153 = v25;
  if ( *(_BYTE *)(v12 + 5776) )
  {
    v170 = (int *)(a2 + 36);
    if ( !*(_DWORD *)(v18 + 444) )
    {
      v25 = 0;
      v23 = (char *)Src;
      v153 = 0;
      if ( *(_DWORD *)(v18 + 432) == 2 )
      {
        v24 = 0;
        v161 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
      }
      else
      {
        v161 = 1;
      }
      v170 = (int *)(a2 + 36);
    }
  }
  while ( 1 )
  {
    if ( !v22 )
    {
      v8 = a1;
      goto LABEL_15;
    }
    v72 = (*(_DWORD *)(v12 + 2152) << 12) - ((unsigned __int16)v23 & 0xFFF);
    v155 = 0;
    LODWORD(v171) = (unsigned __int16)v23 & 0xFFF;
    v73 = v22;
    if ( v72 <= v22 )
      v73 = v72;
    v74 = v73;
    v152 = v73;
    if ( *(_BYTE *)(v12 + 5776) )
    {
      v152 = v73;
      if ( !*(_DWORD *)(v18 + 444) )
        break;
    }
LABEL_74:
    if ( ((int (__fastcall *)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD))Size)(
           v19,
           0LL,
           v23,
           v74,
           &v155,
           0LL) < 0 )
    {
      v14 = v158;
      v66 = -2147482880;
      v15 = Mdl;
      goto LABEL_65;
    }
    v24 = v154 + 1;
    v20 = v155 + v150;
    v23 += v152;
    v18 = v147;
    v22 -= v152;
    v25 = v153;
    v19 = v166;
    v150 += v155;
    ++v154;
  }
  v95 = v161 + v145;
  v149 = v95;
  if ( (unsigned int)v95 < *(_DWORD *)(a2 + 132) )
  {
    _mm_lfence();
    v96 = (int *)(a2 + 140 + 12 * v95);
  }
  else
  {
    v96 = v170;
    v149 = *(_DWORD *)(a2 + 132);
  }
  v97 = *v96;
  v164 = (void *)(12LL * v145);
  v74 = v73;
  v168 = (struct _MDL *)((char *)v164 + a2 + 140);
  v98 = v97 - LODWORD(v168->Next);
  if ( v98 < v73 )
    v74 = v98;
  v152 = v74;
  v162 = (v74 - 1) >> 12;
  LODWORD(P) = v162 + ((((v74 - 1) & 0xFFF) + (unsigned int)v171) >> 12);
  v169 = (v74 - 1) & 0xFFF;
  if ( (_DWORD)P )
  {
    v101 = 0;
    if ( v145 >= v149 )
      goto LABEL_156;
    v102 = v149 - v145;
    v103 = 0;
    v104 = v168;
    do
    {
      Next = (int)v104->Next;
      v104 = (struct _MDL *)((char *)v104 + 12);
      v106 = Next - *(_DWORD *)((char *)v164 + a2 + 140);
      if ( (((_BYTE)v106 + (_BYTE)v23) & 0x1F) != 0 )
        v101 = 1;
      if ( (v106 & 0x1F) != 0 )
        v103 = 1;
      --v102;
    }
    while ( v102 );
    v18 = v147;
    v25 = v153;
    v74 = v152;
    v19 = v166;
    if ( !v101 )
      goto LABEL_156;
    v107 = 0;
    if ( v152 > 0x1000 )
      v107 = v103;
    v157 = v107;
  }
  else
  {
    v99 = ((unsigned __int8)v23 & 3) != 0 && *(_DWORD *)(v18 + 448) != 1;
    LOBYTE(v157) = 0;
    if ( !v99 )
    {
LABEL_156:
      v100 = v25 + (_DWORD)P;
LABEL_157:
      v145 = v149;
      v153 = v100 + 1;
      goto LABEL_74;
    }
  }
  v27 = *(_DWORD *)(v18 + 432) == 2;
  P = 0LL;
  if ( v27 )
    v108 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
  else
    v108 = 1;
  v109 = v108 * *(unsigned __int16 *)(v18 + 428);
  v110 = v74;
  v144 = v109;
  if ( v74 > v109 )
    v110 = v109;
  v111 = *(KSPIN_LOCK **)(v18 + 24);
  v146 = v110;
  v112 = 1LL;
  if ( !(_BYTE)v157 )
    v112 = 3LL;
  v168 = (struct _MDL *)&v111[v112];
  v113 = KeAcquireSpinLockRaiseToDpc(v111);
  v114 = v168;
  v115 = v113;
  v116 = v168->Next;
  if ( v168->Next != v168 )
  {
    if ( *(struct _MDL **)&v116->Size != v168 )
      goto LABEL_230;
    v117 = v116->Next;
    if ( *(_MDL **)&v116->Next->Size != v116 )
      goto LABEL_230;
    v168->Next = v117;
    P = &v116[-1].ByteCount;
    *(_QWORD *)&v117->Size = v114;
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v147 + 24), v115);
  v118 = P;
  if ( P )
  {
    *((_DWORD *)P + 8) = v146;
    v119 = v146;
    v120 = (void *)v118[5];
    v118[3] = v23;
LABEL_189:
    memmove(v120, v23, v119);
    v127 = v160;
    v128 = P;
    v129 = (char *)P + 8;
    if ( *v160 != &v159 )
      goto LABEL_230;
    v74 = v152;
    v19 = v166;
    *v129 = &v159;
    v129[1] = v127;
    *v127 = v129;
    v160 = (_QWORD **)v129;
    v100 = v153 + v162 + ((v169 + (v128[10] & 0xFFFu)) >> 12);
    goto LABEL_157;
  }
  v121 = (_DWORD *)ExAllocatePool2(64LL, 64LL, 1885500277LL);
  P = v121;
  if ( !v121 )
    goto LABEL_198;
  *v121 = 1919378772;
  if ( (_BYTE)v157 )
  {
    Priority[0] = 0x80000000;
    LODWORD(BugCheckParameter4) = 4;
    ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(
                                     v144,
                                     0LL,
                                     -1LL,
                                     0LL,
                                     BugCheckParameter4,
                                     *(_QWORD *)Priority);
    v164 = ContiguousNodeMemory;
    if ( !ContiguousNodeMemory )
      goto LABEL_191;
    memset(ContiguousNodeMemory, 0, v144);
    v123 = v164;
  }
  else
  {
    v164 = (void *)ExAllocatePool2(64LL, v144, 1885500277LL);
    v123 = v164;
    if ( !v164 )
      goto LABEL_191;
  }
  v124 = P;
  v125 = v157;
  *((_DWORD *)P + 8) = v146;
  v124[48] = v125;
  *((_QWORD *)v124 + 5) = v123;
  *((_DWORD *)v124 + 9) = v144;
  *((_QWORD *)v124 + 3) = v23;
  v126 = IoAllocateMdl(v123, v144, 0, 0, 0LL);
  v168 = v126;
  if ( v126 )
  {
    MmBuildMdlForNonPagedPool(v126);
    v119 = v146;
    *((_QWORD *)P + 7) = v168;
    v120 = v164;
    goto LABEL_189;
  }
LABEL_191:
  v130 = P;
  v131 = (struct _MDL *)*((_QWORD *)P + 7);
  if ( v131 )
    IoFreeMdl(v131);
  v132 = (void *)v130[5];
  if ( v132 )
  {
    if ( *((_BYTE *)v130 + 48) )
      MmFreeContiguousMemory(v132);
    else
      ExFreePoolWithTag(v132, 0);
  }
  ExFreePoolWithTag(v130, 0);
LABEL_198:
  v66 = -1073737728;
LABEL_81:
  v14 = v158;
  v15 = Mdl;
LABEL_65:
  v67 = v159 - 1;
  v68 = *v159;
  v69 = v159;
  v70 = *v159 - 8LL;
  if ( &v159 != v159 )
  {
    do
    {
      if ( *(_QWORD **)(v68 + 8) != v69 )
        goto LABEL_230;
      v137 = (_QWORD *)v67[2];
      if ( (_QWORD *)*v137 != v69 )
        goto LABEL_230;
      *v137 = v68;
      *(_QWORD *)(v68 + 8) = v137;
      v138 = (struct _MDL *)v67[7];
      if ( v138 )
        IoFreeMdl(v138);
      v139 = (void *)v67[5];
      if ( v139 )
      {
        if ( *((_BYTE *)v67 + 48) )
          MmFreeContiguousMemory(v139);
        else
          ExFreePoolWithTag(v139, 0);
      }
      ExFreePoolWithTag(v67, 0);
      v68 = *(_QWORD *)(v70 + 8);
      v69 = (_QWORD *)(v70 + 8);
      v67 = (_QWORD *)v70;
      v70 = v68 - 8;
    }
    while ( &v159 != v69 );
    v15 = Mdl;
  }
  if ( v15 )
    IoFreeMdl(v15);
  if ( v14 )
    ExFreePoolWithTag(v14, 0x70627375u);
  return v66;
}
