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
        int a6,
        __int64 a7)
{
  int v7; // r10d
  int v11; // r8d
  int v12; // r9d
  unsigned int *v13; // r12
  unsigned int *v14; // r15
  unsigned int *v15; // r14
  bool v16; // r11
  bool v17; // al
  LONG v18; // ebx
  int v19; // ecx
  int v20; // ecx
  LONG v21; // ebx
  int v22; // r8d
  int v23; // ecx
  LONG v24; // ebx
  int v25; // r8d
  int v26; // ecx
  LONG v27; // ebx
  int v28; // r8d
  LONG v29; // eax
  int v30; // r9d
  int v31; // r8d
  int v32; // ecx
  unsigned int v33; // edx
  LONG v34; // eax
  int v35; // r8d
  int v36; // r9d
  int v37; // ecx
  unsigned int v38; // edx
  LONG v39; // eax
  int v40; // r8d
  int v41; // r9d
  int v42; // ecx
  unsigned int v43; // edx
  __int64 result; // rax
  RECT v46; // [rsp+38h] [rbp-18h] BYREF

  v7 = a4[1];
  v11 = a4[3];
  v12 = a4[2] - *a4;
  v13 = a5 + 3;
  v14 = a5 + 1;
  v15 = a5 + 2;
  v46 = 0LL;
  v16 = v12 > v11 - v7 && (int)(*v13 - *v14) > (int)(*v15 - *a5);
  v17 = v11 - v7 > v12 && (int)(*v15 - *a5) > (int)(*v13 - *v14);
  if ( v16 )
  {
    v18 = *v15;
    v19 = a3[1] - v7;
    if ( v19 > a6 )
    {
      v18 -= MulDiv(v19, v18 - *a5, v11 - v7);
    }
    v20 = *a3 - *a4;
    v46.right = v18;
    v21 = *v14;
    if ( v20 > a6 )
    {
      v21 += MulDiv(v20, a5[3] - v21, a4[2] - *a4);
    }
    v22 = a4[3];
    v23 = v22 - a3[3];
    v46.top = v21;
    v24 = *a5;
    if ( v23 > a6 )
    {
      v24 += MulDiv(v23, a5[2] - v24, v22 - a4[1]);
    }
    v25 = a4[2];
    v26 = v25 - a3[2];
    v46.left = v24;
    v27 = a5[3];
    if ( v26 > a6 )
    {
      v27 -= MulDiv(v26, v27 - a5[1], v25 - *a4);
    }
    v46.bottom = v27;
    v28 = a6;
    goto LABEL_21;
  }
  if ( v17 )
  {
    v29 = SnapLayoutHelpers::RotateWindowExtent(a3[1] - v7, *a5, v11 - v7, *v15 - *a5, 0, a6);
    v30 = *v13 - *v14;
    v31 = a4[2] - *a4;
    v32 = *a3 - *a4;
    v33 = *v13;
    v46.left = v29;
    v34 = SnapLayoutHelpers::RotateWindowExtent(v32, v33, v31, v30, 1, a6);
    v35 = a4[3] - a4[1];
    v36 = *v15 - *a5;
    v37 = a4[3] - a3[3];
    v38 = *v15;
    v46.bottom = v34;
    v39 = SnapLayoutHelpers::RotateWindowExtent(v37, v38, v35, v36, 1, a6);
    v40 = a4[2] - *a4;
    v41 = *v13 - *v14;
    v42 = a4[2] - a3[2];
    v43 = *v14;
    v46.right = v39;
    v46.top = SnapLayoutHelpers::RotateWindowExtent(v42, v43, v40, v41, 0, a6);
    v28 = a6;
LABEL_21:
    a2 = dword_1807CF5E0[(unsigned int)SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v46, a5, v28)];
  }
  result = a1;
  *(RECT *)a1 = v46;
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}
