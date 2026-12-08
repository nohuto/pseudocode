/*
 * XREFs of PciFpbPdopWriteDescriptor
 * Callers:
 *     PciFpbPdopProgramBusNumber
 *     PciFpbPdopProgramMemory
 * Callees:
 *     PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciFpbPdopWriteDescriptor(__int64 a1, __int64 a2, int *a3)
{
  int v3; // r9d
  __int64 v4; // r14
  __int64 v5; // rbx
  int v6; // r9d
  int v7; // r9d
  unsigned int v8; // edx
  int v9; // r11d
  unsigned int v10; // r10d
  int v11; // r11d
  __int64 v12; // r12
  int v13; // r9d
  char v14; // cl
  unsigned int v15; // r13d
  unsigned int v16; // edi
  __int64 v17; // r10
  unsigned int v18; // esi
  unsigned int v19; // r8d
  __int64 v20; // r9
  unsigned __int64 v21; // r15
  int v22; // r14d
  __int64 v23; // r11
  unsigned __int64 v24; // r10
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // r9d
  char v30; // r12
  unsigned __int64 v31; // r13
  int v32; // edi
  char v33; // si
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // r8
  int *v36; // rcx
  bool i; // zf
  BOOLEAN v38; // al
  int v39; // r9d
  int v40; // r9d
  int v41; // r9d
  int v42; // r9d
  unsigned int v43; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v44; // [rsp+24h] [rbp-54h] BYREF
  int v45; // [rsp+28h] [rbp-50h]
  int v46; // [rsp+2Ch] [rbp-4Ch] BYREF
  unsigned int v47; // [rsp+30h] [rbp-48h]
  int v48; // [rsp+34h] [rbp-44h]
  unsigned int v49; // [rsp+38h] [rbp-40h]
  int v50; // [rsp+3Ch] [rbp-3Ch]
  unsigned __int64 v51; // [rsp+40h] [rbp-38h]
  __int64 v52; // [rsp+48h] [rbp-30h]
  __int64 v53; // [rsp+50h] [rbp-28h]
  __int64 v54; // [rsp+58h] [rbp-20h]
  __int64 v55; // [rsp+60h] [rbp-18h]
  int v59; // [rsp+D8h] [rbp+60h] BYREF

  v3 = *a3;
  v46 = 0;
  v43 = 0;
  v4 = a2;
  v59 = 0;
  v5 = a1;
  v44 = 0;
  v6 = v3 - 1;
  if ( v6 )
  {
    v28 = v6 - 1;
    if ( v28 )
    {
      if ( v28 != 1 )
      {
        return 3221225485LL;
      }
      LOBYTE(v7) = *(_BYTE *)(a1 + 23);
      v45 = 0x8000;
    }
    else
    {
      LOWORD(v7) = *(_WORD *)(a1 + 22);
      v45 = 0x4000;
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 20) >> 8;
    v45 = 0;
  }
  v50 = PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask(v7 & 7);
  if ( !v50 )
  {
    return 3221225485LL;
  }
  v55 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v9, v8, (int *)&v44);
  v12 = v55;
  if ( !v55 )
  {
    return 3221225485LL;
  }
  v52 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v11, v10, (int *)&v43);
  if ( !v52 )
  {
    return 3221225485LL;
  }
  if ( v13 )
  {
    v39 = v13 - 1;
    if ( !v39 )
    {
      v14 = 9;
      goto LABEL_8;
    }
    v40 = v39 - 1;
    if ( !v40 )
    {
      v14 = 10;
      goto LABEL_8;
    }
    v41 = v40 - 1;
    if ( !v41 )
    {
      v14 = 11;
      goto LABEL_8;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      v14 = 12;
      goto LABEL_8;
    }
    if ( v42 == 1 )
    {
      v14 = 13;
      goto LABEL_8;
    }
    return 3221225485LL;
  }
  v14 = 8;
LABEL_8:
  v15 = 1 << (v14 - 5);
  v16 = 1;
  v49 = v15;
  if ( v43 > v44 )
  {
    v16 = 1 << (v43 - v44);
  }
  v17 = v16;
  v18 = 0;
  v53 = v16;
  v43 = v16;
  while ( 1 )
  {
    v47 = v18;
    if ( v18 >= v15 )
    {
      return 0LL;
    }
    v19 = 32 * v18;
    v20 = 1LL << v44;
    if ( 32 * v18 % v16 || 0x20 % v16 )
    {
      return 3221225485LL;
    }
    v21 = v4 + v20 * v19;
    v22 = 0;
    v23 = v12 * v17;
    v54 = v12 * v17;
    v24 = (a2 + v20 * (v17 + v19 - v16 + 32) - v21) / (v12 * v17);
    v51 = v24;
    v48 = (1 << v16) - 1;
    if ( v24 > 0x20 / v16 || !v24 )
    {
      goto LABEL_15;
    }
    v30 = 0;
    v31 = v52;
    v32 = v48;
    v33 = v53;
    do
    {
      v34 = v21 / v31;
      v35 = (v21 + v23 - 1) / v31;
      if ( *a3 == 1 )
      {
        v38 = RtlAreBitsClear((PRTL_BITMAP)(a3 + 2), v34, v35 - v34 + 1);
        v24 = v51;
        v23 = v54;
      }
      else
      {
        if ( (unsigned int)(*a3 - 2) > 1 )
        {
          goto LABEL_32;
        }
        v36 = (int *)*((_QWORD *)a3 + 1);
        for ( i = v36 == a3 + 2; ; i = v36 == a3 + 2 )
        {
          v38 = 0;
          if ( i )
          {
            v36 = 0LL;
          }
          if ( !v36 )
          {
            break;
          }
          if ( *((_QWORD *)v36 + 3) <= v34 && *((_QWORD *)v36 + 4) >= v35 )
          {
            v38 = 1;
            break;
          }
          v36 = *(int **)v36;
        }
      }
      if ( v38 )
      {
        v22 |= v32 << v30;
      }
LABEL_32:
      v21 += v23;
      v30 += v33;
      v51 = --v24;
    }
    while ( v24 );
    v5 = a1;
    v16 = v43;
    v18 = v47;
    v15 = v49;
    v12 = v55;
LABEL_15:
    v46 = v45 | (unsigned __int8)(v50 & v18);
    *(_DWORD *)(v5 + 44) = v46;
    PciWriteDeviceConfig(*(_QWORD *)v5, (unsigned __int8 *)&v46, *(unsigned __int8 *)(*(_QWORD *)v5 + 65LL) + 28, 4u);
    v25 = *(_QWORD *)v5;
    v59 = 0;
    PciReadDeviceConfig(v25, (unsigned __int8 *)&v59, *(unsigned __int8 *)(v25 + 65) + 32, 4u);
    v26 = v59;
    *(_DWORD *)(v5 + 48) = v59;
    if ( v26 != v22 )
    {
      *(_DWORD *)(v5 + 48) = v22;
      v27 = *(_QWORD *)v5;
      v59 = v22;
      PciWriteDeviceConfig(v27, (unsigned __int8 *)&v59, *(unsigned __int8 *)(v27 + 65) + 32, 4u);
    }
    v4 = a2;
    ++v18;
    v17 = v16;
  }
}
