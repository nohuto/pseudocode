/*
 * XREFs of MiParseComAndCetHeaders
 * Callers:
 *     MiReleaseImageSection
 * Callees:
 *     MiDereferenceControlAreaFile
 *     MiLogRelocationRva
 *     MiMapImageInSystemSpace
 *     MiModeCopyExceptionFilterEx
 *     MiReferenceControlAreaFile
 *     MiRemoveFromSystemSpace
 */

__int64 __fastcall MiParseComAndCetHeaders(__int64 a1, unsigned int *a2, _BYTE *a3)
{
  __int64 *v4; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  int v9; // r14d
  _QWORD *v10; // rdi
  int v11; // eax
  __int64 v12; // rsi
  _DWORD *v13; // r14
  unsigned int v14; // r8d
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rdi
  unsigned int v18; // ecx
  char v19; // cl
  unsigned int v20; // r14d
  unsigned int v22; // eax
  ULONG_PTR v23; // rcx
  int v24; // r8d
  __int64 v25; // rdx
  char v26; // cl
  unsigned int v27; // eax
  int v28; // [rsp+20h] [rbp-D8h]
  char v29; // [rsp+28h] [rbp-D0h]
  unsigned int v30; // [rsp+28h] [rbp-D0h]
  _QWORD *v31; // [rsp+30h] [rbp-C8h]
  ULONG_PTR BugCheckParameter1[2]; // [rsp+48h] [rbp-B0h] BYREF
  int v34; // [rsp+58h] [rbp-A0h]
  _BYTE *v35; // [rsp+60h] [rbp-98h]
  __int128 v36; // [rsp+70h] [rbp-88h]
  __int128 v37; // [rsp+80h] [rbp-78h]
  __int128 v38; // [rsp+90h] [rbp-68h]
  __int128 v39; // [rsp+A0h] [rbp-58h]
  __int64 v40; // [rsp+B0h] [rbp-48h]

  v35 = a3;
  v4 = (__int64 *)a1;
  *(_OWORD *)BugCheckParameter1 = 0LL;
  v5 = 0;
  *a3 = 0;
  v6 = a2[48];
  if ( (_DWORD)v6 )
  {
    if ( (v6 & 3) == 0 )
    {
      v27 = a2[49];
      if ( v27 >= 0x48 && (unsigned int)v6 + v27 > (unsigned int)v6 )
      {
        v5 = v6 + 72 <= (unsigned __int64)a2[4];
      }
    }
  }
  v7 = a2[32];
  if ( v7 )
  {
    if ( (v7 & 3) == 0 )
    {
      v8 = a2[33];
      if ( v8 >= 0x1C && v7 + v8 > v7 && v7 + v8 <= a2[4] )
      {
        v5 |= 2u;
      }
    }
  }
  v9 = v5 & 1;
  if ( (v5 & 1) == 0 && v5 < 2 )
  {
    return 0LL;
  }
  v10 = 0LL;
  v11 = MiMapImageInSystemSpace((__int64)v4, 1, (__int64)BugCheckParameter1);
  v28 = v11;
  if ( v11 < 0 )
  {
    v20 = v11;
  }
  else
  {
    v29 = v5;
    v10 = (_QWORD *)MiReferenceControlAreaFile((__int64)v4);
    v31 = v10;
    v5 |= 0xCu;
    v12 = *v4;
    if ( v9 )
    {
      v22 = a2[48];
      v23 = BugCheckParameter1[0] + v22;
      v36 = *(_OWORD *)v23;
      v37 = *(_OWORD *)(v23 + 16);
      v38 = *(_OWORD *)(v23 + 32);
      v39 = *(_OWORD *)(v23 + 48);
      v40 = *(_QWORD *)(v23 + 64);
      MiLogRelocationRva(v22, 0x48u, v10, a1);
      v24 = v37;
      if ( (v37 & 1) != 0 )
      {
        *v35 = 1;
        *(_WORD *)(v12 + 12) |= 0x4000u;
        if ( WORD2(v36) > 2u || WORD2(v36) == 2 && WORD3(v36) >= 5u )
        {
          v25 = *(_QWORD *)(v12 + 56);
          v26 = *(_BYTE *)(v25 + 51);
          *(_BYTE *)(v25 + 51) = v26 | 2;
          if ( ((v24 & 2) == 0 || (v24 & 0x20000) != 0) && *(__int16 *)(v12 + 12) < 0 )
          {
            *(_BYTE *)(v25 + 51) = v26 | 3;
            if ( (v24 & 0x20000) != 0 )
            {
              *(_BYTE *)(v25 + 51) = v26 | 0x23;
            }
          }
        }
      }
    }
    if ( (v29 & 2) != 0 )
    {
      v13 = (_DWORD *)(BugCheckParameter1[0] + a2[32]);
      v14 = 0;
      while ( 1 )
      {
        v30 = v14;
        v15 = (a2[33] * (unsigned __int128)0x2492492492492493uLL) >> 64;
        if ( v14 >= (v15 + (((unsigned __int64)a2[33] - v15) >> 1)) >> 4 )
        {
          break;
        }
        MiLogRelocationRva(a2[32] + 28 * v14, 0x1Cu, v10, a1);
        v16 = v13[4];
        v17 = (unsigned int)v13[5];
        if ( v13[3] == 20 )
        {
          if ( !(_DWORD)v17
            || (v17 & 3) != 0
            || !v16
            || (v16 & 3) != 0
            || (v18 = a2[4], v16 >= v18)
            || (unsigned int)v17 >= v18
            || (unsigned int)v17 + v16 >= v18 )
          {
            v10 = v31;
            break;
          }
          MiLogRelocationRva(v17, 4u, v31, a1);
          v34 = *(_DWORD *)(BugCheckParameter1[0] + v17);
          v19 = v34;
          if ( (v34 & 1) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v12 + 56) + 76LL) |= 1u;
          }
          if ( (v19 & 2) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v12 + 56) + 76LL) |= 2u;
          }
          if ( (v19 & 4) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v12 + 56) + 76LL) |= 4u;
          }
          if ( (v19 & 8) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v12 + 56) + 76LL) |= 8u;
          }
          if ( (v19 & 0x10) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v12 + 56) + 76LL) |= 0x10u;
          }
          if ( (v19 & 0x20) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v12 + 56) + 76LL) |= 0x20u;
          }
          v10 = v31;
          v20 = v28;
          if ( v19 < 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v12 + 56) + 76LL) |= 0x40u;
          }
          goto LABEL_37;
        }
        v13 += 7;
        v14 = v30 + 1;
        v10 = v31;
      }
    }
    v20 = v28;
LABEL_37:
    v4 = (__int64 *)a1;
  }
  if ( (v5 & 4) != 0 )
  {
    MiRemoveFromSystemSpace(BugCheckParameter1[0]);
  }
  if ( v5 >= 8 )
  {
    MiDereferenceControlAreaFile((__int64)v4, (ULONG_PTR)v10);
  }
  return v20;
}
