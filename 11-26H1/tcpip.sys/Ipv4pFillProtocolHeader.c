/*
 * XREFs of Ipv4pFillProtocolHeader
 * Callers:
 *     <none>
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     Ipv4ShiftRoutingHeader
 *     memmove
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // ebx
  unsigned int v6; // r14d
  __int64 v7; // rdi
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
  char v20; // dl
  unsigned __int8 v21; // al
  char v22; // al
  int v23; // r9d
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rcx
  unsigned int v27; // r8d
  volatile signed __int32 *v28; // rcx
  int v29; // edx
  int v30; // r8d
  int v31; // ecx
  __int16 v32; // dx
  int v33; // r8d
  __int64 v34; // rcx
  volatile signed __int32 *v35; // rcx
  __int64 v36; // rcx
  volatile signed __int32 *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int16 v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+24h] [rbp-44h]
  unsigned __int16 v42; // [rsp+78h] [rbp+10h]

  v5 = *(_DWORD *)(a3 + 24);
  v6 = a4;
  v40 = v5;
  v7 = a3;
  *(_BYTE *)a2 = 69;
  if ( a4 != 20 )
  {
    v10 = (_BYTE *)(a2 + 20);
    v11 = 0;
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v12 = *(unsigned __int16 *)(a1 + 48);
    v13 = *(char **)(a1 + 72);
    v41 = v12;
    v42 = *(_WORD *)(a1 + 50);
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
              {
                memmove(v10 + 3, v13 + 7, (unsigned int)v18);
              }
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
          {
            *(_BYTE *)(a1 + 186) |= 1u;
          }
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
      {
        return 3221225485LL;
      }
      Ipv4ShiftRoutingHeader(*(_BYTE **)(a1 + 80), v10, (int *)(a1 + 232), (_QWORD *)(a1 + 248));
      v10 += *(unsigned __int16 *)(a1 + 50);
    }
    v6 = a4;
    if ( a4 - v42 - v41 != 20 )
    {
      memmove(v10, &Zero, a4 - v42 - v41 - 20);
    }
    v7 = a3;
    LOWORD(v5) = v40;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) == 0 )
  {
    Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  v20 = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  *(_BYTE *)(a2 + 1) = v20;
  v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL);
  if ( (v21 & 0x60) != 0 )
  {
    v23 = *(_DWORD *)(v7 + 92);
    if ( (v21 & 0x60) == 0x60 || (v23 & 3) != 0 )
    {
      v22 = v23 & 3;
    }
    else if ( (v23 & 4) != 0 )
    {
      v22 = 0;
    }
    else
    {
      v22 = (v21 >> 5) & 3;
    }
  }
  else
  {
    v22 = 0;
  }
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v22 | v20 & 0xFC;
  v24 = *(_QWORD *)(a1 + 8);
  v25 = *(_QWORD *)(v24 + 160);
  if ( (_DWORD)v25 )
  {
    if ( !v25 )
    {
      LODWORD(v25) = *(_DWORD *)(v24 + 320);
    }
    v26 = *(_QWORD *)(a1 + 208);
    v27 = (((unsigned int)v25 & 0xFFFFF) + *(_DWORD *)(*(_QWORD *)(v24 + 8) + 84LL) - 1) / ((unsigned int)v25 & 0xFFFFF);
    if ( v26 )
    {
      v28 = (volatile signed __int32 *)(v26 + 128);
    }
    else
    {
      v28 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    }
    do
    {
      v29 = (unsigned __int16)_InterlockedExchangeAdd(v28, v27);
    }
    while ( v27 + v29 - 1 > 0xFFFF );
    v30 = *(_DWORD *)(v24 + 160);
    v31 = v6 << 20;
    v32 = __ROR2__(v29, 8);
    if ( (v30 & 0x40000000) != 0 )
    {
      *(_DWORD *)(v24 + 160) = v30 ^ (v30 ^ (v31 + v30)) & 0x3FF00000;
      *(_WORD *)(a2 + 2) = 0;
    }
    v33 = *(_DWORD *)(v24 + 160);
    if ( (v33 & 0x40000000) == 0 )
    {
      *(_DWORD *)(v24 + 160) = v33 ^ (v33 ^ (v31 + v33)) & 0x3FF00000;
    }
  }
  else if ( (unsigned int)*(_QWORD *)(v24 + 320) )
  {
    if ( !v25 )
    {
      v25 = *(_QWORD *)(v24 + 320);
    }
    v34 = *(_QWORD *)(a1 + 208);
    if ( v34 )
    {
      v35 = (volatile signed __int32 *)(v34 + 128);
    }
    else
    {
      v35 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    }
    v32 = __ROR2__(
            _InterlockedExchangeAdd(
              v35,
              (((unsigned int)v25 & 0xFFFFF) + *(_DWORD *)(*(_QWORD *)(v24 + 8) + 84LL) - 1)
            / ((unsigned int)v25 & 0xFFFFF)),
            8);
    *(_DWORD *)(v24 + 320) ^= (*(_DWORD *)(v24 + 320) ^ (*(_DWORD *)(v24 + 320) + (v6 << 20))) & 0x3FF00000;
    *(_WORD *)(a2 + 2) = 0;
  }
  else
  {
    v36 = *(_QWORD *)(a1 + 208);
    if ( v36 )
    {
      v37 = (volatile signed __int32 *)(v36 + 128);
    }
    else
    {
      v37 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    }
    v32 = __ROR2__(_InterlockedExchangeAdd(v37, 1u), 8);
  }
  v38 = *(_QWORD *)(a1 + 8);
  v39 = *(_QWORD *)(v38 + 144);
  if ( (v39 & 4) != 0 && *(_QWORD *)(v38 + 8) == v7 )
  {
    *(_DWORD *)(v38 + 144) = v39 ^ (v39 ^ ((v6 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000;
    *(_DWORD *)(v38 + 148) = HIDWORD(v39);
  }
  *(_WORD *)(a2 + 4) = v32;
  *(_WORD *)(a2 + 6) = 0;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
  {
    *(_WORD *)(a2 + 6) = 64;
  }
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a2 + 9) = a5;
  *(_WORD *)(a2 + 10) = 0;
  *(_DWORD *)(a2 + 12) = ***(_DWORD ***)(*(_QWORD *)(a1 + 224) + 16LL);
  result = 0LL;
  *(_DWORD *)(a2 + 16) = **(_DWORD **)(a1 + 248);
  *(_QWORD *)(a1 + 280) = a2;
  *(_QWORD *)(a1 + 264) = a2 + 12;
  *(_QWORD *)(a1 + 248) = a2 + 16;
  return result;
}
