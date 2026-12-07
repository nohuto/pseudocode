/*
 * XREFs of ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callers:
 *     ?bWiden@WIDENER@pathwide@@IEAAHXZ
 * Callees:
 *     ?bComputeIntersect@pathwide@@YAHPEAVEVECTORFX@@0000@Z
 *     ?bMiterInLimit@WIDENER@pathwide@@IEAAHVEVECTORFX@@@Z
 *     ?bTurnLeftRandom@pathwide@@YAHPEAVEVECTORFX@@0@Z
 *     ?vAddLeft@WIDENER@pathwide@@IEAAXAEAVEVECTORFX@@H@Z
 *     ?vAddPoint@WIDEPATHOBJ@pathwide@@QEAAXPEAU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vAddPoint@WIDEPATHOBJ@pathwide@@QEAAXPEBU_POINTFIX@@H@Z
 *     ?vAddRoundJoin@WIDENER@pathwide@@IEAAXH@Z
 *     ?vecInPerp@WIDENER@pathwide@@IEAA?AVEVECTORFX@@XZ
 *     ?vecOutPerp@WIDENER@pathwide@@IEAA?AVEVECTORFX@@XZ
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vVecPerpCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 */

void __fastcall pathwide::WIDENER::vAddJoin(pathwide::WIDENER *this, int a2, struct EVECTORFX *a3)
{
  int v3; // eax
  struct EVECTORFX *v5; // rdx
  int *v6; // rbx
  BOOL v7; // eax
  int v8; // ecx
  struct pathwide::LINEDATA *v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  _DWORD *v12; // rcx
  _DWORD *v13; // r15
  __int64 v14; // rdi
  int v15; // edx
  _DWORD *v16; // r8
  int v17; // r12d
  __int64 v18; // rdx
  struct EVECTORFX *v19; // r9
  int v20; // ebx
  _DWORD *v21; // rdx
  pathwide::WIDEPATHOBJ *v22; // rcx
  _DWORD *v23; // rcx
  _DWORD *v24; // rdx
  BOOL v25; // r14d
  pathwide::WIDEPATHOBJ *v26; // rcx
  _QWORD v27[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v28; // [rsp+80h] [rbp+40h] BYREF
  __int64 v29; // [rsp+90h] [rbp+50h] BYREF
  __int64 v30; // [rsp+98h] [rbp+58h] BYREF

  v3 = *((_DWORD *)this + 320);
  if ( !v3 || a2 )
  {
    pathwide::WIDENER::vAddRoundJoin(this, a2);
    return;
  }
  v5 = (struct EVECTORFX *)(*((_QWORD *)this + 89) + 48LL);
  if ( v3 != 1 )
  {
    v6 = (int *)*((_QWORD *)this + 88);
    v7 = pathwide::bTurnLeftRandom((pathwide *)(v6 + 12), v5, a3);
    v8 = *v6;
    LODWORD(v28) = v7;
    if ( (v8 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, (struct pathwide::LINEDATA *)v6);
    }
    v9 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 89);
    v10 = *(_QWORD *)(*((_QWORD *)this + 88) + 64LL);
    v11 = *(_DWORD *)v9;
    v29 = v10;
    if ( (v11 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, v9);
    }
    v12 = (_DWORD *)*((_QWORD *)this + 138);
    v13 = (_DWORD *)((char *)this + 692);
    v14 = *(_QWORD *)(*((_QWORD *)this + 89) + 64LL);
    v27[0] = v14;
    if ( (unsigned __int64)v12 >= *((_QWORD *)this + 139) )
    {
      pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
        (pathwide::WIDENER *)((char *)this + 976),
        (const struct _POINTFIX *)((char *)this + 692),
        (struct EVECTORFX *)&v29,
        1);
      v15 = HIDWORD(v29);
    }
    else
    {
      v15 = HIDWORD(v29);
      *v12 = *v13 - v10;
      *(_DWORD *)(*((_QWORD *)this + 138) + 4LL) = *((_DWORD *)this + 174) - v15;
      *((_QWORD *)this + 138) += 8LL;
    }
    v16 = (_DWORD *)*((_QWORD *)this + 157);
    if ( (unsigned __int64)v16 >= *((_QWORD *)this + 158) )
    {
      pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
        (pathwide::WIDENER *)((char *)this + 1128),
        (const struct _POINTFIX *)((char *)this + 692),
        (struct EVECTORFX *)&v29,
        0);
      v15 = HIDWORD(v29);
    }
    else
    {
      *v16 = v10 + *v13;
      *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = v15 + *((_DWORD *)this + 174);
      *((_QWORD *)this + 157) += 8LL;
    }
    v17 = HIDWORD(v27[0]);
    if ( (_DWORD)v10 == (_DWORD)v14 && v15 == HIDWORD(v27[0]) )
    {
      return;
    }
    v18 = *((_QWORD *)this + 88);
    v19 = (struct EVECTORFX *)(*((_QWORD *)this + 89) + 40LL);
    v30 = 0LL;
    if ( pathwide::bComputeIntersect(
           (pathwide *)&v29,
           (struct EVECTORFX *)(v18 + 40),
           (struct EVECTORFX *)v27,
           v19,
           (struct EVECTORFX *)&v30)
      && (v20 = v30, pathwide::WIDENER::bMiterInLimit((__int64)this, v30)) )
    {
      if ( (_DWORD)v28 )
      {
        v21 = (_DWORD *)*((_QWORD *)this + 157);
        if ( (unsigned __int64)v21 >= *((_QWORD *)this + 158) )
        {
          pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
            (pathwide::WIDENER *)((char *)this + 1128),
            (const struct _POINTFIX *)((char *)this + 692),
            (struct EVECTORFX *)&v30,
            0);
        }
        else
        {
          *v21 = v20 + *v13;
          *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = *((_DWORD *)this + 174) + HIDWORD(v30);
          *((_QWORD *)this + 157) += 8LL;
        }
        goto LABEL_21;
      }
      pathwide::WIDENER::vAddLeft(this, (struct EVECTORFX *)&v30);
    }
    else if ( (_DWORD)v28 )
    {
LABEL_21:
      v22 = (pathwide::WIDENER *)((char *)this + 976);
LABEL_22:
      pathwide::WIDEPATHOBJ::vAddPoint(v22, (const struct _POINTFIX *)((char *)this + 692));
      v23 = (_DWORD *)*((_QWORD *)this + 138);
      if ( (unsigned __int64)v23 >= *((_QWORD *)this + 139) )
      {
        pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
          (pathwide::WIDENER *)((char *)this + 976),
          (const struct _POINTFIX *)((char *)this + 692),
          (struct EVECTORFX *)v27,
          1);
      }
      else
      {
        *v23 = *v13 - v14;
        *(_DWORD *)(*((_QWORD *)this + 138) + 4LL) = *((_DWORD *)this + 174) - v17;
        *((_QWORD *)this + 138) += 8LL;
      }
      v24 = (_DWORD *)*((_QWORD *)this + 157);
      if ( (unsigned __int64)v24 >= *((_QWORD *)this + 158) )
      {
        pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
          (pathwide::WIDENER *)((char *)this + 1128),
          (const struct _POINTFIX *)((char *)this + 692),
          (struct EVECTORFX *)v27,
          0);
      }
      else
      {
        *v24 = v14 + *v13;
        *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = v17 + *((_DWORD *)this + 174);
        *((_QWORD *)this + 157) += 8LL;
      }
      return;
    }
    v22 = (pathwide::WIDENER *)((char *)this + 1128);
    goto LABEL_22;
  }
  v25 = pathwide::bTurnLeftRandom((pathwide *)(*((_QWORD *)this + 88) + 48LL), v5, a3);
  pathwide::WIDENER::vecInPerp(this, &v28);
  pathwide::WIDENER::vecOutPerp(this, &v29);
  pathwide::WIDENER::vAddLeft(this, (struct EVECTORFX *)&v28);
  pathwide::WIDEPATHOBJ::vAddPoint(
    (pathwide::WIDENER *)((char *)this + 1128),
    (struct _POINTFIX *)((char *)this + 692),
    (struct EVECTORFX *)&v28,
    0);
  if ( v28 != v29 )
  {
    v26 = (pathwide::WIDENER *)((char *)this + 976);
    if ( !v25 )
    {
      v26 = (pathwide::WIDENER *)((char *)this + 1128);
    }
    pathwide::WIDEPATHOBJ::vAddPoint(v26, (const struct _POINTFIX *)((char *)this + 692));
    pathwide::WIDEPATHOBJ::vAddPoint(
      (pathwide::WIDENER *)((char *)this + 1128),
      (struct _POINTFIX *)((char *)this + 692),
      (struct EVECTORFX *)&v29,
      0);
    pathwide::WIDENER::vAddLeft(this, (struct EVECTORFX *)&v29);
  }
}
