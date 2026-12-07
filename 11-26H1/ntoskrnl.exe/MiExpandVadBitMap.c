/*
 * XREFs of MiExpandVadBitMap
 * Callers:
 *     MiFindEmptyAddressRange
 *     MiInitializeVadBitMap
 *     MiInitializeVadCellBitMap
 * Callees:
 *     MiExpandVadBitMapDown
 *     MiLocateLowestConflictingVad
 *     MiMakeHyperRangeAccessible
 *     MiUpdateVadBits
 */

__int64 __fastcall MiExpandVadBitMap(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // r12
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rbx
  __int64 Process; // rcx
  __int64 LowestConflictingVad; // rax
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // r8
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  __int64 v29; // [rsp+60h] [rbp+8h] BYREF
  __int64 v30; // [rsp+68h] [rbp+10h]
  unsigned __int64 v31; // [rsp+78h] [rbp+20h]

  v29 = 0LL;
  v6 = a3;
  CurrentThread = KeGetCurrentThread();
  v8 = *a1;
  v9 = a1[1];
  v10 = v8 + 8 * (v9 - qword_140E2E208);
  v11 = v8 + ((-524288 * qword_140E2E208 + (v9 << 19)) >> 16);
  v12 = v10 << 16;
  v13 = a1[5] - v11;
  v31 = v11;
  v14 = v13 + 1;
  if ( a4 )
  {
    v27 = a4 + 1;
    if ( a1[6] <= a4 + 1 )
    {
      v27 = a1[6];
    }
    if ( v12 + 0x10000 <= v27 )
    {
      v28 = v27 - v12;
      v15 = v28 >> 16;
      if ( (_WORD)v28 )
      {
        ++v15;
      }
    }
    else
    {
      v15 = 0LL;
    }
  }
  else
  {
    v15 = v14;
  }
  if ( a2 > v15 )
  {
    return MiExpandVadBitMapDown(a1, a2, a3);
  }
  Process = (__int64)CurrentThread->ApcState.Process;
  v30 = *(_QWORD *)(Process + 1040);
  LowestConflictingVad = MiLocateLowestConflictingVad(Process, v12, v12);
  if ( LowestConflictingVad )
  {
    v18 = (((unsigned __int64)*(unsigned int *)(LowestConflictingVad + 28) >> 4) | ((unsigned __int64)*(unsigned __int8 *)(LowestConflictingVad + 33) << 28))
        - (v10 & 0xFFFFFFFFFFFFLL)
        + a2;
    if ( v18 > v14 )
    {
      v18 = -1LL;
    }
    if ( v18 <= v15 )
    {
      goto LABEL_6;
    }
    a3 = v6;
    return MiExpandVadBitMapDown(a1, a2, a3);
  }
  v18 = a2;
LABEL_6:
  v19 = a1[1];
  v20 = v19 + (v8 >> 3);
  if ( (int)MiMakeHyperRangeAccessible(v20, v19 + ((v18 + v8 - 1) >> 3), &v29) < 0 )
  {
    return 0LL;
  }
  v21 = v31;
  *(_QWORD *)(v30 + 1120) += v29;
  v22 = *a1;
  v23 = (((v18 >> 6) + ((v18 & 0x3F) != 0)) >> 9)
      + (((8 * ((unsigned __int16)(v18 >> 6) + ((v18 & 0x3F) != 0))) & 0xFFF) != 0LL);
  v24 = (v23 << 15) + v21;
  *a1 += v23 << 15;
  v25 = a1[5];
  if ( v24 > v25 + 1 )
  {
    *a1 = v22 + v25 - v24 + ((v23 << 15) | 1);
  }
  if ( v20 == qword_140E2E208 )
  {
    *(_BYTE *)a1[1] |= 1u;
    if ( v8 )
    {
      a1[2] = 1LL;
    }
  }
  MiUpdateVadBits(v12, v12 + (v23 << 31));
  return 1LL;
}
