/*
 * XREFs of ?vGetBlendInfo@@YAXKPEAVSURFACE@@KPEAUBLENDINFO@@@Z
 * Callers:
 *     ?pvFillOpaqTableCT@@YAPEAXKKKPEAVSURFACE@@PEAUBLENDINFO@@H@Z
 *     ?vSrcOpaqCopyS8D32Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     ?vSrcTranCopyS8D32Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callees:
 *     memset_0
 */

void __fastcall vGetBlendInfo(int a1, struct SURFACE *a2, int a3, struct BLENDINFO *a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  int *v9; // rdx
  int v10; // edi
  int v11; // r12d
  int v12; // r15d
  int v13; // esi
  int v14; // ebp
  int v15; // r14d
  int v16; // r13d
  unsigned int v17; // eax
  unsigned __int8 *v18; // r9
  void *v19; // r10
  int v20; // r8d
  int v21; // edx
  int v22; // ecx
  int v23; // [rsp+20h] [rbp-88h]
  _DWORD v24[30]; // [rsp+30h] [rbp-78h] BYREF
  int v25; // [rsp+B8h] [rbp+10h]

  memset_0(v24, 0, 0x40uLL);
  v7 = *((_QWORD *)a2 + 16);
  v8 = *((_QWORD *)a2 + 6);
  if ( !v7 )
  {
    v7 = *(_QWORD *)(v8 + 1792);
  }
  v9 = (int *)*(unsigned int *)(v7 + 24);
  if ( ((unsigned __int8)v9 & 2) != 0 )
  {
    v9 = *(int **)(v7 + 112);
    v15 = v9[9] + v9[6] - 8;
    v13 = v9[10] + v9[7] - 8;
    v12 = v9[11] + v9[8] - 8;
    v10 = *v9;
    v14 = v9[1];
    v11 = v9[2];
  }
  else
  {
    v6 = 5LL;
    v10 = 31;
    if ( a1 != 2 )
    {
      v10 = 255;
      v6 = 8LL;
    }
    if ( ((unsigned __int8)v9 & 4) != 0 )
    {
      v15 = v6 - 8;
      v14 = v10 << v6;
      v13 = v6 - 8 + v6;
      v12 = v13 + v6;
      v11 = v10 << v6 << v6;
    }
    else if ( ((unsigned __int8)v9 & 8) != 0 )
    {
      v11 = v10;
      v12 = v6 - 8;
      v13 = v6 - 8 + v6;
      v14 = v10 << v6;
      v15 = v13 + v6;
      v10 = v10 << v6 << v6;
    }
    else
    {
      v11 = v24[8];
      v14 = v24[7];
      v10 = v24[6];
      v12 = v24[5];
      v13 = v24[3];
      v15 = v24[1];
    }
  }
  v16 = 0;
  if ( v15 < 0 )
  {
    v16 = -v15;
    v15 = 0;
  }
  v25 = 0;
  if ( v13 < 0 )
  {
    v25 = -v13;
    v13 = 0;
  }
  v23 = 0;
  if ( v12 < 0 )
  {
    v23 = -v12;
    v12 = 0;
  }
  v17 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v6, v9) + 96) + 13448LL);
  if ( v17 == 1200 )
  {
    v17 = *(_DWORD *)(v8 + 2432);
    if ( !v17 )
    {
      goto LABEL_17;
    }
  }
  if ( v17 < 0x44C )
  {
    v18 = (unsigned __int8 *)&unk_140363AA0;
    v19 = &unk_140363AA0;
    goto LABEL_18;
  }
  if ( v17 < 0x4B0 )
  {
    v18 = (unsigned __int8 *)&unk_14036ABB0;
    v19 = &unk_14036AAB0;
    goto LABEL_18;
  }
  if ( v17 < 0x514 )
  {
LABEL_17:
    v18 = (unsigned __int8 *)&unk_1403639A0;
    v19 = &unk_1403638A0;
  }
  else if ( v17 < 0x578 )
  {
    v18 = (unsigned __int8 *)&unk_1403648A0;
    v19 = &unk_1403647A0;
  }
  else if ( v17 < 0x5DC )
  {
    v18 = (unsigned __int8 *)&unk_140363EA0;
    v19 = &unk_140363DA0;
  }
  else if ( v17 < 0x640 )
  {
    v18 = (unsigned __int8 *)&unk_140364EA0;
    v19 = &unk_140364DA0;
  }
  else if ( v17 < 0x6A4 )
  {
    v18 = (unsigned __int8 *)&unk_1403640A0;
    v19 = &unk_140363FA0;
  }
  else if ( v17 < 0x708 )
  {
    v18 = (unsigned __int8 *)&unk_14036A9B0;
    v19 = &unk_14036A8B0;
  }
  else if ( v17 < 0x76C )
  {
    v18 = (unsigned __int8 *)&unk_1403642A0;
    v19 = &unk_1403641A0;
  }
  else if ( v17 < 0x7D0 )
  {
    v18 = (unsigned __int8 *)&unk_140364CA0;
    v19 = &unk_140364BA0;
  }
  else if ( v17 >= 0x834 )
  {
    if ( v17 < 0x898 )
    {
      v18 = (unsigned __int8 *)&unk_140364AA0;
      v19 = &unk_1403649A0;
    }
    else
    {
      v18 = (unsigned __int8 *)&unk_1403646A0;
      v19 = &unk_1403645A0;
    }
  }
  else
  {
    v18 = (unsigned __int8 *)&unk_140363CA0;
    v19 = &unk_140363BA0;
  }
LABEL_18:
  v20 = v18[(unsigned __int8)((unsigned __int64)((a3 & (unsigned int)v10) << v16) >> v15)];
  v21 = v18[(unsigned __int8)((unsigned __int64)((a3 & (unsigned int)v14) << v25) >> v13)];
  v22 = v18[(unsigned __int8)((unsigned __int64)((a3 & (unsigned int)v11) << v23) >> v12)];
  *((_DWORD *)a4 + 4) = v23;
  *(_DWORD *)a4 = v16;
  *((_DWORD *)a4 + 1) = v15;
  *((_DWORD *)a4 + 2) = v25;
  *((_DWORD *)a4 + 3) = v13;
  *((_DWORD *)a4 + 5) = v12;
  *((_DWORD *)a4 + 6) = v10;
  *((_DWORD *)a4 + 7) = v14;
  *((_DWORD *)a4 + 8) = v11;
  *((_DWORD *)a4 + 9) = v20;
  *((_DWORD *)a4 + 10) = v21;
  *((_DWORD *)a4 + 11) = v22;
  *((_QWORD *)a4 + 6) = v18;
  *((_QWORD *)a4 + 7) = v19;
}
