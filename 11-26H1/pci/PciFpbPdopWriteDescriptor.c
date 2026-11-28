/*
 * XREFs of PciFpbPdopWriteDescriptor @ 0x140007494
 * Callers:
 *     PciFpbPdopProgramBusNumber @ 0x140017F8C (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopProgramMemory @ 0x140018054 (PciFpbPdopProgramMemory.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x14001B88C (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask @ 0x140020818 (PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask.c)
 */

__int64 __fastcall PciFpbPdopWriteDescriptor(__int64 a1, __int64 a2, int *a3)
{
  int v3; // r9d
  __int64 v4; // r14
  __int64 v5; // rbx
  int v6; // r9d
  int v7; // r9d
  int v8; // edx
  __int64 v9; // rdx
  unsigned int v10; // r11d
  unsigned int v11; // r10d
  unsigned int v12; // r11d
  __int64 v13; // r12
  int v14; // r9d
  char v15; // cl
  unsigned int v16; // r13d
  unsigned int v17; // edi
  __int64 v18; // r10
  unsigned int v19; // esi
  unsigned int v20; // r8d
  __int64 v21; // r9
  unsigned __int64 v22; // r15
  int v23; // r14d
  __int64 v24; // r11
  unsigned __int64 v25; // r10
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  int v29; // r9d
  char v31; // r12
  unsigned __int64 v32; // r13
  int v33; // edi
  char v34; // si
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // r8
  int *v37; // rcx
  bool i; // zf
  BOOLEAN v39; // al
  int v40; // r9d
  int v41; // r9d
  int v42; // r9d
  int v43; // r9d
  unsigned int v44; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v45; // [rsp+24h] [rbp-54h] BYREF
  int v46; // [rsp+28h] [rbp-50h]
  int v47; // [rsp+2Ch] [rbp-4Ch] BYREF
  unsigned int v48; // [rsp+30h] [rbp-48h]
  int v49; // [rsp+34h] [rbp-44h]
  unsigned int v50; // [rsp+38h] [rbp-40h]
  int v51; // [rsp+3Ch] [rbp-3Ch]
  unsigned __int64 v52; // [rsp+40h] [rbp-38h]
  __int64 v53; // [rsp+48h] [rbp-30h]
  __int64 v54; // [rsp+50h] [rbp-28h]
  __int64 v55; // [rsp+58h] [rbp-20h]
  __int64 v56; // [rsp+60h] [rbp-18h]
  int v60; // [rsp+D8h] [rbp+60h] BYREF

  v3 = *a3;
  v47 = 0;
  v44 = 0;
  v4 = a2;
  v60 = 0;
  v5 = a1;
  v45 = 0;
  v6 = v3 - 1;
  if ( v6 )
  {
    v29 = v6 - 1;
    if ( v29 )
    {
      if ( v29 != 1 )
        return 3221225485LL;
      LOBYTE(v7) = *(_BYTE *)(a1 + 23);
      v8 = HIBYTE(*(_DWORD *)(a1 + 60));
      v46 = 0x8000;
    }
    else
    {
      LOWORD(v7) = *(_WORD *)(a1 + 22);
      v8 = HIWORD(*(_DWORD *)(a1 + 60));
      v46 = 0x4000;
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 20) >> 8;
    v8 = *(_DWORD *)(a1 + 60) >> 8;
    v46 = 0;
  }
  v51 = PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask(v7 & 7, v8 & 0xF);
  if ( !v51 )
    return 3221225485LL;
  v56 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v10, v9, &v45);
  v13 = v56;
  if ( !v56 )
    return 3221225485LL;
  v53 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v12, v11, &v44);
  if ( !v53 )
    return 3221225485LL;
  if ( v14 )
  {
    v40 = v14 - 1;
    if ( !v40 )
    {
      v15 = 9;
      goto LABEL_8;
    }
    v41 = v40 - 1;
    if ( !v41 )
    {
      v15 = 10;
      goto LABEL_8;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      v15 = 11;
      goto LABEL_8;
    }
    v43 = v42 - 1;
    if ( !v43 )
    {
      v15 = 12;
      goto LABEL_8;
    }
    if ( v43 == 1 )
    {
      v15 = 13;
      goto LABEL_8;
    }
    return 3221225485LL;
  }
  v15 = 8;
LABEL_8:
  v16 = 1 << (v15 - 5);
  v17 = 1;
  v50 = v16;
  if ( v44 > v45 )
    v17 = 1 << (v44 - v45);
  v18 = v17;
  v19 = 0;
  v54 = v17;
  v44 = v17;
  while ( 1 )
  {
    v48 = v19;
    if ( v19 >= v16 )
      return 0LL;
    v20 = 32 * v19;
    v21 = 1LL << v45;
    if ( 32 * v19 % v17 || 0x20 % v17 )
      return 3221225485LL;
    v22 = v4 + v21 * v20;
    v23 = 0;
    v24 = v13 * v18;
    v55 = v13 * v18;
    v25 = (a2 + v21 * (v18 + v20 - v17 + 32) - v22) / (v13 * v18);
    v52 = v25;
    v49 = (1 << v17) - 1;
    if ( v25 > 0x20 / v17 || !v25 )
      goto LABEL_15;
    v31 = 0;
    v32 = v53;
    v33 = v49;
    v34 = v54;
    do
    {
      v35 = v22 / v32;
      v36 = (v22 + v24 - 1) / v32;
      if ( *a3 == 1 )
      {
        v39 = RtlAreBitsClear((PRTL_BITMAP)(a3 + 2), v35, v36 - v35 + 1);
        v25 = v52;
        v24 = v55;
      }
      else
      {
        if ( (unsigned int)(*a3 - 2) > 1 )
          goto LABEL_32;
        v37 = (int *)*((_QWORD *)a3 + 1);
        for ( i = v37 == a3 + 2; ; i = v37 == a3 + 2 )
        {
          v39 = 0;
          if ( i )
            v37 = 0LL;
          if ( !v37 )
            break;
          if ( *((_QWORD *)v37 + 3) <= v35 && *((_QWORD *)v37 + 4) >= v36 )
          {
            v39 = 1;
            break;
          }
          v37 = *(int **)v37;
        }
      }
      if ( v39 )
        v23 |= v33 << v31;
LABEL_32:
      v22 += v24;
      v31 += v34;
      v52 = --v25;
    }
    while ( v25 );
    v5 = a1;
    v17 = v44;
    v19 = v48;
    v16 = v50;
    v13 = v56;
LABEL_15:
    v47 = v46 | (unsigned __int8)(v51 & v19);
    *(_DWORD *)(v5 + 44) = v47;
    PciWriteDeviceConfig(*(_QWORD *)v5, (unsigned __int8 *)&v47, *(unsigned __int8 *)(*(_QWORD *)v5 + 65LL) + 28, 4u);
    v26 = *(_QWORD *)v5;
    v60 = 0;
    PciReadDeviceConfig(v26, (unsigned __int8 *)&v60, *(unsigned __int8 *)(v26 + 65) + 32, 4u);
    v27 = v60;
    *(_DWORD *)(v5 + 48) = v60;
    if ( v27 != v23 )
    {
      *(_DWORD *)(v5 + 48) = v23;
      v28 = *(_QWORD *)v5;
      v60 = v23;
      PciWriteDeviceConfig(v28, (unsigned __int8 *)&v60, *(unsigned __int8 *)(v28 + 65) + 32, 4u);
    }
    v4 = a2;
    ++v19;
    v18 = v17;
  }
}
