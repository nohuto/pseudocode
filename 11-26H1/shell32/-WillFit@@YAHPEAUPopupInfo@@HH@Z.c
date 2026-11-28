/*
 * XREFs of ?WillFit@@YAHPEAUPopupInfo@@HH@Z @ 0x18055FD60
 * Callers:
 *     ?_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z @ 0x180560280 (-_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WillFit(struct PopupInfo *a1, int a2, int a3)
{
  int *v3; // r11
  unsigned int v4; // r10d
  int v6; // edx
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // r10
  int v11; // ecx
  __int64 v12; // r8
  int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // edx
  int v19; // edx
  int v20; // ecx
  int *v21; // rax
  int v22; // ecx
  int v23; // edx
  int v24; // r8d

  v3 = (int *)*((_QWORD *)a1 + 6);
  v4 = 0;
  *((_DWORD *)a1 + 10) = 0;
  if ( !a2 )
  {
    v19 = *((_DWORD *)a1 + 1);
    v20 = *((_DWORD *)a1 + 9);
    *((_DWORD *)a1 + 10) = v20 - v19;
    if ( a3 && v20 - v19 >= 0 )
    {
      v20 = v19 - 2;
      *((_DWORD *)a1 + 9) = v19 - 2;
    }
    if ( v20 > v19 )
      return v4;
    v18 = *(_DWORD *)(*((_QWORD *)a1 + 7) + 4LL) - v20;
LABEL_24:
    v3[1] = v18;
    v21 = (int *)*((_QWORD *)a1 + 8);
    v22 = *v3;
    v23 = *((_DWORD *)a1 + 8);
    if ( *v3 <= *v21 )
      v22 = *v21;
    *v3 = v22;
    v24 = v21[2];
    if ( v22 + v23 >= v24 )
      *v3 = v24 + ~v23;
    return 1;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v16 = *((_DWORD *)a1 + 3);
    v17 = *((_DWORD *)a1 + 9);
    *((_DWORD *)a1 + 10) = v17 - v16;
    if ( a3 && v17 - v16 >= 0 )
    {
      v17 = v16 - 2;
      *((_DWORD *)a1 + 9) = v16 - 2;
    }
    if ( v17 > v16 )
      return v4;
    v18 = *(_DWORD *)(*((_QWORD *)a1 + 7) + 12LL);
    goto LABEL_24;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 == 1 && (*((_DWORD *)a1 + 8) <= *((_DWORD *)a1 + 2) || a3) )
    {
      v8 = *(_DWORD *)(*((_QWORD *)a1 + 7) + 8LL) - *((_DWORD *)a1 + 4);
LABEL_11:
      *v3 = v8;
      v10 = *((_QWORD *)a1 + 7);
      v11 = *((_DWORD *)a1 + 5);
      v12 = *((_QWORD *)a1 + 8);
      v13 = *((_DWORD *)a1 + 9);
      v14 = *(_DWORD *)(v10 + 4) - v11;
      v3[1] = v14;
      if ( v13 + v14 >= *(_DWORD *)(v12 + 12) )
      {
        v15 = *(_DWORD *)(v10 + 12) - v13 + v11;
        v3[1] = v15;
        if ( v15 < *(_DWORD *)(v12 + 4) )
          v3[1] = *(_DWORD *)(v12 + 12) + ~v13;
      }
      return 1;
    }
  }
  else
  {
    v9 = *((_DWORD *)a1 + 8);
    if ( v9 <= *(_DWORD *)a1 || a3 )
    {
      v8 = **((_DWORD **)a1 + 7) + ~v9;
      goto LABEL_11;
    }
  }
  return v4;
}
