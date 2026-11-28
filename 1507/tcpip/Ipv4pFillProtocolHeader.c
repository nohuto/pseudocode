/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x1C00629C0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0178B10 (Ipv4ShiftRoutingHeader.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // edi
  char v6; // r12
  unsigned int v7; // ebx
  __int64 v8; // r14
  _BYTE *v11; // rdi
  int v12; // esi
  char *v13; // rbx
  unsigned int v14; // r13d
  char v15; // al
  unsigned __int8 v16; // r14
  __int64 result; // rax
  char v18; // dl
  char v19; // cl
  char v20; // al
  __int64 v21; // r10
  __int64 v22; // rdx
  unsigned int v23; // r9d
  volatile signed __int32 *v24; // rdx
  signed __int32 v25; // ecx
  int v26; // edx
  __int16 v27; // cx
  int v28; // edx
  __int64 v29; // rcx
  volatile signed __int32 *v30; // rcx
  __int64 v31; // r8
  __int16 v32; // [rsp+68h] [rbp+10h]
  __int64 v34; // [rsp+70h] [rbp+18h]

  v5 = *(_DWORD *)(a3 + 24);
  v6 = 0;
  v32 = v5;
  v7 = a4;
  *(_BYTE *)a2 = 69;
  v8 = a3;
  if ( a4 != 20 )
  {
    v11 = (_BYTE *)(a2 + 20);
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v12 = *(unsigned __int16 *)(a1 + 48);
    v13 = *(char **)(a1 + 72);
    v14 = a4 - *(unsigned __int16 *)(a1 + 50) - v12 - 20;
    while ( v12 )
    {
      v15 = *v13;
      if ( (unsigned __int8)*v13 > 1u )
      {
        v16 = v13[1];
        if ( v15 == -119 || v15 == -125 )
        {
          Ipv4ShiftRoutingHeader(v13, v11, a1 + 224, a1 + 240);
          v6 = 1;
        }
        else
        {
          if ( v15 == 7 )
            *(_BYTE *)(a1 + 178) |= 1u;
          memmove(v11, v13, v16);
        }
        v11 += v16;
        v13 += v16;
        v12 -= v16;
      }
      else
      {
        *v11 = v15;
        ++v13;
        ++v11;
        --v12;
      }
    }
    if ( !v6 && *(_QWORD *)(a1 + 80) )
    {
      if ( (unsigned __int64)(*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48)) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v11, a1 + 224, a1 + 240);
      v11 += *(unsigned __int16 *)(a1 + 50);
    }
    if ( v14 )
      memmove(v11, &Zero, v14);
    v8 = a3;
    LOWORD(v5) = v32;
    v7 = a4;
  }
  v18 = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  *(_BYTE *)(a2 + 1) = v18;
  v19 = *(_BYTE *)(v8 + 92) & 3;
  v20 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 395LL) >> 5) & 3;
  if ( v20 )
  {
    if ( v20 != 3 && !v19 )
    {
      v19 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 395LL) >> 5) & 3;
      if ( (*(_BYTE *)(v8 + 92) & 0x20) != 0 )
        v19 = 0;
    }
  }
  else
  {
    v19 = 0;
  }
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v18 ^ (v19 ^ v18) & 3;
  v21 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v21 + 160) )
  {
    v22 = *(_QWORD *)(a1 + 200);
    v23 = (*(_DWORD *)(*(_QWORD *)(v21 + 8) + 84LL) + (*(_DWORD *)(v21 + 160) & 0xFFFFFu) - 1)
        / (*(_DWORD *)(v21 + 160) & 0xFFFFFu);
    if ( v22 )
      v24 = (volatile signed __int32 *)(v22 + 164);
    else
      v24 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 968LL);
    do
      v25 = _InterlockedExchangeAdd(v24, v23) & 0x7FFF;
    while ( v25 + v23 - 1 > 0x7FFF );
    v26 = *(_DWORD *)(v21 + 160);
    v27 = __ROR2__(v25, 8);
    if ( (v26 & 0x40000000) != 0 )
      *(_DWORD *)(v21 + 160) = v26 ^ (v26 ^ (v26 + (v7 << 20))) & 0x3FF00000;
    v28 = *(_DWORD *)(v21 + 160);
    if ( (v28 & 0x40000000) == 0 )
      *(_DWORD *)(v21 + 160) = v28 ^ (v28 ^ (v28 + (v7 << 20))) & 0x3FF00000;
  }
  else
  {
    v29 = *(_QWORD *)(a1 + 200);
    if ( v29 )
      v30 = (volatile signed __int32 *)(v29 + 164);
    else
      v30 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 968LL);
    v27 = __ROR2__(_InterlockedExchangeAdd(v30, 1u) & 0x7FFF, 8);
  }
  v31 = *(_QWORD *)(a1 + 8);
  v34 = *(_QWORD *)(v31 + 144);
  if ( (v34 & 4) != 0 && *(_QWORD *)(v31 + 8) == v8 )
  {
    LODWORD(v34) = (*(_QWORD *)(v31 + 144) ^ ((v7 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000 ^ *(_QWORD *)(v31 + 144);
    *(_QWORD *)(v31 + 144) = v34;
  }
  *(_WORD *)(a2 + 4) = v27;
  *(_WORD *)(a2 + 6) = 0;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    *(_WORD *)(a2 + 6) = 64;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a2 + 9) = a5;
  *(_WORD *)(a2 + 10) = 0;
  *(_DWORD *)(a2 + 12) = ***(_DWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  result = 0LL;
  *(_DWORD *)(a2 + 16) = **(_DWORD **)(a1 + 240);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 12;
  *(_QWORD *)(a1 + 240) = a2 + 16;
  return result;
}
