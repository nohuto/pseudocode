/*
 * XREFs of IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14017E5A8
 * Callers:
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1400F2B60 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x140124588 (IsIntersectingRange.c)
 *     IsRangeFullyContained @ 0x140156784 (IsRangeFullyContained.c)
 */

char __fastcall IsPermittedByAdjacentFilterOrByNoBlockingFilter(
        _WORD *a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __int64 *a5)
{
  _WORD *v6; // r10
  char result; // al
  __int16 v8; // r15
  __int128 v9; // xmm0
  __int64 v10; // xmm2_8
  __int64 v11; // rbx
  __int64 v12; // r14
  __int128 v13; // xmm3
  __int64 v14; // rdi
  __int64 FilterPortRange; // rax
  int v16; // edi
  __int64 v17; // xmm0_8
  __int16 v18; // r10
  int v19; // r11d
  __int16 v20; // r12
  __int128 v21; // xmm4
  __int16 v22; // r10
  int v23; // r11d
  __int128 v24; // xmm4
  bool v25; // zf
  __int16 v26; // r10
  __int128 v27; // [rsp+28h] [rbp-A1h] BYREF
  __int64 v28; // [rsp+38h] [rbp-91h]
  __int16 v29; // [rsp+40h] [rbp-89h]
  int v30; // [rsp+42h] [rbp-87h]
  __int16 v31; // [rsp+46h] [rbp-83h]
  __int64 v32; // [rsp+48h] [rbp-81h] BYREF
  __int16 v33; // [rsp+50h] [rbp-79h]
  _BYTE v34[22]; // [rsp+52h] [rbp-77h]
  __int128 v35; // [rsp+68h] [rbp-61h] BYREF
  __int64 v36; // [rsp+78h] [rbp-51h]
  __int16 v37; // [rsp+80h] [rbp-49h]
  int v38; // [rsp+82h] [rbp-47h]
  __int16 v39; // [rsp+86h] [rbp-43h]
  __int64 v40; // [rsp+88h] [rbp-41h] BYREF
  __int16 v41; // [rsp+90h] [rbp-39h]
  _OWORD v42[2]; // [rsp+92h] [rbp-37h]
  _BYTE v43[22]; // [rsp+B2h] [rbp-17h]
  _BYTE v44[10]; // [rsp+C8h] [rbp-1h] BYREF
  _OWORD v45[4]; // [rsp+D2h] [rbp+9h]
  __int16 v47; // [rsp+130h] [rbp+67h]
  __int64 v48; // [rsp+138h] [rbp+6Fh]

  v48 = a3;
  v47 = a2;
  v6 = a1;
  result = 1;
  v8 = *((_WORD *)a5 + 4);
  v9 = *(_OWORD *)((char *)a5 + 10);
  v10 = a5[3];
LABEL_2:
  v11 = *a5;
  v12 = 0LL;
  *(_OWORD *)v43 = v9;
  *(_QWORD *)&v43[14] = v10;
  v13 = *(_OWORD *)v43;
  while ( (unsigned int)v12 < a4 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 8 * v12) + 24LL);
    FilterPortRange = GetFilterPortRange((__int64)v44, v6, a2, v14);
    v16 = *(_DWORD *)(v14 + 40);
    v17 = *(_QWORD *)(FilterPortRange + 16);
    v18 = *(_WORD *)(FilterPortRange + 24);
    v19 = *(_DWORD *)(FilterPortRange + 26);
    v20 = *(_WORD *)(FilterPortRange + 30);
    v21 = *(_OWORD *)FilterPortRange;
    if ( v16 == 4097 )
    {
      *(_OWORD *)v34 = v13;
      v29 = v18;
      *(_QWORD *)&v34[14] = v10;
      v27 = v21;
      v28 = v17;
      v30 = v19;
      v31 = v20;
      v32 = v11;
      v33 = v8;
      if ( IsIntersectingRange((__int64)&v32, (__int64)&v27) )
        return 0;
    }
    if ( v16 == 4098 )
    {
      v42[0] = v13;
      v37 = v18;
      *(_QWORD *)((char *)v42 + 14) = v10;
      v35 = v21;
      v36 = v17;
      v38 = v19;
      v39 = v20;
      v40 = v11;
      v41 = v8;
      if ( IsIntersectingRange((__int64)&v40, (__int64)&v35) )
      {
        *(_OWORD *)v34 = v13;
        v29 = v22;
        *(_QWORD *)&v34[14] = v10;
        v27 = v24;
        v28 = v17;
        v30 = v23;
        v31 = v20;
        v32 = v11;
        v33 = v8;
        v25 = !IsRangeFullyContained((__int64)&v32, (__int64)&v27);
        result = 1;
        if ( !v25 )
          return result;
        v8 = v26 + 1;
        a3 = v48;
        v10 = a5[3];
        a2 = v47;
        v6 = a1;
        v45[0] = *(_OWORD *)((char *)a5 + 10);
        *(_QWORD *)((char *)v45 + 14) = v10;
        v9 = v45[0];
        goto LABEL_2;
      }
    }
    a3 = v48;
    result = 1;
    a2 = v47;
    v12 = (unsigned int)(v12 + 1);
    v6 = a1;
  }
  return result;
}
