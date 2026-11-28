/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x140149F80
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4ShiftRoutingHeader @ 0x140154124 (Ipv4ShiftRoutingHeader.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // ebx
  unsigned int v6; // r14d
  __int64 v7; // rdi
  _BYTE *v8; // r12
  _BYTE *v10; // rdi
  char v11; // r13
  int v12; // esi
  char *v13; // rbx
  char v14; // al
  size_t v15; // r15
  int v16; // r14d
  bool v17; // zf
  __int64 v18; // r14
  __int64 result; // rax
  int v20; // edx
  char v21; // dl
  unsigned __int8 v22; // al
  char v23; // al
  int v24; // r9d
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned int v28; // r8d
  volatile signed __int32 *v29; // rcx
  int v30; // edx
  int v31; // r8d
  int v32; // ecx
  __int16 v33; // dx
  int v34; // r8d
  __int64 v35; // rcx
  volatile signed __int32 *v36; // rcx
  __int64 v37; // rcx
  volatile signed __int32 *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int16 v41; // [rsp+20h] [rbp-48h]
  int v42; // [rsp+24h] [rbp-44h]
  unsigned __int16 v43; // [rsp+78h] [rbp+10h]

  v5 = *(_DWORD *)(a3 + 24);
  v6 = a4;
  v41 = v5;
  v7 = a3;
  *(_BYTE *)a2 = 69;
  v8 = (_BYTE *)a2;
  if ( a4 != 20 )
  {
    v10 = (_BYTE *)(a2 + 20);
    v11 = 0;
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v12 = *(unsigned __int16 *)(a1 + 48);
    v13 = *(char **)(a1 + 72);
    v42 = v12;
    v43 = *(_WORD *)(a1 + 50);
    while ( v12 )
    {
      v14 = *v13;
      if ( (unsigned __int8)*v13 > 1u )
      {
        v15 = (unsigned __int8)v13[1];
        if ( v14 == -119 || v14 == -125 )
        {
          if ( (unsigned __int8)v15 >= 3u )
          {
            *v10 = v14;
            v10[1] = v13[1];
            v10[2] = 4;
            if ( (unsigned __int8)v13[1] >= 7u )
            {
              *(_QWORD *)(a1 + 248) = v13 + 3;
              v16 = (unsigned __int8)v13[1];
              v17 = v16 == 7;
              v18 = (unsigned int)(v16 - 7);
              if ( !v17 )
                memmove(v10 + 3, v13 + 7, (unsigned int)v18);
              *(_DWORD *)&v10[v18 + 3] = *(_DWORD *)(a1 + 232);
            }
          }
          v10 += v15;
          v13 += v15;
          v12 -= v15;
          v11 = 1;
        }
        else
        {
          if ( v14 == 7 )
            *(_BYTE *)(a1 + 186) |= 1u;
          memmove(v10, v13, v15);
          v10 += v15;
          v13 += v15;
          v12 -= v15;
        }
      }
      else
      {
        *v10 = v14;
        ++v13;
        ++v10;
        --v12;
      }
    }
    if ( !v11 && *(_QWORD *)(a1 + 80) )
    {
      if ( *(unsigned __int16 *)(a1 + 48) + (unsigned __int64)*(unsigned __int16 *)(a1 + 50) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v10, a1 + 232, a1 + 248);
      v10 += *(unsigned __int16 *)(a1 + 50);
    }
    v6 = a4;
    v20 = a4 - v43 - v42;
    v17 = v20 == 20;
    a2 = (unsigned int)(v20 - 20);
    if ( !v17 )
      memmove(v10, &Zero, (unsigned int)a2);
    v7 = a3;
    LOWORD(v5) = v41;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) == 0 )
    Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(a1, a2, a3);
  v21 = v8[1] & 3 | (4 * *(_BYTE *)(a1 + 40));
  v8[1] = v21;
  v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL);
  if ( (v22 & 0x60) != 0 )
  {
    v24 = *(_DWORD *)(v7 + 92);
    if ( (v22 & 0x60) == 0x60 || (v24 & 3) != 0 )
    {
      v23 = v24 & 3;
    }
    else if ( (v24 & 4) != 0 )
    {
      v23 = 0;
    }
    else
    {
      v23 = (v22 >> 5) & 3;
    }
  }
  else
  {
    v23 = 0;
  }
  *((_WORD *)v8 + 1) = __ROR2__(v5, 8);
  v8[1] = v23 | v21 & 0xFC;
  v25 = *(_QWORD *)(a1 + 8);
  v26 = *(_QWORD *)(v25 + 160);
  if ( (_DWORD)v26 )
  {
    if ( !v26 )
      LODWORD(v26) = *(_DWORD *)(v25 + 320);
    v27 = *(_QWORD *)(a1 + 208);
    v28 = (((unsigned int)v26 & 0xFFFFF) + *(_DWORD *)(*(_QWORD *)(v25 + 8) + 84LL) - 1) / ((unsigned int)v26 & 0xFFFFF);
    if ( v27 )
      v29 = (volatile signed __int32 *)(v27 + 128);
    else
      v29 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    do
      v30 = (unsigned __int16)_InterlockedExchangeAdd(v29, v28);
    while ( v28 + v30 - 1 > 0xFFFF );
    v31 = *(_DWORD *)(v25 + 160);
    v32 = v6 << 20;
    v33 = __ROR2__(v30, 8);
    if ( (v31 & 0x40000000) != 0 )
    {
      *(_DWORD *)(v25 + 160) = v31 ^ (v31 ^ (v32 + v31)) & 0x3FF00000;
      *((_WORD *)v8 + 1) = 0;
    }
    v34 = *(_DWORD *)(v25 + 160);
    if ( (v34 & 0x40000000) == 0 )
      *(_DWORD *)(v25 + 160) = v34 ^ (v34 ^ (v32 + v34)) & 0x3FF00000;
  }
  else if ( (unsigned int)*(_QWORD *)(v25 + 320) )
  {
    if ( !v26 )
      v26 = *(_QWORD *)(v25 + 320);
    v35 = *(_QWORD *)(a1 + 208);
    if ( v35 )
      v36 = (volatile signed __int32 *)(v35 + 128);
    else
      v36 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    v33 = __ROR2__(
            _InterlockedExchangeAdd(
              v36,
              (((unsigned int)v26 & 0xFFFFF) + *(_DWORD *)(*(_QWORD *)(v25 + 8) + 84LL) - 1)
            / ((unsigned int)v26 & 0xFFFFF)),
            8);
    *(_DWORD *)(v25 + 320) ^= (*(_DWORD *)(v25 + 320) ^ (*(_DWORD *)(v25 + 320) + (v6 << 20))) & 0x3FF00000;
    *((_WORD *)v8 + 1) = 0;
  }
  else
  {
    v37 = *(_QWORD *)(a1 + 208);
    if ( v37 )
      v38 = (volatile signed __int32 *)(v37 + 128);
    else
      v38 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    v33 = __ROR2__(_InterlockedExchangeAdd(v38, 1u), 8);
  }
  v39 = *(_QWORD *)(a1 + 8);
  v40 = *(_QWORD *)(v39 + 144);
  if ( (v40 & 4) != 0 && *(_QWORD *)(v39 + 8) == v7 )
  {
    *(_DWORD *)(v39 + 144) = v40 ^ (v40 ^ ((v6 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000;
    *(_DWORD *)(v39 + 148) = HIDWORD(v40);
  }
  *((_WORD *)v8 + 2) = v33;
  *((_WORD *)v8 + 3) = 0;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    *((_WORD *)v8 + 3) = 64;
  v8[8] = *(_BYTE *)(a1 + 36);
  v8[9] = a5;
  *((_WORD *)v8 + 5) = 0;
  *((_DWORD *)v8 + 3) = ***(_DWORD ***)(*(_QWORD *)(a1 + 224) + 16LL);
  result = 0LL;
  *((_DWORD *)v8 + 4) = **(_DWORD **)(a1 + 248);
  *(_QWORD *)(a1 + 280) = v8;
  *(_QWORD *)(a1 + 264) = v8 + 12;
  *(_QWORD *)(a1 + 248) = v8 + 16;
  return result;
}
