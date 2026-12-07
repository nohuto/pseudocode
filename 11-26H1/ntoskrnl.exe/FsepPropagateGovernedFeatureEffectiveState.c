/*
 * XREFs of FsepPropagateGovernedFeatureEffectiveState
 * Callers:
 *     FseInitializeGovernedFeaturesEffectiveStates
 * Callees:
 *     AllocateZeroMemory
 *     SafeFree
 */

__int64 __fastcall FsepPropagateGovernedFeatureEffectiveState(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  SIZE_T v6; // rdx
  int ZeroMemory; // r14d
  _QWORD *v9; // r13
  __int64 v10; // r12
  int v11; // ecx
  __int64 v12; // rsi
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  int v15; // r15d
  __int64 v16; // rbx
  int v17; // r10d
  int v18; // r11d
  unsigned __int64 v19; // r9
  unsigned int v20; // edx
  unsigned int v21; // r11d
  __int64 v22; // r10
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r12
  unsigned int v26; // ecx
  unsigned int v27; // eax
  int v28; // esi
  unsigned int v29; // ebx
  unsigned int v30; // edx
  __int16 v31; // cx
  bool v32; // zf
  int v33; // r10d
  unsigned int v34; // ecx
  __int64 v36; // [rsp+20h] [rbp-30h]
  unsigned __int64 v37; // [rsp+20h] [rbp-30h]
  __int64 v38; // [rsp+28h] [rbp-28h]
  __int64 v39; // [rsp+30h] [rbp-20h]
  void *v40[2]; // [rsp+40h] [rbp-10h] BYREF
  int v41; // [rsp+A0h] [rbp+50h]

  v6 = 8LL * (unsigned __int16)*(_DWORD *)a4;
  v40[0] = 0LL;
  ZeroMemory = AllocateZeroMemory(v40, v6);
  if ( ZeroMemory >= 0 )
  {
    v9 = v40[0];
    v10 = a4 + *(_QWORD *)(a4 + 16);
    v38 = a4 + *(_QWORD *)(a4 + 8);
    v41 = *(_DWORD *)(a4 + 4);
    v11 = a2;
    v12 = v38;
    HIDWORD(v36) = (unsigned __int16)v41;
    LODWORD(v36) = v11;
    *(_QWORD *)v40[0] = v36;
    LODWORD(v13) = 1;
    v39 = v10;
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_5:
        if ( !(_DWORD)v13 )
        {
          goto LABEL_50;
        }
        v13 = (unsigned int)(v13 - 1);
        v14 = v9[v13];
        v15 = (unsigned __int16)v14;
        v37 = v14;
        v16 = 2LL * (unsigned __int16)v14;
        v17 = *(_DWORD *)(v12 + 16LL * (unsigned __int16)v14 + 4);
        v18 = *(_DWORD *)(v12 + 16LL * ((unsigned int)(unsigned __int16)v14 + 1) + 4);
        if ( (int)v14 >> 16 )
        {
          break;
        }
        if ( (_WORD)v17 != (_WORD)v18 )
        {
          LODWORD(v37) = (unsigned __int16)v14 | 0x10000;
          v9[v13] = v37;
          LODWORD(v13) = v13 + 1;
        }
      }
      if ( (int)v14 >> 16 != 1 )
      {
        break;
      }
      v19 = HIDWORD(v14);
      if ( (unsigned __int16)v19 == v41 )
      {
        v20 = v19 ^ (unsigned __int16)(v17 ^ v19);
      }
      else
      {
        v20 = HIDWORD(v37) & 0xFFFF0000 | (unsigned __int16)(WORD2(v37) + 1);
      }
      while ( 1 )
      {
        HIDWORD(v37) = v20;
        if ( (unsigned __int16)v20 >= (unsigned int)(unsigned __int16)v18 )
        {
          goto LABEL_5;
        }
        if ( (unsigned __int16)(*(_WORD *)(v10 + 4LL * (unsigned __int16)v20 + 2) - 1) <= 1u )
        {
          break;
        }
        v20 ^= (unsigned __int16)(v20 ^ (v20 + 1));
      }
      if ( (unsigned __int16)v20 < (unsigned int)(unsigned __int16)v18 )
      {
        v21 = *(_DWORD *)(v12 + 8 * v16 + 12);
        v9[v13] = v37;
        v13 = (unsigned int)(v13 + 1);
        v22 = (unsigned __int16)v20;
        v23 = (unsigned __int16)*(_DWORD *)(v10 + 4LL * (unsigned __int16)v20);
        v24 = v23;
        v25 = 2 * v23;
        v26 = *(_DWORD *)(v12 + 16 * v23 + 12);
        if ( (v26 & 1) != 0 || (v27 = *(_DWORD *)(a1 + 4 * v23), (v27 & 1) == 0) )
        {
          v27 = (16 * (v26 & 0xFFFFFFFE)) | (v26 >> 2) & 0x1E;
        }
        v28 = v21 & 6;
        v29 = (v21 >> 3) & 0xF;
        if ( v28 == 4 )
        {
          if ( (v21 & 0x78) == 0x78 )
          {
            v29 = 0;
          }
LABEL_22:
          v30 = (v27 >> 1) & 0xF;
          v31 = *(_WORD *)(v39 + 4 * v22 + 2);
          if ( v29 > v30 )
          {
            if ( v31 != 2 || (v21 & 6) != 2 )
            {
              v32 = v31 == 1;
              goto LABEL_35;
            }
LABEL_45:
            *(_DWORD *)(a1 + 4 * v24) |= 0x100u;
LABEL_46:
            v12 = v38;
            v34 = (8 * v29) | (*(_DWORD *)(v38 + 8 * v25 + 12) ^ (*(_DWORD *)(v38 + 8 * v25 + 12) ^ 1) & 1) & 0xFFFFFF87;
            *(_DWORD *)(v38 + 8 * v25 + 12) = ((v15 << 7) | (v34 ^ ((unsigned __int8)v34 ^ (unsigned __int8)v21) & 6) & 0xFF80007F) ^ (v21 ^ ((v15 << 7) | (v34 ^ ((unsigned __int8)v34 ^ (unsigned __int8)v21) & 6) & 0xFF80007F)) & 0x800000;
            LODWORD(v9[v13]) = v24 | 0x10000;
            HIDWORD(v9[v13]) = (unsigned __int16)v41;
            LODWORD(v13) = v13 + 1;
LABEL_4:
            v10 = v39;
            goto LABEL_5;
          }
          v33 = v27 & 0x60;
          if ( v29 != v30 )
          {
            v12 = v38;
            if ( v31 == 2 && (v21 & 6) == 2 && v33 != 32 )
            {
              goto LABEL_45;
            }
            goto LABEL_4;
          }
          if ( v31 != 1 )
          {
            v12 = v38;
            if ( v31 == 2 && (v21 & 6) == 2 )
            {
              goto LABEL_45;
            }
            goto LABEL_4;
          }
          if ( v28 == 4 )
          {
            if ( v33 == 32 && (v27 & 0x1E) == 0 )
            {
LABEL_37:
              if ( (*(_DWORD *)(a1 + 4 * v24) & 0x100) == 0 )
              {
                goto LABEL_46;
              }
              goto LABEL_3;
            }
          }
          else if ( (v21 & 6) == 2 && v33 != 32 )
          {
            goto LABEL_46;
          }
          v32 = (*(_DWORD *)(a1 + 4 * v24) & 0x60) == 0 || (*(_DWORD *)(a1 + 4 * v24) & 1) == 0;
LABEL_35:
          if ( v32 )
          {
            if ( v28 != 4 )
            {
              goto LABEL_46;
            }
            goto LABEL_37;
          }
        }
        else if ( (v21 & 6) != 0 )
        {
          goto LABEL_22;
        }
LABEL_3:
        v12 = v38;
        goto LABEL_4;
      }
    }
    ZeroMemory = -1073741811;
  }
LABEL_50:
  SafeFree(v40);
  return (unsigned int)ZeroMemory;
}
