/*
 * XREFs of ?vAddRoundJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callers:
 *     ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callees:
 *     ?cptAddRound@WIDEPENOBJ@pathwide@@QEAAKAEAVWIDENER@2@AEAVLINEDATA@2@1HHH@Z
 *     ?vAddLeft@WIDENER@pathwide@@IEAAXAEAVEVECTORFX@@H@Z
 *     ?vAddPoint@WIDEPATHOBJ@pathwide@@QEAAXPEBU_POINTFIX@@H@Z
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vVecDrawCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 *     ?vVecPerpCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 */

void __fastcall pathwide::WIDENER::vAddRoundJoin(pathwide::WIDENER *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // r9
  int v8; // r14d
  int v9; // r13d
  __int64 v10; // r15
  struct pathwide::LINEDATA *v11; // rdx
  int v12; // eax
  __int64 v13; // r12
  _DWORD *v14; // rdx
  _DWORD *v15; // rsi
  unsigned int v16; // edx
  _DWORD *v17; // rcx
  struct pathwide::LINEDATA *v18; // r9
  struct pathwide::LINEDATA *v19; // r8
  pathwide::WIDEPENOBJ *v20; // rcx
  int v21; // eax
  _QWORD *v22; // rcx
  int v23; // r15d
  _DWORD *v24; // rdx
  int v25; // edx
  _DWORD *v26; // rcx
  _DWORD *v27; // rdx
  _DWORD *v28; // rdx
  pathwide::WIDEPATHOBJ *v29; // rcx
  __int64 v30; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v31[8]; // [rsp+48h] [rbp-40h] BYREF
  int v32; // [rsp+90h] [rbp+8h]

  v2 = *((_QWORD *)this + 88);
  v3 = *((_QWORD *)this + 89);
  v5 = *(int *)(v3 + 48);
  v6 = *(int *)(v3 + 52);
  v7 = *(int *)(v2 + 48);
  if ( (int)(v7 ^ v5 ^ v6 ^ *(_DWORD *)(v2 + 52)) < 0 )
  {
    v8 = ((unsigned int)v7 ^ (unsigned int)v6) >> 31;
  }
  else
  {
    v8 = v7 * v6 < v5 * *(int *)(v2 + 52);
  }
  if ( (*((_DWORD *)this + 10) & 0x10) != 0 || a2 )
  {
    if ( (*(_DWORD *)v2 & 8) == 0 )
    {
      pathwide::WIDENER::vVecDrawCompute(this, (struct pathwide::LINEDATA *)v2);
    }
    v9 = 0;
    v10 = *(_QWORD *)(*((_QWORD *)this + 88) + 72LL);
  }
  else
  {
    if ( (*(_DWORD *)v2 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, (struct pathwide::LINEDATA *)v2);
    }
    v9 = 1;
    v10 = *(_QWORD *)(*((_QWORD *)this + 88) + 64LL);
  }
  v11 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 89);
  v30 = v10;
  v12 = *(_DWORD *)v11;
  if ( v9 )
  {
    if ( (v12 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, v11);
    }
    v13 = *(_QWORD *)(*((_QWORD *)this + 89) + 64LL);
  }
  else
  {
    if ( (v12 & 8) == 0 )
    {
      pathwide::WIDENER::vVecDrawCompute(this, v11);
    }
    v13 = *(_QWORD *)(*((_QWORD *)this + 89) + 72LL);
  }
  v14 = (_DWORD *)*((_QWORD *)this + 157);
  v15 = (_DWORD *)((char *)this + 692);
  v31[0] = v13;
  if ( (unsigned __int64)v14 >= *((_QWORD *)this + 158) )
  {
    pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
      (pathwide::WIDENER *)((char *)this + 1128),
      (const struct _POINTFIX *)((char *)this + 692),
      (struct EVECTORFX *)&v30,
      0);
    v16 = HIDWORD(v10);
  }
  else
  {
    *v14 = v10 + *v15;
    v16 = HIDWORD(v10);
    *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = HIDWORD(v10) + *((_DWORD *)this + 174);
    *((_QWORD *)this + 157) += 8LL;
  }
  v17 = (_DWORD *)*((_QWORD *)this + 138);
  if ( (unsigned __int64)v17 >= *((_QWORD *)this + 139) )
  {
    pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
      (pathwide::WIDENER *)((char *)this + 976),
      (const struct _POINTFIX *)((char *)this + 692),
      (struct EVECTORFX *)&v30,
      1);
    v16 = HIDWORD(v10);
  }
  else
  {
    *v17 = *v15 - v10;
    *(_DWORD *)(*((_QWORD *)this + 138) + 4LL) = *((_DWORD *)this + 174) - v16;
    *((_QWORD *)this + 138) += 8LL;
  }
  if ( __PAIR64__(v16, v10) != v13 )
  {
    v18 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 89);
    v19 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 88);
    v20 = (pathwide::WIDENER *)((char *)this + 816);
    if ( v8 )
    {
      v21 = pathwide::WIDEPENOBJ::cptAddRound(v20, this, v19, v18, v8, v9, v9);
      v22 = (_QWORD *)*((_QWORD *)this + 138);
      v23 = v21;
      if ( (unsigned __int64)v22 >= *((_QWORD *)this + 139) )
      {
        pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
          (pathwide::WIDENER *)((char *)this + 976),
          (const struct _POINTFIX *)((char *)this + 692),
          0LL,
          0);
      }
      else
      {
        *v22 = *(_QWORD *)v15;
        *((_QWORD *)this + 138) += 8LL;
      }
      if ( (*((_DWORD *)this + 10) & 0x10) != 0 )
      {
        goto LABEL_20;
      }
      pathwide::WIDENER::vAddLeft(this, (struct EVECTORFX *)v31);
      if ( v23 )
      {
        pathwide::WIDEPENOBJ::cptAddRound(
          (pathwide::WIDENER *)((char *)this + 816),
          this,
          *((struct pathwide::LINEDATA **)this + 89),
          *((struct pathwide::LINEDATA **)this + 88),
          v8 ^ 1,
          v9,
          v9);
      }
      pathwide::WIDENER::vAddLeft(this, (struct EVECTORFX *)&v30);
      v29 = (pathwide::WIDENER *)((char *)this + 976);
    }
    else
    {
      v32 = pathwide::WIDEPENOBJ::cptAddRound(v20, this, v19, v18, 0, v9, v9);
      pathwide::WIDEPATHOBJ::vAddPoint(
        (pathwide::WIDENER *)((char *)this + 1128),
        (const struct _POINTFIX *)((char *)this + 692));
      if ( (*((_DWORD *)this + 10) & 0x10) != 0 )
      {
LABEL_20:
        v24 = (_DWORD *)*((_QWORD *)this + 157);
        if ( (unsigned __int64)v24 >= *((_QWORD *)this + 158) )
        {
          pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
            (pathwide::WIDENER *)((char *)this + 1128),
            (const struct _POINTFIX *)((char *)this + 692),
            (struct EVECTORFX *)v31,
            0);
          v25 = HIDWORD(v13);
        }
        else
        {
          *v24 = v13 + *v15;
          v25 = HIDWORD(v13);
          *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = HIDWORD(v13) + *((_DWORD *)this + 174);
          *((_QWORD *)this + 157) += 8LL;
        }
        v26 = (_DWORD *)*((_QWORD *)this + 138);
        if ( (unsigned __int64)v26 >= *((_QWORD *)this + 139) )
        {
          pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
            (pathwide::WIDENER *)((char *)this + 976),
            (const struct _POINTFIX *)((char *)this + 692),
            (struct EVECTORFX *)v31,
            1);
        }
        else
        {
          *v26 = *v15 - v13;
          *(_DWORD *)(*((_QWORD *)this + 138) + 4LL) = *((_DWORD *)this + 174) - v25;
          *((_QWORD *)this + 138) += 8LL;
        }
        return;
      }
      v27 = (_DWORD *)*((_QWORD *)this + 157);
      if ( (unsigned __int64)v27 >= *((_QWORD *)this + 158) )
      {
        pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
          (pathwide::WIDENER *)((char *)this + 1128),
          (const struct _POINTFIX *)((char *)this + 692),
          (struct EVECTORFX *)v31,
          0);
      }
      else
      {
        *v27 = v13 + *v15;
        *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = *((_DWORD *)this + 174) + HIDWORD(v13);
        *((_QWORD *)this + 157) += 8LL;
      }
      if ( v32 )
      {
        pathwide::WIDEPENOBJ::cptAddRound(
          (pathwide::WIDENER *)((char *)this + 816),
          this,
          *((struct pathwide::LINEDATA **)this + 89),
          *((struct pathwide::LINEDATA **)this + 88),
          1,
          v9,
          v9);
      }
      v28 = (_DWORD *)*((_QWORD *)this + 157);
      if ( (unsigned __int64)v28 >= *((_QWORD *)this + 158) )
      {
        pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
          (pathwide::WIDENER *)((char *)this + 1128),
          (const struct _POINTFIX *)((char *)this + 692),
          (struct EVECTORFX *)&v30,
          0);
      }
      else
      {
        *v28 = v10 + *v15;
        *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = *((_DWORD *)this + 174) + HIDWORD(v10);
        *((_QWORD *)this + 157) += 8LL;
      }
      v29 = (pathwide::WIDENER *)((char *)this + 1128);
    }
    pathwide::WIDEPATHOBJ::vAddPoint(v29, (const struct _POINTFIX *)((char *)this + 692));
    goto LABEL_20;
  }
}
