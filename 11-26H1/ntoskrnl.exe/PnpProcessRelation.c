/*
 * XREFs of PnpProcessRelation
 * Callers:
 *     PnpBuildRemovalRelationList
 *     PnpProcessBusRelations
 *     PnpProcessDependencyRelations
 *     PnpProcessRelation
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IopAddRelationToList
 *     IopCancelPendingEject
 *     IopMergeRelationLists
 *     IopRemoveRelationFromList
 *     IopSynchronousCall
 *     KeRevertToUserGroupAffinityThread
 *     memset_0
 *     ObfDereferenceObject
 *     PipClearDevNodeFlags
 *     PipIsDeviceInDeviceObjectList
 *     PnpProcessBusRelations
 *     PnpProcessDependencyRelations
 *     PnpProcessRelation
 *     PnpSetDeviceAffinityThread
 *     RtlCopyUnicodeString
 */

__int64 __fastcall PnpProcessRelation(__int64 a1, int a2, signed int a3, __int64 a4, __int64 *BugCheckParameter3)
{
  int v5; // r15d
  int v9; // eax
  __int64 v10; // r8
  SIZE_T v11; // r9
  ULONG_PTR BugCheckParameter4; // rbx
  __int64 result; // rax
  int v14; // ecx
  _QWORD *v15; // rdi
  int v16; // ebx
  int v17; // edi
  __int64 v18; // r8
  SIZE_T v19; // r9
  _QWORD *v20; // rdi
  int v21; // ebx
  int v22; // edi
  __int64 v23; // r8
  SIZE_T v24; // r9
  unsigned int *v25; // rcx
  unsigned int k; // edi
  int v27; // ecx
  unsigned int j; // edi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  SIZE_T v32; // r9
  __int64 v33; // rcx
  _WORD *v34; // rcx
  __int64 v35; // r8
  SIZE_T v36; // r9
  __int64 *i; // rdi
  __int64 v38; // rax
  __int64 v39; // rdi
  __int64 v40; // r8
  SIZE_T v41; // r9
  __int64 v42; // r8
  SIZE_T v43; // r9
  _WORD *v44; // rcx
  __int64 v45; // r8
  SIZE_T v46; // r9
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  SIZE_T v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  SIZE_T v54; // r9
  __int64 v55; // rcx
  _WORD *v56; // rcx
  __int64 v57; // r8
  SIZE_T v58; // r9
  __int64 v59; // rax
  __int64 v60; // rdi
  __int64 v61; // r8
  SIZE_T v62; // r9
  __int64 v63; // r8
  SIZE_T v64; // r9
  _WORD *v65; // rcx
  __int64 v66; // r8
  SIZE_T v67; // r9
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // r8
  SIZE_T v71; // r9
  int **v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // r8
  SIZE_T v75; // r9
  __int64 v76; // rcx
  _WORD *v77; // rcx
  __int64 v78; // r8
  SIZE_T v79; // r9
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rdi
  __int64 v83; // r8
  SIZE_T v84; // r9
  __int64 v85; // r8
  SIZE_T v86; // r9
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  SIZE_T v90; // r9
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rax
  __int64 v97; // rcx
  SIZE_T v98; // r9
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // r8
  SIZE_T v104; // r9
  __int64 v105; // rcx
  _WORD *v106; // rcx
  __int64 v107; // r8
  SIZE_T v108; // r9
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // r15
  __int64 v112; // r8
  SIZE_T v113; // r9
  __int64 v114; // r8
  SIZE_T v115; // r9
  __int64 v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rcx
  SIZE_T v119; // r9
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rax
  __int64 v126; // rcx
  SIZE_T v127; // r9
  __int64 v128; // rcx
  __int64 v129; // r8
  __int64 v130; // rax
  PVOID P; // [rsp+30h] [rbp-61h] BYREF
  int v132; // [rsp+38h] [rbp-59h]
  signed int v133; // [rsp+3Ch] [rbp-55h]
  __int16 v134; // [rsp+40h] [rbp-51h] BYREF
  int v135; // [rsp+48h] [rbp-49h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+88h] [rbp-9h] BYREF

  v133 = a3;
  v5 = a4;
  P = 0LL;
  if ( (a2 & 0xFFFFFFFB) != 0 )
  {
    if ( *(_DWORD *)(a1 + 300) == 790 )
    {
      return 0LL;
    }
    goto LABEL_3;
  }
  v27 = *(_DWORD *)(a1 + 300);
  if ( v27 == 790 || (unsigned int)(v27 - 784) <= 1 )
  {
    *(_DWORD *)a4 = 13;
LABEL_29:
    RtlCopyUnicodeString((PUNICODE_STRING)(a4 + 8), (PCUNICODE_STRING)(a1 + 40));
    return 3221225473LL;
  }
  if ( *(int *)(a1 + 656) > 0 || ((v27 - 787) & 0xFFFFFFFD) == 0 )
  {
    *(_DWORD *)a4 = 5;
    goto LABEL_29;
  }
  if ( v27 == 780 || v27 == 781 )
  {
    return 3221225488LL;
  }
LABEL_3:
  v9 = IopAddRelationToList((__int64)BugCheckParameter3, *(_QWORD **)(a1 + 32), a3, 0);
  BugCheckParameter4 = v9;
  if ( v9 )
  {
    if ( v9 == -1073741771 )
    {
      LODWORD(BugCheckParameter4) = PnpProcessBusRelations(a1, a2, a3, v5, (ULONG_PTR)BugCheckParameter3);
    }
    else if ( v9 != -1073741670 )
    {
      v102 = *(_QWORD *)(a1 + 32);
      if ( v102 )
      {
        IoAddTriageDumpDataBlock(v102, (PVOID)*(unsigned __int16 *)(v102 + 2), v10, v11);
        v105 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
        if ( v105 )
        {
          IoAddTriageDumpDataBlock(v105, (PVOID)(unsigned int)*(__int16 *)(v105 + 2), v103, v104);
          v106 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 56LL);
          if ( *v106 )
          {
            IoAddTriageDumpDataBlock((__int64)v106, (PVOID)2, v103, v104);
            IoAddTriageDumpDataBlock(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 64LL),
              (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 56LL),
              v107,
              v108);
          }
        }
        v109 = *(_QWORD *)(a1 + 32);
        if ( v109 )
        {
          v110 = *(_QWORD *)(v109 + 312);
          if ( *(_QWORD *)(v110 + 40) )
          {
            v111 = *(_QWORD *)(v110 + 40);
            IoAddTriageDumpDataBlock(v111, (PVOID)0x388, v103, v104);
            if ( *(_WORD *)(v111 + 40) )
            {
              IoAddTriageDumpDataBlock(v111 + 40, (PVOID)2, v112, v113);
              IoAddTriageDumpDataBlock(*(_QWORD *)(v111 + 48), (PVOID)*(unsigned __int16 *)(v111 + 40), v114, v115);
            }
            v116 = *(_QWORD *)(a1 + 32);
            if ( v116 )
            {
              v117 = *(_QWORD *)(*(_QWORD *)(v116 + 312) + 40LL);
            }
            else
            {
              v117 = 0LL;
            }
            if ( *(_WORD *)(v117 + 56) )
            {
              if ( v116 )
              {
                v118 = *(_QWORD *)(*(_QWORD *)(v116 + 312) + 40LL);
              }
              else
              {
                v118 = 0LL;
              }
              IoAddTriageDumpDataBlock(v118 + 56, (PVOID)2, v112, v113);
              v120 = *(_QWORD *)(a1 + 32);
              if ( v120 )
              {
                v121 = *(_QWORD *)(*(_QWORD *)(v120 + 312) + 40LL);
                v122 = v121;
              }
              else
              {
                v121 = 0LL;
                v122 = 0LL;
              }
              IoAddTriageDumpDataBlock(*(_QWORD *)(v121 + 64), (PVOID)*(unsigned __int16 *)(v122 + 56), v121, v119);
            }
            v123 = *(_QWORD *)(a1 + 32);
            if ( v123 )
            {
              v124 = *(_QWORD *)(*(_QWORD *)(v123 + 312) + 40LL);
            }
            else
            {
              v124 = 0LL;
            }
            if ( *(_QWORD *)(v124 + 16) )
            {
              v125 = v123 ? *(_QWORD *)(*(_QWORD *)(v123 + 312) + 40LL) : 0LL;
              if ( *(_WORD *)(*(_QWORD *)(v125 + 16) + 56LL) )
              {
                if ( v123 )
                {
                  v126 = *(_QWORD *)(*(_QWORD *)(v123 + 312) + 40LL);
                }
                else
                {
                  v126 = 0LL;
                }
                IoAddTriageDumpDataBlock(*(_QWORD *)(v126 + 16) + 56LL, (PVOID)2, v112, v113);
                v128 = *(_QWORD *)(a1 + 32);
                if ( v128 )
                {
                  v129 = *(_QWORD *)(*(_QWORD *)(v128 + 312) + 40LL);
                  v130 = v129;
                }
                else
                {
                  v129 = 0LL;
                  v130 = 0LL;
                }
                IoAddTriageDumpDataBlock(
                  *(_QWORD *)(*(_QWORD *)(v129 + 16) + 64LL),
                  (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v130 + 16) + 56LL),
                  v129,
                  v127);
              }
            }
          }
        }
      }
      KeBugCheckEx(0xCAu, 7uLL, *(_QWORD *)(a1 + 32), (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
    }
    return (unsigned int)BugCheckParameter4;
  }
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
  {
    for ( i = (__int64 *)IopPendingEjects; ; i = (__int64 *)*i )
    {
      if ( i == &IopPendingEjects )
      {
        v73 = *(_QWORD *)(a1 + 32);
        if ( v73 )
        {
          IoAddTriageDumpDataBlock(v73, (PVOID)*(unsigned __int16 *)(v73 + 2), v10, v11);
          v76 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
          if ( v76 )
          {
            IoAddTriageDumpDataBlock(v76, (PVOID)(unsigned int)*(__int16 *)(v76 + 2), v74, v75);
            v77 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 56LL);
            if ( *v77 )
            {
              IoAddTriageDumpDataBlock((__int64)v77, (PVOID)2, v74, v75);
              IoAddTriageDumpDataBlock(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 64LL),
                (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 56LL),
                v78,
                v79);
            }
          }
          v80 = *(_QWORD *)(a1 + 32);
          if ( v80 )
          {
            v81 = *(_QWORD *)(v80 + 312);
            if ( *(_QWORD *)(v81 + 40) )
            {
              v82 = *(_QWORD *)(v81 + 40);
              IoAddTriageDumpDataBlock(v82, (PVOID)0x388, v74, v75);
              if ( *(_WORD *)(v82 + 40) )
              {
                IoAddTriageDumpDataBlock(v82 + 40, (PVOID)2, v83, v84);
                IoAddTriageDumpDataBlock(*(_QWORD *)(v82 + 48), (PVOID)*(unsigned __int16 *)(v82 + 40), v85, v86);
              }
              v87 = *(_QWORD *)(a1 + 32);
              if ( v87 )
              {
                v88 = *(_QWORD *)(*(_QWORD *)(v87 + 312) + 40LL);
              }
              else
              {
                v88 = 0LL;
              }
              if ( *(_WORD *)(v88 + 56) )
              {
                if ( v87 )
                {
                  v89 = *(_QWORD *)(*(_QWORD *)(v87 + 312) + 40LL);
                }
                else
                {
                  v89 = 0LL;
                }
                IoAddTriageDumpDataBlock(v89 + 56, (PVOID)2, v83, v84);
                v91 = *(_QWORD *)(a1 + 32);
                if ( v91 )
                {
                  v92 = *(_QWORD *)(*(_QWORD *)(v91 + 312) + 40LL);
                  v93 = v92;
                }
                else
                {
                  v92 = 0LL;
                  v93 = 0LL;
                }
                IoAddTriageDumpDataBlock(*(_QWORD *)(v92 + 64), (PVOID)*(unsigned __int16 *)(v93 + 56), v92, v90);
              }
              v94 = *(_QWORD *)(a1 + 32);
              if ( v94 )
              {
                v95 = *(_QWORD *)(*(_QWORD *)(v94 + 312) + 40LL);
              }
              else
              {
                v95 = 0LL;
              }
              if ( *(_QWORD *)(v95 + 16) )
              {
                v96 = v94 ? *(_QWORD *)(*(_QWORD *)(v94 + 312) + 40LL) : 0LL;
                if ( *(_WORD *)(*(_QWORD *)(v96 + 16) + 56LL) )
                {
                  if ( v94 )
                  {
                    v97 = *(_QWORD *)(*(_QWORD *)(v94 + 312) + 40LL);
                  }
                  else
                  {
                    v97 = 0LL;
                  }
                  IoAddTriageDumpDataBlock(*(_QWORD *)(v97 + 16) + 56LL, (PVOID)2, v83, v84);
                  v99 = *(_QWORD *)(a1 + 32);
                  if ( v99 )
                  {
                    v100 = *(_QWORD *)(*(_QWORD *)(v99 + 312) + 40LL);
                    v101 = v100;
                  }
                  else
                  {
                    v100 = 0LL;
                    v101 = 0LL;
                  }
                  IoAddTriageDumpDataBlock(
                    *(_QWORD *)(*(_QWORD *)(v100 + 16) + 64LL),
                    (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v101 + 16) + 56LL),
                    v100,
                    v98);
                }
              }
            }
          }
        }
        KeBugCheckEx(0xCAu, 6uLL, *(_QWORD *)(a1 + 32), 0LL, 0LL);
      }
      v72 = (int **)i[8];
      if ( v72 )
      {
        if ( PipIsDeviceInDeviceObjectList(*v72, *(_QWORD *)(a1 + 32), 0LL) )
        {
          break;
        }
      }
    }
    if ( a2 == 4 )
    {
      LODWORD(BugCheckParameter4) = IopRemoveRelationFromList(BugCheckParameter3, *(_QWORD *)(a1 + 32));
      IopCancelPendingEject((__int64)i);
      IopMergeRelationLists((__int64)BugCheckParameter3, i[8], 0);
      if ( v133 == 2 )
      {
        IopAddRelationToList((__int64)BugCheckParameter3, *(_QWORD **)(a1 + 32), 2, 0);
      }
      return (unsigned int)BugCheckParameter4;
    }
    if ( a2 )
    {
      LODWORD(BugCheckParameter4) = IopRemoveRelationFromList((__int64 *)i[8], *(_QWORD *)(a1 + 32));
      PipClearDevNodeFlags(a1, 0x80000);
      return (unsigned int)BugCheckParameter4;
    }
    return 3221225473LL;
  }
  result = PnpProcessBusRelations(a1, a2, a3, v5, (ULONG_PTR)BugCheckParameter3);
  if ( (int)result >= 0 )
  {
    v14 = *(_DWORD *)(a1 + 300);
    if ( v14 == 785 || v14 == 784 )
    {
      v14 = *(_DWORD *)(a1 + 304);
    }
    if ( (unsigned int)(v14 - 777) <= 1 || (unsigned int)(v14 - 780) <= 1 )
    {
      v15 = *(_QWORD **)(a1 + 32);
      memset_0(&v134, 0, 0x48uLL);
      v134 = 1819;
      v135 = 3;
      PreviousAffinity = 0LL;
      v16 = PnpSetDeviceAffinityThread((__int64)v15, &PreviousAffinity);
      v17 = IopSynchronousCall(v15, (__int64)&v134, STATUS_NOT_SUPPORTED, 0LL, &P);
      if ( v16 )
      {
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
      if ( v17 >= 0 )
      {
        v25 = (unsigned int *)P;
        if ( P )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= *v25 )
            {
              ExFreePoolWithTag(v25, 0);
              goto LABEL_12;
            }
            BugCheckParameter4 = *(_QWORD *)&v25[2 * j + 2];
            v29 = *(_QWORD *)(BugCheckParameter4 + 312);
            if ( (*(_DWORD *)(v29 + 32) & 2) != 0 || (v30 = *(_QWORD *)(v29 + 40)) == 0 || !*(_QWORD *)(v30 + 16) )
            {
              IoAddTriageDumpDataBlock(
                BugCheckParameter4,
                (PVOID)*(unsigned __int16 *)(BugCheckParameter4 + 2),
                v18,
                v19);
              v33 = *(_QWORD *)(BugCheckParameter4 + 8);
              if ( v33 )
              {
                IoAddTriageDumpDataBlock(v33, (PVOID)(unsigned int)*(__int16 *)(v33 + 2), v31, v32);
                v34 = (_WORD *)(*(_QWORD *)(BugCheckParameter4 + 8) + 56LL);
                if ( *v34 )
                {
                  IoAddTriageDumpDataBlock((__int64)v34, (PVOID)2, v31, v32);
                  IoAddTriageDumpDataBlock(
                    *(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 8) + 64LL),
                    (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter4 + 8) + 56LL),
                    v35,
                    v36);
                }
              }
              v38 = *(_QWORD *)(BugCheckParameter4 + 312);
              v39 = *(_QWORD *)(v38 + 40);
              if ( v39 )
              {
                IoAddTriageDumpDataBlock(*(_QWORD *)(v38 + 40), (PVOID)0x388, v31, v32);
                if ( *(_WORD *)(v39 + 40) )
                {
                  IoAddTriageDumpDataBlock(v39 + 40, (PVOID)2, v40, v41);
                  IoAddTriageDumpDataBlock(*(_QWORD *)(v39 + 48), (PVOID)*(unsigned __int16 *)(v39 + 40), v42, v43);
                }
                v44 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 56LL);
                if ( *v44 )
                {
                  IoAddTriageDumpDataBlock((__int64)v44, (PVOID)2, v40, v41);
                  IoAddTriageDumpDataBlock(
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 64LL),
                    (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 56LL),
                    v45,
                    v46);
                }
                v47 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 16LL);
                if ( v47 && *(_WORD *)(v47 + 56) )
                {
                  IoAddTriageDumpDataBlock(v47 + 56, (PVOID)2, v40, v41);
                  v48 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 16LL);
                  IoAddTriageDumpDataBlock(*(_QWORD *)(v48 + 64), (PVOID)*(unsigned __int16 *)(v48 + 56), v49, v50);
                }
              }
              KeBugCheckEx(0xCAu, 0xBuLL, BugCheckParameter4, 3uLL, 0LL);
            }
            v132 = PnpProcessRelation(v30, a2, 0, v5, (ULONG_PTR)BugCheckParameter3);
            ObfDereferenceObject((PVOID)BugCheckParameter4);
            LODWORD(BugCheckParameter4) = v132;
            v25 = (unsigned int *)P;
            if ( v132 < 0 )
            {
              break;
            }
          }
LABEL_43:
          ExFreePoolWithTag(v25, 0);
          return (unsigned int)BugCheckParameter4;
        }
      }
    }
LABEL_12:
    if ( a2 && (unsigned int)(a2 - 5) > 1 )
    {
      v20 = *(_QWORD **)(a1 + 32);
      memset_0(&v134, 0, 0x48uLL);
      v134 = 1819;
      v135 = 1;
      PreviousAffinity = 0LL;
      v21 = PnpSetDeviceAffinityThread((__int64)v20, &PreviousAffinity);
      v22 = IopSynchronousCall(v20, (__int64)&v134, STATUS_NOT_SUPPORTED, 0LL, &P);
      if ( v21 )
      {
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
      if ( v22 >= 0 )
      {
        v25 = (unsigned int *)P;
        if ( P )
        {
          for ( k = 0; k < *v25; ++k )
          {
            BugCheckParameter4 = *(_QWORD *)&v25[2 * k + 2];
            v51 = *(_QWORD *)(BugCheckParameter4 + 312);
            if ( (*(_DWORD *)(v51 + 32) & 2) != 0 || (v52 = *(_QWORD *)(v51 + 40)) == 0 || !*(_QWORD *)(v52 + 16) )
            {
              IoAddTriageDumpDataBlock(
                BugCheckParameter4,
                (PVOID)*(unsigned __int16 *)(BugCheckParameter4 + 2),
                v23,
                v24);
              v55 = *(_QWORD *)(BugCheckParameter4 + 8);
              if ( v55 )
              {
                IoAddTriageDumpDataBlock(v55, (PVOID)(unsigned int)*(__int16 *)(v55 + 2), v53, v54);
                v56 = (_WORD *)(*(_QWORD *)(BugCheckParameter4 + 8) + 56LL);
                if ( *v56 )
                {
                  IoAddTriageDumpDataBlock((__int64)v56, (PVOID)2, v53, v54);
                  IoAddTriageDumpDataBlock(
                    *(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 8) + 64LL),
                    (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter4 + 8) + 56LL),
                    v57,
                    v58);
                }
              }
              v59 = *(_QWORD *)(BugCheckParameter4 + 312);
              v60 = *(_QWORD *)(v59 + 40);
              if ( v60 )
              {
                IoAddTriageDumpDataBlock(*(_QWORD *)(v59 + 40), (PVOID)0x388, v53, v54);
                if ( *(_WORD *)(v60 + 40) )
                {
                  IoAddTriageDumpDataBlock(v60 + 40, (PVOID)2, v61, v62);
                  IoAddTriageDumpDataBlock(*(_QWORD *)(v60 + 48), (PVOID)*(unsigned __int16 *)(v60 + 40), v63, v64);
                }
                v65 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 56LL);
                if ( *v65 )
                {
                  IoAddTriageDumpDataBlock((__int64)v65, (PVOID)2, v61, v62);
                  IoAddTriageDumpDataBlock(
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 64LL),
                    (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 56LL),
                    v66,
                    v67);
                }
                v68 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 16LL);
                if ( v68 )
                {
                  if ( *(_WORD *)(v68 + 56) )
                  {
                    IoAddTriageDumpDataBlock(v68 + 56, (PVOID)2, v61, v62);
                    v69 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 312) + 40LL) + 16LL);
                    IoAddTriageDumpDataBlock(*(_QWORD *)(v69 + 64), (PVOID)*(unsigned __int16 *)(v69 + 56), v70, v71);
                  }
                }
              }
              KeBugCheckEx(0xCAu, 0xBuLL, BugCheckParameter4, 1uLL, 0LL);
            }
            v132 = PnpProcessRelation(v52, a2, 0, v5, (ULONG_PTR)BugCheckParameter3);
            ObfDereferenceObject((PVOID)BugCheckParameter4);
            LODWORD(BugCheckParameter4) = v132;
            v25 = (unsigned int *)P;
            if ( v132 < 0 )
            {
              goto LABEL_43;
            }
          }
          ExFreePoolWithTag(v25, 0);
        }
      }
    }
    result = PnpProcessDependencyRelations(a1, a2, v133 != 0, v5, (ULONG_PTR)BugCheckParameter3);
    if ( (int)result >= 0 )
    {
      LODWORD(BugCheckParameter4) = 0;
      return (unsigned int)BugCheckParameter4;
    }
  }
  return result;
}
