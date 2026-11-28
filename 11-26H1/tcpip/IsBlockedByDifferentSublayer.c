/*
 * XREFs of IsBlockedByDifferentSublayer @ 0x1400F26A4
 * Callers:
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1400F2804 (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1400F2B60 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x140124588 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByDifferentSublayer(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int128 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int16 *a7)
{
  __int64 v7; // rdi
  __int64 v10; // r11
  int v11; // r12d
  __int64 v12; // rbx
  __int64 FilterPortRange; // rcx
  __int64 v14; // rax
  unsigned __int16 v15; // r8
  __int64 v16; // xmm0_8
  int v17; // r9d
  __int16 v18; // r10
  unsigned __int16 v19; // dx
  int v20; // r11d
  __int16 v21; // r13
  int v22; // ecx
  char result; // al
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // cx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 v30; // [rsp+28h] [rbp-58h]
  __int64 v31; // [rsp+2Ah] [rbp-56h]
  int v32; // [rsp+32h] [rbp-4Eh]
  __int16 v33; // [rsp+36h] [rbp-4Ah]
  unsigned __int16 v34; // [rsp+38h] [rbp-48h]
  int v35; // [rsp+3Ah] [rbp-46h]
  __int16 v36; // [rsp+3Eh] [rbp-42h]
  _OWORD v37[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v38[32]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 v40; // [rsp+B8h] [rbp+38h]

  v40 = a2;
  v7 = a5;
  v10 = a1;
  v11 = *(_DWORD *)(*(_QWORD *)(a3 + 8LL * a5) + 60LL);
  while ( 1 )
  {
    if ( (unsigned int)v7 >= a6 )
      return 0;
    v12 = *(_QWORD *)(*(_QWORD *)(a3 + 8 * v7) + 24LL);
    FilterPortRange = GetFilterPortRange(v38, v10, a2, v12);
    v14 = *(_QWORD *)FilterPortRange;
    v15 = *(_WORD *)(FilterPortRange + 8);
    v16 = *(_QWORD *)(FilterPortRange + 10);
    v17 = *(_DWORD *)(FilterPortRange + 18);
    v18 = *(_WORD *)(FilterPortRange + 22);
    v19 = *(_WORD *)(FilterPortRange + 24);
    v20 = *(_DWORD *)(FilterPortRange + 26);
    v21 = *(_WORD *)(FilterPortRange + 30);
    v22 = *(_DWORD *)(v12 + 40);
    if ( v22 == 4097 )
      break;
    if ( v22 != 4098 )
      goto LABEL_5;
    v26 = a4[1];
    v31 = v16;
    v27 = *a4;
    v34 = v19;
    v37[0] = v27;
    v29 = v14;
    v30 = v15;
    v32 = v17;
    v33 = v18;
    v35 = v20;
    v36 = v21;
    v37[1] = v26;
    if ( !(unsigned __int8)IsIntersectingRange(v37, &v29) )
      goto LABEL_5;
    while ( 1 )
    {
      v28 = *(_QWORD *)(a3 + 8 * v7);
      v7 = (unsigned int)(v7 + 1);
      if ( *(_DWORD *)(v28 + 60) != v11 )
        break;
      if ( (unsigned int)v7 >= a6 )
        goto LABEL_6;
    }
    if ( (unsigned int)v7 >= a6 )
      return 0;
    _mm_lfence();
    v11 = *(_DWORD *)(*(_QWORD *)(a3 + 8 * v7) + 60LL);
LABEL_6:
    a2 = v40;
    v10 = a1;
  }
  v24 = *((_WORD *)a4 + 12);
  v25 = *((_WORD *)a4 + 4);
  if ( (v24 < v15 || v25 > v15) && (v24 < v19 || v25 > v19) && (v19 < v25 || v15 > v25) && (v15 > v24 || v19 < v24) )
  {
LABEL_5:
    v7 = (unsigned int)(v7 + 1);
    goto LABEL_6;
  }
  result = 1;
  *a7 = v19;
  return result;
}
