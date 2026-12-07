/*
 * XREFs of RtlRbRemoveNode
 * Callers:
 *     EtwpRemoveGuidEntryFromTable
 *     EtwpRemoveRegistrationFromTable
 *     LdrpUnloadNode
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpHpLargeFree
 *     RtlpHpPgContextFree
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrRangeCoalesce
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkRemove
 *     RtlRemovePointerMapping
 * Callees:
 *     RtlpRbReportFatalError
 */

BOOLEAN RtlRbRemoveNode(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Node)
{
  $7D93978C745EB1C2D28075BAF55422B4 v3; // dl
  __int64 v5; // r13
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rax
  PRTL_BALANCED_NODE v9; // r15
  unsigned __int64 v10; // rbx
  _RTL_BALANCED_NODE *v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  _RTL_BALANCED_NODE *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  $424C8BBEF8F6C852886B4C6E806B5DB0 v21; // r13
  unsigned __int64 v22; // rbp
  __int64 Root; // rcx
  _BOOL8 v24; // rbp
  unsigned __int64 v25; // rcx
  char v26; // dl
  unsigned __int64 v27; // rax
  _BOOL8 v28; // r11
  _BOOL8 v29; // r13
  $7D93978C745EB1C2D28075BAF55422B4 v30; // cl
  __int64 v31; // rdi
  _QWORD *v32; // r12
  unsigned __int64 v33; // rax
  $7D93978C745EB1C2D28075BAF55422B4 v34; // r15
  unsigned __int64 v35; // rcx
  int v36; // r15d
  __int64 v37; // rcx
  unsigned __int64 v38; // r14
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 *v41; // r14
  __int64 v42; // rbp
  __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rax
  _RTL_BALANCED_NODE *v46; // rcx
  __int64 v47; // rax
  $7D93978C745EB1C2D28075BAF55422B4 v48; // dl
  __int64 v49; // rax
  char v50; // al
  __int64 v51; // rcx
  _RTL_BALANCED_NODE *Min; // rcx
  _RTL_BALANCED_NODE *v53; // rax
  char v54; // al
  __int64 v55; // rcx
  __int64 v56; // rcx
  char v57; // dl
  _BOOL8 v58; // r13
  unsigned __int64 v59; // rax
  $7D93978C745EB1C2D28075BAF55422B4 v60; // r15
  unsigned __int64 v61; // rcx
  int v62; // r15d
  __int64 v63; // rcx
  unsigned __int64 v64; // r14
  __int64 v65; // rax
  unsigned __int64 v66; // rax
  __int64 *v67; // r14
  __int64 v68; // rbp
  __int64 v69; // rdx
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rax
  char v72; // dl
  unsigned __int64 v73; // rcx
  __int64 *v74; // r12
  __int64 v75; // rcx
  PRTL_BALANCED_NODE v76; // rbp
  __int64 v77; // rcx
  unsigned __int64 v78; // r8
  unsigned __int64 v79; // r9
  unsigned __int64 v80; // r10
  __int64 v81; // rcx
  unsigned __int64 v82; // rax
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  unsigned __int64 v85; // rax
  __int64 v86; // r14
  unsigned __int64 v87; // rcx
  int v88; // r15d
  __int64 v89; // rcx
  __int64 v90; // rcx
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rax
  __int64 v93; // rbp
  __int64 v94; // rdx
  unsigned __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rax
  unsigned __int64 v98; // rcx
  bool v99; // cf
  _BOOL8 v101; // [rsp+20h] [rbp-78h]
  __int64 v102; // [rsp+28h] [rbp-70h]
  _BOOL8 v103; // [rsp+30h] [rbp-68h]
  _BOOL8 v104; // [rsp+38h] [rbp-60h]
  _BOOL8 v105; // [rsp+40h] [rbp-58h]
  _BOOL8 v106; // [rsp+A0h] [rbp+8h]
  __int64 v107; // [rsp+A8h] [rbp+10h]
  __int64 v108; // [rsp+B0h] [rbp+18h]
  __int64 v109; // [rsp+B8h] [rbp+20h] BYREF

  v109 = 0LL;
  v3 = Tree->0;
  v5 = (__int64)Node->Children[0];
  if ( (*(_BYTE *)&v3 & 1) != 0 && v5 )
  {
    v5 ^= (unsigned __int64)Node;
  }
  v6 = (__int64)Node->Children[1];
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v6 )
  {
    v6 ^= (unsigned __int64)Node;
  }
  v7 = v6;
  if ( v5 )
  {
    v7 = v5;
  }
  v8 = -v5;
  if ( (-(__int64)(v5 != 0) & v6) != 0 )
  {
    v9 = (PRTL_BALANCED_NODE)v6;
    if ( *(_QWORD *)v6 )
    {
      do
      {
        v83 = (unsigned __int64)v9->Children[0];
        v10 = (unsigned __int64)v9;
        if ( (*(_BYTE *)&v3 & 1) != 0 && v83 )
        {
          v9 = (PRTL_BALANCED_NODE)(v83 ^ (unsigned __int64)v9);
        }
        else
        {
          v9 = v9->Children[0];
        }
      }
      while ( v9->Children[0] );
      v107 = 1LL;
      v108 = 0LL;
      v106 = 0LL;
      v102 = 1LL;
      v101 = 1LL;
    }
    else
    {
      v108 = 1LL;
      v107 = 0LL;
      v101 = 0LL;
      v10 = v6;
      v106 = 1LL;
      v102 = 0LL;
    }
    if ( (*(_BYTE *)&v3 & 1) != 0 && v5 )
    {
      v11 = (_RTL_BALANCED_NODE *)(v5 ^ (unsigned __int64)v9);
    }
    else
    {
      v11 = (_RTL_BALANCED_NODE *)v5;
    }
    v9->Children[0] = v11;
    v12 = *(_QWORD *)(v5 + 16);
    v13 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v13 )
    {
      v13 ^= v5;
    }
    if ( (PRTL_BALANCED_NODE)v13 != Node )
    {
      RtlpRbReportFatalError(v13, (__int64)Node, v5);
    }
    v14 = v5 ^ (unsigned __int64)v9;
    if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
      v14 = (unsigned __int64)v9;
    }
    *(_QWORD *)(v5 + 16) = v14 | v12 & 3;
    v15 = *(_QWORD *)(v6 + 16);
    v16 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v16 )
    {
      v16 ^= v6;
    }
    if ( (PRTL_BALANCED_NODE)v16 != Node )
    {
      RtlpRbReportFatalError(v16, (__int64)Node, v6);
    }
    v17 = v6 ^ (unsigned __int64)v9;
    if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
      v17 = (unsigned __int64)v9;
    }
    *(_QWORD *)(v6 + 16) = v17 | v15 & 3;
    v7 = (__int64)v9->Children[1];
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v7 )
    {
      v7 ^= (unsigned __int64)v9;
    }
    else if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
      v18 = (_RTL_BALANCED_NODE *)v6;
LABEL_23:
      v9->Children[1] = v18;
      v19 = v9->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v19 )
      {
        v19 ^= (unsigned __int64)v9;
      }
      if ( v19 != v10 && (v19 || (PRTL_BALANCED_NODE)v10 != v9) )
      {
        RtlpRbReportFatalError(v19, v10, (__int64)v9);
      }
      v20 = Node->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
      v21 = v9->0;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v20 )
      {
        v20 ^= (unsigned __int64)Node;
      }
      else if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
      {
LABEL_30:
        v9->ParentValue &= 3uLL;
        v9->ParentValue |= v20;
        *(_BYTE *)&v9->0 ^= (*(_BYTE *)&Node->0 ^ *(_BYTE *)&v9->0) & 1;
        v22 = Node->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v22 )
        {
          v72 = *(_BYTE *)&Tree->0 & 1;
          if ( v72 )
          {
            v22 ^= (unsigned __int64)Node;
          }
          v73 = *(_QWORD *)(v22 + 8);
          if ( v72 && v73 )
          {
            v73 ^= v22;
          }
          v74 = (__int64 *)(v22 + 8LL * (v73 == (_QWORD)Node));
          v75 = *v74;
          if ( v72 && v75 )
          {
            v75 ^= v22;
          }
          if ( (PRTL_BALANCED_NODE)v75 != Node )
          {
            RtlpRbReportFatalError(v75, (__int64)Node, v22);
          }
          if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
          {
            v76 = (PRTL_BALANCED_NODE)((unsigned __int64)v9 ^ v22);
          }
          else
          {
            v76 = v9;
          }
          *v74 = (__int64)v76;
        }
        else
        {
          Root = (__int64)Tree->Root;
          if ( (*(_BYTE *)&Tree->0 & 1) != 0 && Root )
          {
            Root ^= (unsigned __int64)Tree;
          }
          if ( (PRTL_BALANCED_NODE)Root != Node )
          {
            RtlpRbReportFatalError(Root, (__int64)Node, (__int64)Tree);
          }
          if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
          {
            Tree->Root = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ (unsigned __int64)v9);
          }
          else
          {
            Tree->Root = v9;
          }
        }
        goto LABEL_36;
      }
      if ( v20 )
      {
        v20 ^= (unsigned __int64)v9;
      }
      goto LABEL_30;
    }
    v18 = (_RTL_BALANCED_NODE *)(v6 ^ (unsigned __int64)v9);
    goto LABEL_23;
  }
  v10 = Node->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
  v26 = *(_BYTE *)&v3 & 1;
  if ( v26 )
  {
    if ( !v10 )
    {
      goto LABEL_133;
    }
    v10 ^= (unsigned __int64)Node;
  }
  if ( v10 )
  {
    v27 = *(_QWORD *)(v10 + 8);
    v9 = Node;
    if ( v26 && v27 )
    {
      v27 ^= v10;
    }
    if ( (PRTL_BALANCED_NODE)v27 == Node )
    {
      v108 = 1LL;
      v107 = 0LL;
      v106 = 1LL;
      v102 = 0LL;
      v101 = 0LL;
LABEL_50:
      v21 = Node->0;
LABEL_36:
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v7 )
      {
        v8 = v7 ^ v10;
      }
      else
      {
        v8 = v7;
      }
      v24 = v108;
      *(_QWORD *)(v10 + 8 * v108) = v8;
      if ( v7 )
      {
        v25 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v25 )
        {
          v25 ^= v7;
        }
        if ( (PRTL_BALANCED_NODE)v25 != v9 )
        {
          RtlpRbReportFatalError(v25, (__int64)v9, v7);
        }
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v10 )
        {
          v10 ^= v7;
        }
        *(_QWORD *)(v7 + 16) = v10;
        return v8;
      }
      if ( (*(_BYTE *)&v21 & 1) != 0 )
      {
        return v8;
      }
      v28 = v107;
      v29 = v102;
      while ( 1 )
      {
        v30 = Tree->0;
        v31 = *(_QWORD *)(v10 + 8 * v29);
        v105 = v28;
        v104 = v28;
        v103 = v24;
        if ( (*(_BYTE *)&v30 & 1) != 0 && v31 )
        {
          v31 ^= v10;
        }
        v32 = (_QWORD *)(v31 + 16);
        if ( (*(_BYTE *)(v31 + 16) & 1) != 0 )
        {
          break;
        }
LABEL_95:
        v47 = *(_QWORD *)v31;
        v48 = v30;
        if ( *(_QWORD *)v31 )
        {
          if ( (*(_BYTE *)&v30 & 1) != 0 )
          {
            v47 ^= v31;
          }
          if ( (*(_BYTE *)(v47 + 16) & 1) != 0 )
          {
            goto LABEL_144;
          }
        }
        v49 = *(_QWORD *)(v31 + 8);
        if ( v49 )
        {
          if ( (*(_BYTE *)&v30 & 1) != 0 )
          {
            v49 ^= v31;
          }
          if ( (*(_BYTE *)(v49 + 16) & 1) != 0 )
          {
LABEL_144:
            v56 = *(_QWORD *)(v31 + 8 * v28);
            v57 = *(_BYTE *)&v48 & 1;
            if ( v57 )
            {
              if ( v56 )
              {
                v56 ^= v31;
                goto LABEL_145;
              }
            }
            else
            {
LABEL_145:
              if ( v56 && (*(_BYTE *)(v56 + 16) & 1) != 0 )
              {
                v58 = v106;
                goto LABEL_148;
              }
            }
            v58 = v106;
            v86 = *(_QWORD *)(v31 + 8 * v106);
            if ( v57 && v86 )
            {
              v86 ^= v31;
            }
            *(_BYTE *)(v86 + 16) &= ~1u;
            v87 = *(_QWORD *)(v86 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            v88 = *(_BYTE *)&Tree->0 & 1;
            if ( v88 && v87 )
            {
              v87 ^= v86;
            }
            if ( v87 != v31 )
            {
              RtlpRbReportFatalError(v87, v31, v86);
            }
            v89 = *(_QWORD *)(v31 + 8 * v24);
            if ( v88 && v89 )
            {
              v89 ^= v31;
            }
            if ( v89 != v86 )
            {
              RtlpRbReportFatalError(v89, v86, v31);
            }
            v90 = *(_QWORD *)(v10 + 8 * v101);
            if ( v88 && v90 )
            {
              v90 ^= v10;
            }
            if ( v90 != v31 )
            {
              RtlpRbReportFatalError(v90, v31, v10);
            }
            v91 = *(_QWORD *)(v31 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v88 && v91 )
            {
              v91 ^= v31;
            }
            if ( v91 != v10 )
            {
              RtlpRbReportFatalError(v91, v10, v31);
            }
            if ( !v88 )
            {
              *(_QWORD *)(v10 + 8 * v101) = v86;
              goto LABEL_261;
            }
            v92 = v10 ^ v86;
            *(_QWORD *)(v10 + 8 * v101) = v10 ^ v86;
            if ( !v10 )
            {
LABEL_261:
              v92 = v10;
            }
            *(_QWORD *)(v86 + 16) &= 3uLL;
            *(_QWORD *)(v86 + 16) |= v92;
            v93 = *(_QWORD *)(v86 + 8 * v101);
            if ( v88 )
            {
              if ( v93 )
              {
                v93 ^= v86;
                goto LABEL_265;
              }
            }
            else
            {
LABEL_265:
              if ( v93 )
              {
                v94 = *(_QWORD *)(v93 + 16);
                v95 = v94 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v88 && v95 )
                {
                  v95 ^= v93;
                }
                if ( v95 != v86 )
                {
                  RtlpRbReportFatalError(v95, v86, v93);
                }
                if ( v88 )
                {
                  v96 = v31 ^ v93;
                }
                else
                {
                  v96 = v31;
                }
                *(_QWORD *)(v93 + 16) = v94 & 3 | v96;
              }
            }
            if ( v88 && v93 )
            {
              v93 ^= v31;
            }
            *(_QWORD *)(v31 + 8 * v103) = v93;
            v97 = v86;
            if ( v88 )
            {
              v97 = v31 ^ v86;
              *(_QWORD *)(v86 + 8 * v101) = v31 ^ v86;
            }
            else
            {
              *(_QWORD *)(v86 + 8 * v101) = v31;
            }
            *(_QWORD *)(v31 + 16) &= 3uLL;
            v56 = v31;
            *(_QWORD *)(v31 + 16) |= v97;
            v31 = v86;
LABEL_148:
            *(_BYTE *)(v31 + 16) ^= (*(_BYTE *)(v10 + 16) ^ *(_BYTE *)(v31 + 16)) & 1;
            *(_BYTE *)(v10 + 16) &= ~1u;
            *(_BYTE *)(v56 + 16) &= ~1u;
            v59 = (unsigned __int64)Tree->Root;
            if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v59 )
            {
              v59 ^= (unsigned __int64)Tree;
            }
            v60 = Tree->0;
            v109 = v59;
            v61 = *(_QWORD *)(v31 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            v62 = *(_BYTE *)&v60 & 1;
            if ( v62 && v61 )
            {
              v61 ^= v31;
            }
            if ( v61 != v10 )
            {
              RtlpRbReportFatalError(v61, v10, v31);
            }
            v63 = *(_QWORD *)(v10 + 8 * v104);
            if ( v62 && v63 )
            {
              v63 ^= v10;
            }
            if ( v63 != v31 )
            {
              RtlpRbReportFatalError(v63, v31, v10);
            }
            v64 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v62 )
            {
              if ( v64 )
              {
                v64 ^= v10;
                goto LABEL_156;
              }
            }
            else
            {
LABEL_156:
              if ( v64 )
              {
                v65 = *(_QWORD *)(v64 + 8);
                if ( v62 && v65 )
                {
                  v65 ^= v64;
                }
                if ( v65 == v10 )
                {
                  if ( v62 )
                  {
                    v66 = v31 ^ v64;
                  }
                  else
                  {
                    v66 = v31;
                  }
                  *(_QWORD *)(v64 + 8) = v66;
                }
                else
                {
                  v84 = *(_QWORD *)v64;
                  if ( v62 && v84 )
                  {
                    v84 ^= v64;
                  }
                  if ( v84 != v10 )
                  {
                    RtlpRbReportFatalError(v84, v10, v64);
                  }
                  if ( v62 )
                  {
                    v85 = v31 ^ v64;
                  }
                  else
                  {
                    v85 = v31;
                  }
                  *(_QWORD *)v64 = v85;
                }
                goto LABEL_162;
              }
            }
            if ( v109 != v10 )
            {
              RtlpRbReportFatalError(v109, v10, (__int64)&v109);
            }
            v109 = v31;
LABEL_162:
            if ( v62 && v64 )
            {
              v64 ^= v31;
            }
            *(_QWORD *)(v31 + 16) &= 3uLL;
            *(_QWORD *)(v31 + 16) |= v64;
            v67 = (__int64 *)(v31 + 8 * v58);
            v68 = *v67;
            if ( v62 )
            {
              if ( v68 )
              {
                v68 ^= v31;
                goto LABEL_166;
              }
            }
            else
            {
LABEL_166:
              if ( v68 )
              {
                v69 = *(_QWORD *)(v68 + 16);
                v70 = v69 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v62 && v70 )
                {
                  v70 ^= v68;
                }
                if ( v70 != v31 )
                {
                  RtlpRbReportFatalError(v70, v31, v68);
                }
                if ( v62 )
                {
                  v71 = v10 ^ v68;
                }
                else
                {
                  v71 = v10;
                }
                *(_QWORD *)(v68 + 16) = v69 & 3 | v71;
              }
            }
            if ( v62 && v68 )
            {
              v68 ^= v10;
            }
            *(_QWORD *)(v10 + 8 * v105) = v68;
            if ( v62 )
            {
              v31 ^= v10;
              *v67 = v31;
            }
            else
            {
              *v67 = v10;
            }
            *(_QWORD *)(v10 + 16) &= 3uLL;
            *(_QWORD *)(v10 + 16) |= v31;
            v8 = v109;
            if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
            {
LABEL_177:
              Tree->Root = (_RTL_BALANCED_NODE *)v8;
              return v8;
            }
            v98 = (unsigned __int64)Tree ^ v109;
            v99 = v109 != 0;
LABEL_335:
            v8 = v98 & -(__int64)v99;
            goto LABEL_177;
          }
        }
        v50 = *(_BYTE *)(v10 + 16);
        if ( (v50 & 1) != 0 )
        {
          LOBYTE(v8) = v50 & 0xFE;
          *(_BYTE *)(v10 + 16) = v8;
          *(_BYTE *)(v31 + 16) |= 1u;
          return v8;
        }
        *(_BYTE *)(v31 + 16) |= 1u;
        v8 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
        {
          if ( !v8 )
          {
            return v8;
          }
          v8 ^= v10;
        }
        if ( !v8 )
        {
          return v8;
        }
        v77 = *(_QWORD *)(v8 + 8);
        v78 = v10;
        v79 = v10;
        v80 = v10;
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v77 )
        {
          v77 ^= v8;
        }
        v10 = v8;
        v28 = v77 != v79;
        v107 = v28;
        v24 = v77 == v79;
        v108 = v24;
        v106 = v77 == v78;
        v29 = v77 != v78;
        v101 = v77 != v80;
      }
      v33 = (unsigned __int64)Tree->Root;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v33 )
      {
        v33 ^= (unsigned __int64)Tree;
      }
      v34 = Tree->0;
      v109 = v33;
      v35 = *v32 & 0xFFFFFFFFFFFFFFFCuLL;
      v36 = *(_BYTE *)&v34 & 1;
      if ( v36 && v35 )
      {
        v35 ^= v31;
      }
      if ( v35 != v10 )
      {
        RtlpRbReportFatalError(v35, v10, v31);
      }
      v37 = *(_QWORD *)(v10 + 8 * v29);
      if ( v36 && v37 )
      {
        v37 ^= v10;
      }
      if ( v37 != v31 )
      {
        RtlpRbReportFatalError(v37, v31, v10);
      }
      v38 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v36 )
      {
        if ( !v38 )
        {
          goto LABEL_225;
        }
        v38 ^= v10;
      }
      if ( v38 )
      {
        v39 = *(_QWORD *)(v38 + 8);
        if ( v36 && v39 )
        {
          v39 ^= v38;
        }
        if ( v39 == v10 )
        {
          if ( v36 )
          {
            v40 = v31 ^ v38;
          }
          else
          {
            v40 = v31;
          }
          *(_QWORD *)(v38 + 8) = v40;
        }
        else
        {
          v81 = *(_QWORD *)v38;
          if ( v36 && v81 )
          {
            v81 ^= v38;
          }
          if ( v81 != v10 )
          {
            RtlpRbReportFatalError(v81, v10, v38);
          }
          if ( v36 )
          {
            v82 = v31 ^ v38;
          }
          else
          {
            v82 = v31;
          }
          *(_QWORD *)v38 = v82;
        }
        goto LABEL_77;
      }
LABEL_225:
      if ( v109 != v10 )
      {
        RtlpRbReportFatalError(v109, v10, (__int64)&v109);
      }
      v109 = v31;
LABEL_77:
      if ( v36 && v38 )
      {
        v38 ^= v31;
      }
      *v32 &= 3uLL;
      *v32 |= v38;
      v41 = (__int64 *)(v31 + 8 * v106);
      v42 = *v41;
      if ( v36 )
      {
        if ( !v42 )
        {
          goto LABEL_88;
        }
        v42 ^= v31;
      }
      if ( v42 )
      {
        v43 = *(_QWORD *)(v42 + 16);
        v44 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v36 && v44 )
        {
          v44 ^= v42;
        }
        if ( v44 != v31 )
        {
          RtlpRbReportFatalError(v44, v31, v42);
        }
        if ( v36 )
        {
          v45 = v10 ^ v42;
        }
        else
        {
          v45 = v10;
        }
        *(_QWORD *)(v42 + 16) = v45 | v43 & 3;
      }
LABEL_88:
      if ( v36 && v42 )
      {
        *(_QWORD *)(v10 + 8 * v29) = v10 ^ v42;
      }
      else
      {
        *(_QWORD *)(v10 + 8 * v29) = v42;
        if ( !v36 )
        {
          *v41 = v10;
LABEL_91:
          *(_QWORD *)(v10 + 16) &= 3uLL;
          *(_QWORD *)(v10 + 16) |= v31;
          v46 = (_RTL_BALANCED_NODE *)v109;
          if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
          {
            v46 = (_RTL_BALANCED_NODE *)(((unsigned __int64)Tree ^ v109) & -(__int64)(v109 != 0));
          }
          Tree->Root = v46;
          *(_BYTE *)v32 &= ~1u;
          *(_BYTE *)(v10 + 16) |= 1u;
          v30 = Tree->0;
          v31 = *(_QWORD *)(v10 + 8 * v29);
          if ( (*(_BYTE *)&v30 & 1) != 0 && v31 )
          {
            v31 ^= v10;
          }
          v28 = v107;
          v24 = v108;
          goto LABEL_95;
        }
      }
      v31 ^= v10;
      *v41 = v31;
      goto LABEL_91;
    }
    v51 = *(_QWORD *)v10;
    if ( v26 && v51 )
    {
      v51 ^= v10;
    }
    if ( (PRTL_BALANCED_NODE)v51 != Node )
    {
      RtlpRbReportFatalError(v51, (__int64)Node, v10);
    }
    Min = Tree->Min;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      if ( Min == (_RTL_BALANCED_NODE *)1 )
      {
        goto LABEL_281;
      }
      v53 = (_RTL_BALANCED_NODE *)((unsigned __int64)Min ^ ((unsigned __int64)Tree | 1));
    }
    else
    {
      v53 = Tree->Min;
    }
    if ( v53 == Node )
    {
      v54 = *(_BYTE *)&Tree->0 & 1;
      v107 = 1LL;
      v102 = 1LL;
      v101 = 1LL;
      if ( v7 )
      {
        if ( v54 )
        {
          Tree->Min = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ v7);
          *(_BYTE *)&Tree->0 |= 1u;
        }
        else
        {
          Tree->Min = (_RTL_BALANCED_NODE *)v7;
        }
      }
      else
      {
        if ( v54 )
        {
          v108 = 0LL;
          v106 = 0LL;
          Tree->Min = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ v10);
          *(_BYTE *)&Tree->0 |= 1u;
          goto LABEL_50;
        }
        Tree->Min = (_RTL_BALANCED_NODE *)v10;
      }
      goto LABEL_121;
    }
LABEL_281:
    v107 = 1LL;
    v102 = 1LL;
    v101 = 1LL;
LABEL_121:
    v106 = 0LL;
    v108 = 0LL;
    goto LABEL_50;
  }
LABEL_133:
  if ( v7 )
  {
    *(_QWORD *)(v7 + 16) = 0LL;
  }
  v55 = (__int64)Tree->Root;
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v55 )
  {
    v55 ^= (unsigned __int64)Tree;
  }
  if ( (PRTL_BALANCED_NODE)v55 != Node )
  {
    RtlpRbReportFatalError(v55, (__int64)Node, (__int64)Tree);
  }
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    v8 = -v7;
    Tree->Min = (_RTL_BALANCED_NODE *)(((unsigned __int64)Tree ^ v7) & -(__int64)(v7 != 0));
    *(_BYTE *)&Tree->0 |= 1u;
  }
  else
  {
    Tree->Min = (_RTL_BALANCED_NODE *)v7;
  }
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    v98 = (unsigned __int64)Tree ^ v7;
    v99 = v7 != 0;
    goto LABEL_335;
  }
  Tree->Root = (_RTL_BALANCED_NODE *)v7;
  return v8;
}
