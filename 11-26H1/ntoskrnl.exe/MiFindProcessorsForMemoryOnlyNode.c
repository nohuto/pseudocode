/*
 * XREFs of MiFindProcessorsForMemoryOnlyNode
 * Callers:
 *     MiReassignProcessorsToMemoryOnlyNodes
 * Callees:
 *     KeFindFirstSetRightGroupAffinity
 */

__int64 __fastcall MiFindProcessorsForMemoryOnlyNode(unsigned int a1, unsigned int a2)
{
  _DWORD *v2; // r14
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  unsigned int *v5; // r13
  int v6; // r15d
  __int64 v7; // rdi
  unsigned int v8; // ebp
  __int64 v9; // r12
  __int64 v10; // rsi
  __int64 FirstSetRightGroupAffinity; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // r10
  __int16 v16; // cx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r11
  __int64 result; // rax
  __int64 v22; // [rsp+20h] [rbp-68h]
  __int128 v23[6]; // [rsp+28h] [rbp-60h] BYREF
  __int16 v24; // [rsp+90h] [rbp+8h]
  __int64 v26; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v27; // [rsp+A8h] [rbp+20h]

  v2 = *(_DWORD **)(384LL * a1 + qword_140E2DA78 + 376);
  v3 = qword_140E2DA50 + 4LL * (unsigned __int16)KeNumberNodes * a1;
  v4 = v3 + 4LL * (unsigned __int16)KeNumberNodes;
  v27 = v4;
  v5 = (unsigned int *)(v3 + 4);
LABEL_2:
  if ( (unsigned __int64)v5 >= v4 )
  {
    return 0LL;
  }
  v6 = 1;
  v22 = *v5;
  v7 = *(_QWORD *)(384 * v22 + qword_140E2DA78 + 376);
  while ( 1 )
  {
    if ( v6 >= 3 )
    {
      v4 = v27;
      ++v5;
      goto LABEL_2;
    }
    v24 = *(_WORD *)(v7 + 2LL * v6 + 18);
    if ( v24 )
    {
      break;
    }
LABEL_28:
    ++v6;
  }
  v8 = *(unsigned __int16 *)(v7 + 16) - 1;
LABEL_7:
  v9 = 16LL * v8;
  v23[0] = *(_OWORD *)(*(_QWORD *)v7 + v9);
  v10 = *(_QWORD *)&v23[0];
  while ( 1 )
  {
    if ( !v10 )
    {
LABEL_26:
      if ( !v8 )
      {
        goto LABEL_28;
      }
      --v8;
      goto LABEL_7;
    }
    FirstSetRightGroupAffinity = (unsigned int)KeFindFirstSetRightGroupAffinity((unsigned __int64 *)v23);
    v12 = KiProcessorBlock[FirstSetRightGroupAffinity];
    v13 = *(_QWORD *)(v12 + 200);
    v10 &= ~v13;
    v14 = *(_BYTE *)(v12 + 35488) == 1;
    *(_QWORD *)&v23[0] = v10;
    if ( !v14 + 1 == v6 )
    {
      v15 = 0LL;
      v26 = *(_QWORD *)(v12 + 36640);
      v16 = 0;
      v17 = v13 | v10 & v26;
      while ( v17 )
      {
        v18 = KiProcessorBlock[FirstSetRightGroupAffinity];
        if ( (*(_BYTE *)(v18 + 35488) != 1) + 1 != v6 )
        {
          break;
        }
        v19 = *(_QWORD *)(v18 + 200);
        v20 = v10;
        v15 |= v19;
        ++v16;
        v10 &= ~v19;
        v17 &= ~v19;
        *(_QWORD *)&v23[0] = v10;
        if ( a2 == 1 )
        {
          v10 = v20 & ~(v26 | v19);
          *(_QWORD *)&v23[0] = v10;
          v17 = v17 == 0;
          break;
        }
        if ( a2 == 2 )
        {
          v17 = 0LL;
          break;
        }
        FirstSetRightGroupAffinity = (unsigned int)(FirstSetRightGroupAffinity + 1);
      }
      if ( (!v16 || a2 == 2 || v16 != v24) && !v17 )
      {
        break;
      }
    }
  }
  if ( !v16 )
  {
    goto LABEL_26;
  }
  if ( a2 <= 1 )
  {
    if ( *(_WORD *)(v7 + 2LL * v6 + 18) == v16 )
    {
      goto LABEL_26;
    }
    *(_QWORD *)(*(_QWORD *)v7 + 16LL * v8) &= ~v15;
    *(_WORD *)(v7 + 2LL * v6 + 18) -= v16;
    if ( !a2 )
    {
      --*(_WORD *)(v7 + 2LL * v6 + 24);
    }
  }
  result = 1LL;
  **(_QWORD **)v2 = v15;
  *(_WORD *)(*(_QWORD *)v2 + 8LL) = *(_WORD *)(v9 + *(_QWORD *)v2 + 8);
  *((_WORD *)v2 + v6 + 9) = v16;
  *((_WORD *)v2 + v6 + 12) = 1;
  v2[11] = v22;
  return result;
}
