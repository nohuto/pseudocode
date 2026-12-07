/*
 * XREFs of InverseXformMPORect3
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     <none>
 */

void __fastcall InverseXformMPORect3(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // r9d
  int v5; // r10d
  int v6; // ebx
  int v7; // r11d
  int v8; // r12d
  int v9; // r14d
  int v10; // r13d
  int v11; // r15d
  int v12; // esi
  int v13; // ebp
  int v14; // ecx
  int v15; // r8d
  int v16; // eax
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
  int v20; // eax

  if ( (*a2 & 2) != 0 )
  {
    v4 = a2[7] - a3[2];
  }
  else
  {
    v4 = *a3 - a2[5];
  }
  if ( (*a2 & 1) != 0 )
  {
    v5 = a2[8] - a3[3];
  }
  else
  {
    v5 = a3[1] - a2[6];
  }
  v6 = a2[7] - a2[5];
  if ( v6 > 0 )
  {
    v7 = a2[8] - a2[6];
    if ( v7 > 0 )
    {
      v8 = a2[1];
      v9 = a2[3] - v8;
      v10 = a2[2];
      v11 = a2[4] - v10;
      v12 = a3[2] - *a3;
      v13 = a3[3] - a3[1];
      if ( a2[13] != 1 )
      {
        switch ( a2[13] )
        {
          case 2:
            v17 = v5 * v9 / v7 + v8;
            v18 = v11 * (v6 - v12 - v4) / v6 + v10;
            a1[2] = v17 + v9 * v13 / v7;
            v19 = v11 * v12 / v6;
            break;
          case 3:
            v17 = v9 * (v6 - v12 - v4) / v6 + v8;
            v18 = v11 * (v7 - v13 - v5) / v7 + v10;
            a1[2] = v17 + v9 * v12 / v6;
            v19 = v11 * v13 / v7;
            break;
          case 4:
            v14 = v9 * (v7 - v13 - v5) / v7 + v8;
            v15 = v4 * v11 / v6 + v10;
            a1[2] = v14 + v9 * v13 / v7;
            v16 = v11 * v12 / v6;
            goto LABEL_18;
          default:
            return;
        }
        a1[1] = v18;
        v20 = v18 + v19;
        *a1 = v17;
LABEL_19:
        a1[3] = v20;
        return;
      }
      v14 = v4 * v9 / v6 + v8;
      v15 = v5 * v11 / v7 + v10;
      a1[2] = v14 + v9 * v12 / v6;
      v16 = v11 * v13 / v7;
LABEL_18:
      a1[1] = v15;
      v20 = v15 + v16;
      *a1 = v14;
      goto LABEL_19;
    }
  }
  *(_OWORD *)a1 = *(_OWORD *)(a2 + 1);
}
