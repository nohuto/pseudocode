/*
 * XREFs of TxfValidateLogRecord
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfRollforwardRedo
 *     TxfTransDoNextUndo
 *     TxfWriteUsnRecordsAtCommit
 * Callees:
 *     Feature_1455399226__private_IsEnabledDeviceUsageNoInline
 *     Feature_2798889272__private_IsEnabledDeviceUsageNoInline
 *     Feature_3082264889__private_IsEnabledDeviceUsageNoInline
 *     Feature_3389489465__private_IsEnabledDeviceUsageNoInline
 *     Feature_3484918075__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall TxfValidateLogRecord(unsigned __int16 *a1, int a2)
{
  unsigned int v3; // r8d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  bool v12; // cf
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // ebp
  unsigned int v20; // eax
  __int64 v21; // rdx
  char v22; // si
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // ecx
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned int v49; // eax
  __int64 v50; // rdx
  unsigned int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  unsigned int v55; // eax
  __int64 v56; // rdx
  unsigned int v57; // eax
  __int64 v58; // rdx
  unsigned int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG *v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  BOOL v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rax
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  bool v81; // cf
  __int64 v82; // rcx
  __int64 v83; // rax
  unsigned __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  unsigned __int64 v93; // rax
  unsigned int v94; // eax
  bool v96; // cf
  int v97; // ecx
  int v98; // ecx
  int v99; // ecx
  int v100; // ecx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rcx
  __int64 v112; // rax
  int v113; // ecx
  int v114; // eax
  unsigned int v115; // ecx
  int v116; // ecx
  int v117; // ecx
  int v118; // ecx
  int v119; // ecx
  __int64 v120; // rcx
  __int64 v121; // rax
  unsigned int v122; // r8d
  __int64 v123; // r9
  unsigned int v124; // eax
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rax

  if ( (unsigned int)(a2 - 80) > 0x2FFB0 )
  {
    return 0;
  }
  v3 = *((_DWORD *)a1 + 16);
  if ( v3 != a2 )
  {
    return 0;
  }
  v4 = *a1 - 1;
  if ( !v4 )
  {
    goto LABEL_15;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    goto LABEL_15;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    goto LABEL_15;
  }
  v7 = v6 - 1;
  if ( !v7 || (v8 = v7 - 4) == 0 || (v9 = v8 - 8) == 0 )
  {
    v12 = v3 < 0x60;
    return !v12;
  }
  v10 = v9 - 16;
  if ( !v10 )
  {
    v12 = v3 < 0x70;
    return !v12;
  }
  if ( v10 != 33 )
  {
    return 0;
  }
LABEL_15:
  v13 = *((_DWORD *)a1 + 1);
  if ( v13 > 13 )
  {
    if ( v13 > 19 )
    {
      v116 = v13 - 20;
      if ( !v116 )
      {
        if ( v3 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] )
        {
          return 0;
        }
        if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
        {
          v124 = *((_DWORD *)a1 + 16);
          v125 = a1[45];
          if ( (unsigned int)v125 > v124 )
          {
            return 0;
          }
          v84 = v124 - v125;
LABEL_304:
          if ( 2 * (unsigned __int64)a1[44] > v84 )
          {
            return 0;
          }
          goto LABEL_307;
        }
LABEL_306:
        if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        goto LABEL_307;
      }
      v117 = v116 - 1;
      if ( !v117 )
      {
        goto LABEL_226;
      }
      v118 = v117 - 1;
      if ( v118 )
      {
        v119 = v118 - 1;
        if ( !v119 )
        {
          if ( v3 < 0x60 )
          {
            return 0;
          }
          if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
          {
            v120 = *((unsigned int *)a1 + 16);
            v121 = *((unsigned int *)a1 + 22);
            if ( (unsigned int)v121 > (unsigned int)v120 )
            {
              return 0;
            }
            v39 = v120 - v121;
            v93 = *((unsigned int *)a1 + 23);
            return v93 <= v39;
          }
          v94 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
          return v94 <= *((_DWORD *)a1 + 16);
        }
        if ( v119 != 1 )
        {
          return 0;
        }
        v96 = v3 < 0x54;
        return !v96;
      }
      if ( v3 < 0x58
        || (unsigned int)Feature_3389489465__private_IsEnabledDeviceUsageNoInline() && (a1[41] != 40 || a1[42] < 0x58u) )
      {
        return 0;
      }
      if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
      {
        v122 = *((_DWORD *)a1 + 16);
        v123 = a1[42];
        if ( (unsigned int)v123 > v122 )
        {
          return 0;
        }
        return a1[41] * a1[40] <= (unsigned __int64)v122 - v123;
      }
      v113 = a1[41] * a1[40];
      v114 = a1[42];
    }
    else
    {
      if ( v13 == 19 )
      {
        v96 = v3 < 0x50;
        return !v96;
      }
      v97 = v13 - 14;
      if ( !v97 )
      {
        if ( v3 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
        {
          return 0;
        }
LABEL_307:
        if ( !(unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
        {
          v41 = a1[48];
          v42 = a1[49];
          goto LABEL_314;
        }
        v126 = *((unsigned int *)a1 + 16);
        v127 = a1[49];
        if ( (unsigned int)v127 > (unsigned int)v126 )
        {
          return 0;
        }
        v39 = v126 - v127;
        v40 = a1[48];
        goto LABEL_310;
      }
      v98 = v97 - 1;
      if ( !v98 )
      {
        if ( v3 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
        {
          return 0;
        }
LABEL_242:
        if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
        {
          v103 = *((unsigned int *)a1 + 16);
          v104 = a1[49];
          if ( (unsigned int)v104 > (unsigned int)v103 || 2 * (unsigned __int64)a1[48] > v103 - v104 )
          {
            return 0;
          }
        }
        else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( !(unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
        {
          v41 = a1[52];
          v42 = a1[53];
          goto LABEL_314;
        }
        v105 = *((unsigned int *)a1 + 16);
        v106 = a1[53];
        if ( (unsigned int)v106 > (unsigned int)v105 )
        {
          return 0;
        }
        v39 = v105 - v106;
        v40 = a1[52];
        goto LABEL_310;
      }
      v99 = v98 - 1;
      if ( v99 )
      {
        v100 = v99 - 1;
        if ( v100 )
        {
          if ( v100 != 1 )
          {
            return 0;
          }
          if ( v3 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] )
          {
            return 0;
          }
          if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
          {
            v101 = *((unsigned int *)a1 + 16);
            v102 = a1[45];
            if ( (unsigned int)v102 > (unsigned int)v101 || 2 * (unsigned __int64)a1[44] > v101 - v102 )
            {
              return 0;
            }
          }
          else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
          {
            return 0;
          }
          goto LABEL_242;
        }
      }
      if ( v3 < 0x6C || !*((_QWORD *)a1 + 10) && a1[44] )
      {
        return 0;
      }
      if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
      {
        v107 = *((unsigned int *)a1 + 16);
        v108 = a1[45];
        if ( (unsigned int)v108 > (unsigned int)v107 || 2 * (unsigned __int64)a1[44] > v107 - v108 )
        {
          return 0;
        }
      }
      else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
      {
        v109 = *((unsigned int *)a1 + 16);
        v110 = a1[49];
        if ( (unsigned int)v110 > (unsigned int)v109 || 2 * (unsigned __int64)a1[48] > v109 - v110 )
        {
          return 0;
        }
      }
      else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
      {
        v111 = *((unsigned int *)a1 + 16);
        v112 = a1[53];
        if ( (unsigned int)v112 > (unsigned int)v111 )
        {
          return 0;
        }
        v39 = v111 - v112;
        v93 = a1[52];
        return v93 <= v39;
      }
      v113 = a1[52];
      v114 = a1[53];
    }
    v115 = v114 + v113;
    return v115 <= *((_DWORD *)a1 + 16);
  }
  if ( v13 == 13 )
  {
LABEL_226:
    v96 = v3 < 0x58;
    return !v96;
  }
  if ( v13 > 7 )
  {
    v78 = v13 - 8;
    if ( !v78 )
    {
      v81 = v3 < 0x70;
      goto LABEL_193;
    }
    v79 = v78 - 1;
    if ( !v79 )
    {
      v81 = v3 < 0xB0;
      goto LABEL_193;
    }
    v80 = v79 - 1;
    if ( v80 )
    {
      if ( (unsigned int)(v80 - 1) > 1 )
      {
        return 0;
      }
      v81 = v3 < 0x68;
LABEL_193:
      if ( v81 || !*((_QWORD *)a1 + 10) && a1[44] )
      {
        return 0;
      }
      if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
      {
        v82 = *((unsigned int *)a1 + 16);
        v83 = a1[45];
        if ( (unsigned int)v83 > (unsigned int)v82 )
        {
          return 0;
        }
        v84 = v82 - v83;
        goto LABEL_304;
      }
      goto LABEL_306;
    }
    if ( v3 < 0x94 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v85 = *((unsigned int *)a1 + 16);
      v86 = a1[45];
      if ( (unsigned int)v86 > (unsigned int)v85 || 2 * (unsigned __int64)a1[44] > v85 - v86 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 12) && a1[52] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v87 = *((unsigned int *)a1 + 16);
      v88 = a1[53];
      if ( (unsigned int)v88 > (unsigned int)v87 || 2 * (unsigned __int64)a1[52] > v87 - v88 )
      {
        return 0;
      }
    }
    else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v89 = *((unsigned int *)a1 + 16);
      v90 = *((unsigned int *)a1 + 31);
      if ( (unsigned int)v90 > (unsigned int)v89 || *((unsigned int *)a1 + 32) > (unsigned __int64)(v89 - v90) )
      {
        return 0;
      }
    }
    else if ( (unsigned int)(*((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32)) > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v91 = *((unsigned int *)a1 + 16);
      v92 = *((unsigned int *)a1 + 33);
      if ( (unsigned int)v92 > (unsigned int)v91 )
      {
        return 0;
      }
      v39 = v91 - v92;
      v93 = *((unsigned int *)a1 + 34);
      return v93 <= v39;
    }
    v94 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
    return v94 <= *((_DWORD *)a1 + 16);
  }
  if ( v13 == 7 )
  {
    if ( v3 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    if ( !(unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v41 = a1[44];
      v42 = a1[45];
      goto LABEL_314;
    }
    v76 = *((unsigned int *)a1 + 16);
    v77 = a1[45];
    if ( (unsigned int)v77 > (unsigned int)v76 )
    {
      return 0;
    }
    v39 = v76 - v77;
    v40 = a1[44];
    goto LABEL_310;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( v3 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v63 = *((unsigned int *)a1 + 16);
      v64 = a1[45];
      if ( (unsigned int)v64 > (unsigned int)v63 || 2 * (unsigned __int64)a1[44] > v63 - v64 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 12) && a1[52] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v65 = *((unsigned int *)a1 + 16);
      v66 = a1[53];
      if ( (unsigned int)v66 > (unsigned int)v65 || 2 * (unsigned __int64)a1[52] > v65 - v66 )
      {
        return 0;
      }
    }
    else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v67 = *((unsigned int *)a1 + 16);
      v68 = a1[57];
      if ( (unsigned int)v68 > (unsigned int)v67 || 2 * (unsigned __int64)a1[56] > v67 - v68 )
      {
        return 0;
      }
    }
    else if ( a1[57] + 2 * (unsigned int)a1[56] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v69 = *((unsigned int *)a1 + 16);
      v70 = a1[59];
      if ( (unsigned int)v70 > (unsigned int)v69 || 2 * (unsigned __int64)a1[58] > v69 - v70 )
      {
        return 0;
      }
    }
    else if ( a1[59] + 2 * (unsigned int)a1[58] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    v22 = 1;
    if ( !(unsigned int)Feature_2798889272__private_IsEnabledDeviceUsageNoInline() )
    {
      return v22;
    }
    IsEnabledDeviceUsageNoInline = Feature_3484918075__private_IsEnabledDeviceUsageNoInline();
    v72 = (ULONG *)(a1 + 96);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v73 = *((unsigned int *)a1 + 16);
      v74 = *((unsigned int *)a1 + 47);
      v75 = (unsigned int)v74 <= (unsigned int)v73 && *v72 <= (unsigned __int64)(v73 - v74);
    }
    else
    {
      LODWORD(v74) = *((_DWORD *)a1 + 47);
      v75 = (unsigned int)v74 + *v72 <= *((_DWORD *)a1 + 16);
    }
    if ( v75 && RtlValidRelativeSecurityDescriptor((char *)a1 + (unsigned int)v74, *v72, 0) )
    {
      return v22;
    }
    return 0;
  }
  v15 = v14 - 1;
  if ( !v15 || (v16 = v15 - 1) == 0 )
  {
    if ( v3 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v55 = *((_DWORD *)a1 + 16);
      v56 = a1[45];
      if ( (unsigned int)v56 > v55 || 2 * (unsigned __int64)a1[44] > (unsigned __int64)v55 - v56 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 12) && a1[52] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v57 = *((_DWORD *)a1 + 16);
      v58 = a1[53];
      if ( (unsigned int)v58 > v57 || 2 * (unsigned __int64)a1[52] > (unsigned __int64)v57 - v58 )
      {
        return 0;
      }
    }
    else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v59 = *((_DWORD *)a1 + 16);
      v60 = a1[57];
      if ( (unsigned int)v60 > v59 || 2 * (unsigned __int64)a1[56] > (unsigned __int64)v59 - v60 )
      {
        return 0;
      }
    }
    else if ( a1[57] + 2 * (unsigned int)a1[56] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !(unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v41 = a1[58];
      v42 = a1[59];
      goto LABEL_314;
    }
    v61 = *((unsigned int *)a1 + 16);
    v62 = a1[59];
    if ( (unsigned int)v62 > (unsigned int)v61 )
    {
      return 0;
    }
    v39 = v61 - v62;
    v40 = a1[58];
LABEL_310:
    v93 = 2 * v40;
    return v93 <= v39;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( v3 < 0x104 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v43 = *((unsigned int *)a1 + 16);
      v44 = a1[45];
      if ( (unsigned int)v44 > (unsigned int)v43 || 2 * (unsigned __int64)a1[44] > v43 - v44 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 21) && a1[88] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v45 = *((unsigned int *)a1 + 16);
      v46 = a1[89];
      if ( (unsigned int)v46 > (unsigned int)v45 || 2 * (unsigned __int64)a1[88] > v45 - v46 )
      {
        return 0;
      }
    }
    else if ( a1[89] + 2 * (unsigned int)a1[88] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v47 = *((unsigned int *)a1 + 16);
      v48 = a1[49];
      if ( (unsigned int)v48 > (unsigned int)v47 || 2 * (unsigned __int64)a1[48] > v47 - v48 )
      {
        return 0;
      }
    }
    else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v49 = *((_DWORD *)a1 + 16);
      v50 = a1[51];
      if ( (unsigned int)v50 > v49 || 2 * (unsigned __int64)a1[50] > (unsigned __int64)v49 - v50 )
      {
        return 0;
      }
    }
    else if ( a1[51] + 2 * (unsigned int)a1[50] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v51 = *((_DWORD *)a1 + 16);
      v52 = a1[93];
      if ( (unsigned int)v52 > v51 || 2 * (unsigned __int64)a1[92] > (unsigned __int64)v51 - v52 )
      {
        return 0;
      }
    }
    else if ( a1[93] + 2 * (unsigned int)a1[92] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v53 = *((unsigned int *)a1 + 16);
      v54 = a1[95];
      if ( (unsigned int)v54 > (unsigned int)v53 )
      {
        return 0;
      }
      v39 = v53 - v54;
      v40 = a1[94];
      goto LABEL_310;
    }
    v41 = a1[94];
    v42 = a1[95];
LABEL_314:
    v115 = v42 + 2 * v41;
    return v115 <= *((_DWORD *)a1 + 16);
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( v3 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v31 = *((unsigned int *)a1 + 16);
      v32 = a1[45];
      if ( (unsigned int)v32 > (unsigned int)v31 || 2 * (unsigned __int64)a1[44] > v31 - v32 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v33 = *((unsigned int *)a1 + 16);
      v34 = a1[49];
      if ( (unsigned int)v34 > (unsigned int)v33 || 2 * (unsigned __int64)a1[48] > v33 - v34 )
      {
        return 0;
      }
    }
    else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v35 = *((unsigned int *)a1 + 16);
      v36 = a1[51];
      if ( (unsigned int)v36 > (unsigned int)v35 || 2 * (unsigned __int64)a1[50] > v35 - v36 )
      {
        return 0;
      }
    }
    else if ( a1[51] + 2 * (unsigned int)a1[50] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
    {
      v37 = *((unsigned int *)a1 + 16);
      v38 = a1[85];
      if ( (unsigned int)v38 > (unsigned int)v37 )
      {
        return 0;
      }
      v39 = v37 - v38;
      v40 = a1[84];
      goto LABEL_310;
    }
    v41 = a1[84];
    v42 = a1[85];
    goto LABEL_314;
  }
  if ( v18 != 1 )
  {
    return 0;
  }
  v19 = 180;
  if ( v3 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
  {
    return 0;
  }
  if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
  {
    v20 = *((_DWORD *)a1 + 16);
    v21 = a1[45];
    if ( (unsigned int)v21 > v20 || 2 * (unsigned __int64)a1[44] > (unsigned __int64)v20 - v21 )
    {
      return 0;
    }
  }
  else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
  {
    v23 = *((_DWORD *)a1 + 16);
    v24 = a1[49];
    if ( (unsigned int)v24 > v23 || 2 * (unsigned __int64)a1[48] > (unsigned __int64)v23 - v24 )
    {
      return 0;
    }
  }
  else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
  {
    v25 = *((unsigned int *)a1 + 16);
    v26 = *((unsigned int *)a1 + 29);
    if ( (unsigned int)v26 > (unsigned int)v25 || *((unsigned int *)a1 + 28) > (unsigned __int64)(v25 - v26) )
    {
      return 0;
    }
  }
  else if ( (unsigned int)(*((_DWORD *)a1 + 29) + *((_DWORD *)a1 + 28)) > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  v22 = 1;
  if ( !(unsigned int)Feature_3082264889__private_IsEnabledDeviceUsageNoInline()
    || (v27 = *((unsigned int *)a1 + 28), (unsigned int)v27 <= 0x2000)
    && v27 <= ~*((_QWORD *)a1 + 13)
    && ((*(_BYTE *)a1 & 0x41) != 1 || (_DWORD)v27 || (*((_DWORD *)a1 + 30) & 1) != 0) )
  {
    if ( (unsigned int)Feature_1455399226__private_IsEnabledDeviceUsageNoInline() )
    {
      v28 = *((_DWORD *)a1 + 38);
      if ( v28 <= 0x10 && v28 << 12 >= *((_DWORD *)a1 + 40) )
      {
        if ( (unsigned int)Feature_3484918075__private_IsEnabledDeviceUsageNoInline() )
        {
          v29 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v29 >= 0x80 )
          {
            v30 = *a1 == 1 ? 0LL : 2LL * (unsigned int)(8 * *((_DWORD *)a1 + 38) - 8);
            if ( v30 + 52 <= (unsigned __int64)(v29 - 128) )
            {
              return v22;
            }
          }
        }
        else
        {
          if ( *a1 != 1 )
          {
            v19 = 16 * *((_DWORD *)a1 + 38) + 164;
          }
          if ( v19 <= *((_DWORD *)a1 + 16) )
          {
            return v22;
          }
        }
      }
    }
    else
    {
      Feature_3484918075__private_IsEnabledDeviceUsageNoInline();
      if ( *((_DWORD *)a1 + 16) >= 0x80u )
      {
        return v22;
      }
    }
  }
  return 0;
}
