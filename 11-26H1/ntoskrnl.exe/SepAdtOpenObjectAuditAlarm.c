/*
 * XREFs of SepAdtOpenObjectAuditAlarm
 * Callers:
 *     NtOpenObjectAuditAlarm
 *     SeAuditHandleCreation
 *     SeOpenObjectAuditAlarmForNonObObject
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SepAdtAuditThisEventWithContext
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepCheckAndCopySelfRelativeSD
 *     SepSDContainsAttributeACE
 *     SepSecurityDescriptorStrictLength
 */

bool __fastcall SepAdtOpenObjectAuditAlarm(
        unsigned __int16 a1,
        const int *a2,
        unsigned __int64 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int16 *a6,
        _QWORD *a7,
        _QWORD *a8,
        unsigned int a9,
        unsigned int a10,
        int *a11,
        unsigned __int8 a12,
        __int64 a13,
        int a14,
        __int64 a15,
        unsigned int a16,
        __int64 a17,
        __int128 *a18,
        __int64 a19)
{
  __int16 *v20; // r15
  PVOID v21; // rbx
  PVOID v22; // r13
  __int128 *v24; // rcx
  _KPROCESS *CurrentThreadProcess; // rax
  signed int AllocatedFullProcessImageName; // edi
  _QWORD *v27; // rax
  __int64 v28; // r13
  unsigned __int8 v29; // r9
  int v30; // eax
  const int *v31; // rcx
  __int64 v32; // r10
  int v33; // eax
  int v34; // edx
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rcx
  int v39; // eax
  int v40; // ecx
  unsigned int v41; // r13d
  char *Pool2; // rax
  char *v43; // r12
  _WORD *v44; // rbx
  unsigned int v45; // eax
  __int64 v46; // rax
  int v47; // r14d
  __int64 v48; // rcx
  int v49; // ecx
  int v50; // ecx
  unsigned __int16 *v51; // rdx
  int v52; // ecx
  int v53; // ecx
  int v54; // r8d
  __int64 v55; // rdx
  unsigned __int16 v56; // r13
  __int64 v57; // r8
  __int64 v58; // r10
  __int64 v59; // rdx
  __int64 v60; // r8
  int v61; // eax
  __int16 *v62; // rcx
  int v63; // eax
  char v64; // [rsp+20h] [rbp-E0h] BYREF
  char v65; // [rsp+21h] [rbp-DFh] BYREF
  char v66[2]; // [rsp+22h] [rbp-DEh] BYREF
  unsigned __int16 v67; // [rsp+24h] [rbp-DCh]
  size_t Size; // [rsp+28h] [rbp-D8h] BYREF
  void *Src; // [rsp+30h] [rbp-D0h]
  void *v70; // [rsp+38h] [rbp-C8h]
  PVOID v71; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v72; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v73; // [rsp+50h] [rbp-B0h]
  __int16 *v74; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v76; // [rsp+68h] [rbp-98h]
  const int *v77; // [rsp+70h] [rbp-90h]
  unsigned __int64 *v78; // [rsp+78h] [rbp-88h]
  __int128 *v79; // [rsp+80h] [rbp-80h]
  __int16 *v80; // [rsp+88h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT v81; // [rsp+90h] [rbp-70h] BYREF
  int v82; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v83; // [rsp+B4h] [rbp-4Ch]
  unsigned __int16 v84; // [rsp+C0h] [rbp-40h]
  __int16 v85; // [rsp+C2h] [rbp-3Eh]
  int v86; // [rsp+C8h] [rbp-38h]
  _DWORD v87[5]; // [rsp+CCh] [rbp-34h]
  __int64 v88; // [rsp+E0h] [rbp-20h]
  int v89; // [rsp+E8h] [rbp-18h]
  int v90; // [rsp+ECh] [rbp-14h]
  const int *v91; // [rsp+100h] [rbp+0h]
  int v92; // [rsp+108h] [rbp+8h]
  int v93; // [rsp+10Ch] [rbp+Ch]
  PVOID v94; // [rsp+110h] [rbp+10h]
  int v95; // [rsp+128h] [rbp+28h]
  int v96; // [rsp+12Ch] [rbp+2Ch]
  const int *v97; // [rsp+140h] [rbp+40h]
  int v98; // [rsp+148h] [rbp+48h]
  int v99; // [rsp+14Ch] [rbp+4Ch]
  unsigned __int16 *v100; // [rsp+160h] [rbp+60h]
  int v101; // [rsp+168h] [rbp+68h]
  int v102; // [rsp+16Ch] [rbp+6Ch]
  unsigned __int16 *v103; // [rsp+180h] [rbp+80h]
  int v104; // [rsp+188h] [rbp+88h]
  int v105; // [rsp+18Ch] [rbp+8Ch]
  unsigned __int64 v106; // [rsp+190h] [rbp+90h]
  int v107; // [rsp+1A8h] [rbp+A8h]
  int v108; // [rsp+1ACh] [rbp+ACh]
  __int128 *v109; // [rsp+1C0h] [rbp+C0h]
  int v110; // [rsp+1C8h] [rbp+C8h]
  int v111; // [rsp+1CCh] [rbp+CCh]
  __int64 v112; // [rsp+1D0h] [rbp+D0h]
  __int64 v113; // [rsp+1D8h] [rbp+D8h]
  __int128 v114; // [rsp+4D0h] [rbp+3D0h] BYREF

  v20 = a6;
  v78 = a3;
  v77 = a2;
  v67 = a1;
  v76 = a19;
  v73 = a8;
  v80 = a6;
  v74 = a6;
  memset_0(&v82, 0, 0x418uLL);
  v81.ClientToken = a7;
  P = 0LL;
  *(_QWORD *)&v81.ImpersonationLevel = 0LL;
  v21 = 0LL;
  v81.ProcessAuditId = 0LL;
  Size = 0LL;
  Src = 0LL;
  v114 = 0LL;
  v71 = 0LL;
  v22 = 0LL;
  v70 = 0LL;
  v72 = 0LL;
  v65 = 0;
  v66[0] = 0;
  v64 = 0;
  v81.PrimaryToken = a8;
  if ( !SepAdtAuditThisEventWithContext(0x7Cu, a12, a12 == 0, &v81) )
  {
    return 1;
  }
  v24 = &v114;
  if ( a18 )
  {
    v24 = a18;
  }
  v79 = v24;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
  if ( AllocatedFullProcessImageName >= 0 )
  {
    if ( a7 )
    {
      v21 = (PVOID)a7[3];
    }
    v27 = a7;
    if ( !a7 )
    {
      v27 = v73;
    }
    v28 = *(_QWORD *)v27[19];
    memset_0(&v82, 0, 0x418uLL);
    v29 = a12;
    v30 = 8;
    v83 = 4656LL;
    v84 = v67;
    if ( a14 == 2 )
    {
      v30 = 3;
    }
    v85 = 8;
    v82 = v30;
    if ( !a12 )
    {
      v85 = 16;
    }
    v31 = &SeSubsystemName;
    v32 = 4LL;
    v86 = 4;
    if ( v77 )
    {
      v31 = v77;
    }
    v33 = *(unsigned __int8 *)(v28 + 1);
    v88 = v28;
    v89 = 1;
    v91 = v31;
    v34 = *(unsigned __int16 *)v31 + 16;
    v87[0] = 4 * v33 + 8;
    v90 = v34;
    v92 = 5;
    v93 = 8;
    if ( a7 )
    {
      v94 = v21;
    }
    else
    {
      v94 = (PVOID)v73[3];
    }
    v95 = 1;
    v96 = v34;
    v97 = v31;
    HIDWORD(v83) = 4;
    if ( !a4 )
    {
      AllocatedFullProcessImageName = -1073741811;
      goto LABEL_54;
    }
    v99 = *a4 + 16;
    v98 = 1;
    v100 = a4;
    if ( a5 )
    {
      if ( v67 == 117 || (v101 = 1, v67 == 129) )
      {
        v101 = 2;
      }
      v35 = *a5;
      v103 = a5;
      v102 = v35 + 16;
    }
    v104 = 11;
    v105 = 8;
    if ( v78 )
    {
      v106 = ObNormalizeHandleValue(*v78);
    }
    else
    {
      v106 = 0LL;
    }
    v109 = v79;
    v36 = a10;
    v107 = 13;
    v108 = 16;
    v110 = 7;
    v111 = v32;
    v113 = v32;
    if ( !v29 )
    {
      v36 = a9;
    }
    v37 = v76;
    v112 = v36;
    HIDWORD(v83) = 9;
    if ( v76 && (v38 = *(_QWORD *)(v76 + 72)) != 0 )
    {
      AllocatedFullProcessImageName = SepCheckAndCopySelfRelativeSD(*(__int16 **)(v38 + 56), &v71, (ULONG *)&Size, &v65);
      if ( AllocatedFullProcessImageName < 0 )
      {
        v21 = v71;
        goto LABEL_55;
      }
      v39 = SepCheckAndCopySelfRelativeSD(*(__int16 **)(*(_QWORD *)(v37 + 72) + 64LL), &v72, (ULONG *)&Size + 1, v66);
      v21 = v71;
      AllocatedFullProcessImageName = v39;
      if ( v39 < 0 )
      {
        v22 = v72;
        goto LABEL_56;
      }
      v70 = v72;
      Src = v71;
      if ( v71 || v72 )
      {
        v40 = 8;
LABEL_34:
        v41 = HIDWORD(Size) - v40 + Size + 152;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v41, 'pAeS');
        v43 = Pool2;
        if ( !Pool2 )
        {
          AllocatedFullProcessImageName = -1073741670;
          goto LABEL_55;
        }
        v44 = 0LL;
        memset_0(Pool2, 0, v41);
        v45 = a10;
        *((_DWORD *)v43 + 34) = a12;
        if ( !a12 )
        {
          v45 = a9;
        }
        *((_DWORD *)v43 + 33) = 4;
        *(_DWORD *)v43 = v45 & 0xFDFFFFFF;
        if ( v76 )
        {
          v46 = *(_QWORD *)(v76 + 72);
          if ( v46 )
          {
            *(_OWORD *)(v43 + 4) = *(_OWORD *)(v46 + 88);
            *(_OWORD *)(v43 + 20) = *(_OWORD *)(v46 + 104);
            *(_OWORD *)(v43 + 36) = *(_OWORD *)(v46 + 120);
            *(_OWORD *)(v43 + 52) = *(_OWORD *)(v46 + 136);
            *(_OWORD *)(v43 + 68) = *(_OWORD *)(v46 + 152);
            *(_OWORD *)(v43 + 84) = *(_OWORD *)(v46 + 168);
            *(_OWORD *)(v43 + 100) = *(_OWORD *)(v46 + 184);
            *(_OWORD *)(v43 + 116) = *(_OWORD *)(v46 + 200);
          }
        }
        v47 = Size;
        if ( Src )
        {
          memmove(v43 + 144, Src, (unsigned int)Size);
        }
        if ( v70 )
        {
          memmove(&v43[v47 + 144], v70, HIDWORD(Size));
        }
        v87[8 * HIDWORD(v83) - 1] = 29;
        v87[8 * HIDWORD(v83)] = v41;
        *(&v88 + 4 * HIDWORD(v83)) = (__int64)v43;
        ++HIDWORD(v83);
        v87[8 * HIDWORD(v83) - 1] = 10;
        v48 = a10;
        v87[8 * HIDWORD(v83)] = 4;
        if ( !a12 )
        {
          v48 = a9;
        }
        *(_QWORD *)&v87[8 * HIDWORD(v83) + 1] = v48;
        v49 = ++HIDWORD(v83);
        if ( a11 )
        {
          v54 = *a11;
          if ( *a11 )
          {
            v87[8 * v49 - 1] = 8;
            v87[8 * HIDWORD(v83)] = 12 * v54 + 8;
            *(&v88 + 4 * HIDWORD(v83)) = (__int64)a11;
            v49 = HIDWORD(v83);
          }
        }
        v50 = v49 + 1;
        HIDWORD(v83) = v50;
        if ( a16 )
        {
          v55 = 0LL;
          v56 = 2 - (a12 != 0);
          v57 = 0LL;
          do
          {
            if ( !(_DWORD)v57 || (v56 & *(_WORD *)(a15 + 48 * v57 + 2)) != 0 )
            {
              v55 = (unsigned int)(v55 + 1);
            }
            v57 = (unsigned int)(v57 + 1);
          }
          while ( (unsigned int)v57 < a16 );
          if ( (_DWORD)v55 )
          {
            v44 = ExAllocatePool2(POOL_FLAG_PAGED, 24 * v55, 'pAeS');
            if ( !v44 )
            {
              AllocatedFullProcessImageName = -1073741670;
LABEL_53:
              ExFreePoolWithTag(v43, 0);
LABEL_54:
              v21 = Src;
LABEL_55:
              v22 = v70;
              goto LABEL_56;
            }
            v58 = 0LL;
            v59 = 0LL;
            do
            {
              if ( !(_DWORD)v59 || (v56 & *(_WORD *)(a15 + 48 * v59 + 2)) != 0 )
              {
                v60 = 3 * v58;
                *(_OWORD *)&v44[4 * v60] = *(_OWORD *)(a15 + 48 * v59 + 4);
                v44[4 * v60 + 9] = *(_WORD *)(a15 + 48 * v59);
                if ( (_DWORD)v59 )
                {
                  v44[12 * v58 + 8] = 0;
                  if ( a17 && a12 )
                  {
                    *(_DWORD *)&v44[12 * v58 + 10] = *(_DWORD *)(a17 + 4 * v59);
                  }
                }
                else
                {
                  v44[12 * v58 + 8] = 1;
                  *(_DWORD *)&v44[12 * v58 + 10] = 0;
                }
                v58 = (unsigned int)(v58 + 1);
              }
              v59 = (unsigned int)(v59 + 1);
            }
            while ( (unsigned int)v59 < a16 );
            v20 = v80;
            v87[8 * HIDWORD(v83) - 1] = 9;
            v87[8 * HIDWORD(v83)] = 24 * v58;
            *(&v88 + 4 * HIDWORD(v83)) = (__int64)v44;
            *(_QWORD *)&v87[8 * HIDWORD(v83) + 3] = 4LL;
            v50 = HIDWORD(v83) + 1;
            LODWORD(v83) = 4661;
            ++HIDWORD(v83);
          }
        }
        v51 = (unsigned __int16 *)P;
        v87[8 * v50 - 1] = 27;
        v87[8 * HIDWORD(v83)] = 4;
        *(_QWORD *)&v87[8 * HIDWORD(v83) + 1] = *((unsigned int *)v73 + 32);
        ++HIDWORD(v83);
        v87[8 * HIDWORD(v83) - 1] = 11;
        v87[8 * HIDWORD(v83)] = 8;
        *(_QWORD *)&v87[8 * HIDWORD(v83) + 1] = a13;
        ++HIDWORD(v83);
        v87[8 * HIDWORD(v83) - 1] = 2;
        v87[8 * HIDWORD(v83)] = *v51 + 16;
        v52 = v67;
        *(&v88 + 4 * HIDWORD(v83)) = (__int64)v51;
        ++HIDWORD(v83);
        v53 = v52 - 117;
        if ( (!v53 || v53 == 12) && v20 && (_DWORD)v83 == 4656 && SepSDContainsAttributeACE((__int64)v20) )
        {
          v61 = SepCheckAndCopySelfRelativeSD(v20, (PVOID *)&v74, (ULONG *)&Size, &v64);
          v20 = v74;
          AllocatedFullProcessImageName = v61;
          if ( v61 < 0 )
          {
LABEL_51:
            if ( v44 )
            {
              ExFreePoolWithTag(v44, 0);
            }
            goto LABEL_53;
          }
          v62 = v74;
          v87[8 * HIDWORD(v83) - 1] = 31;
          v63 = SepSecurityDescriptorStrictLength((__int64)v62);
          v87[8 * HIDWORD(v83)] = v63;
          *(&v88 + 4 * HIDWORD(v83)) = (__int64)v20;
          *(_QWORD *)&v87[8 * HIDWORD(v83) + 1] = 32LL;
          *(_QWORD *)&v87[8 * HIDWORD(v83) + 3] = 0LL;
        }
        ++HIDWORD(v83);
        SepAdtLogAuditRecord(&v82);
        goto LABEL_51;
      }
    }
    else
    {
      v21 = Src;
    }
    v40 = 0;
    goto LABEL_34;
  }
LABEL_56:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v64 && v20 )
  {
    ExFreePoolWithTag(v20, 0);
  }
  if ( v65 && v21 )
  {
    ExFreePoolWithTag(v21, 0);
  }
  if ( v66[0] && v22 )
  {
    ExFreePoolWithTag(v22, 0);
  }
  if ( AllocatedFullProcessImageName < 0 )
  {
    SepAuditFailed(AllocatedFullProcessImageName);
  }
  return AllocatedFullProcessImageName >= 0;
}
