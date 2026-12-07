/*
 * XREFs of ?HandleMigrationRotation@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4SnapRegion@@@std@@W4SnapRegion@@AEBUCRect@Geometry@@11H@Z
 * Callers:
 *     ?ComputeMigrationInfo@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4_SHELLSETWINDOWPOS_STATE@@@std@@AEBUCRect@Geometry@@00H@Z
 * Callees:
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     __security_check_cookie
 *     SnapLayoutHelpers::RotateWindowExtent
 */

__int64 __fastcall SnapLayoutHelpers::HandleMigrationRotation(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        int a6)
{
  int v6; // r10d
  int v10; // r8d
  int v11; // r9d
  unsigned int *v12; // r12
  unsigned int *v13; // r15
  unsigned int *v14; // r14
  bool v15; // r11
  bool v16; // al
  unsigned int v17; // ebx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ebx
  int v21; // r8d
  int v22; // ecx
  unsigned int v23; // ebx
  int v24; // r8d
  int v25; // ecx
  unsigned int v26; // ebx
  int v27; // r8d
  int v28; // eax
  int v29; // r9d
  int v30; // r8d
  int v31; // ecx
  unsigned int v32; // edx
  int v33; // eax
  int v34; // r8d
  int v35; // r9d
  int v36; // ecx
  unsigned int v37; // edx
  int v38; // eax
  int v39; // r8d
  int v40; // r9d
  int v41; // ecx
  unsigned int v42; // edx
  __int64 result; // rax
  __int128 v45; // [rsp+38h] [rbp-18h] BYREF

  v6 = a4[1];
  v10 = a4[3];
  v11 = a4[2] - *a4;
  v12 = a5 + 3;
  v13 = a5 + 1;
  v14 = a5 + 2;
  v45 = 0LL;
  v15 = v11 > v10 - v6 && (int)(*v12 - *v13) > (int)(*v14 - *a5);
  v16 = v10 - v6 > v11 && (int)(*v14 - *a5) > (int)(*v12 - *v13);
  if ( v15 )
  {
    v17 = *v14;
    v18 = a3[1] - v6;
    if ( v18 > a6 )
    {
      v17 -= MulDiv(v18, v17 - *a5, v10 - v6);
    }
    v19 = *a3 - *a4;
    DWORD2(v45) = v17;
    v20 = *v13;
    if ( v19 > a6 )
    {
      v20 += MulDiv(v19, a5[3] - v20, a4[2] - *a4);
    }
    v21 = a4[3];
    v22 = v21 - a3[3];
    DWORD1(v45) = v20;
    v23 = *a5;
    if ( v22 > a6 )
    {
      v23 += MulDiv(v22, a5[2] - v23, v21 - a4[1]);
    }
    v24 = a4[2];
    v25 = v24 - a3[2];
    LODWORD(v45) = v23;
    v26 = a5[3];
    if ( v25 > a6 )
    {
      v26 -= MulDiv(v25, v26 - a5[1], v24 - *a4);
    }
    HIDWORD(v45) = v26;
    v27 = a6;
    goto LABEL_21;
  }
  if ( v16 )
  {
    v28 = SnapLayoutHelpers::RotateWindowExtent(a3[1] - v6, *a5, v10 - v6, *v14 - *a5, 0, a6);
    v29 = *v12 - *v13;
    v30 = a4[2] - *a4;
    v31 = *a3 - *a4;
    v32 = *v12;
    LODWORD(v45) = v28;
    v33 = SnapLayoutHelpers::RotateWindowExtent(v31, v32, v30, v29, 1, a6);
    v34 = a4[3] - a4[1];
    v35 = *v14 - *a5;
    v36 = a4[3] - a3[3];
    v37 = *v14;
    HIDWORD(v45) = v33;
    v38 = SnapLayoutHelpers::RotateWindowExtent(v36, v37, v34, v35, 1, a6);
    v39 = a4[2] - *a4;
    v40 = *v12 - *v13;
    v41 = a4[2] - a3[2];
    v42 = *v13;
    DWORD2(v45) = v38;
    DWORD1(v45) = SnapLayoutHelpers::RotateWindowExtent(v41, v42, v39, v40, 0, a6);
    v27 = a6;
LABEL_21:
    a2 = dword_1807CF5E0[(unsigned int)SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v45, a5, v27)];
  }
  result = a1;
  *(_OWORD *)a1 = v45;
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}
