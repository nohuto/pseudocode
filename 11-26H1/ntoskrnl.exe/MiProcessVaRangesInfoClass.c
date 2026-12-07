/*
 * XREFs of MiProcessVaRangesInfoClass
 * Callers:
 *     MmSetPriorityVaRanges
 *     NtSetInformationVirtualMemory
 * Callees:
 *     MiCheckResetDiscardVirtualMemory
 *     MiDiscardVirtualMemory
 *     MiIsVadLarge
 *     MiMoveDirtyBitsToPfns
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 *     MiVadSupportsPrivateCommit
 *     MiWalkVaRange
 */

__int64 __fastcall MiProcessVaRangesInfoClass(
        unsigned __int64 a1,
        unsigned __int64 *a2,
        int a3,
        unsigned int *a4,
        __int64 a5,
        char a6)
{
  int v8; // ebx
  unsigned int v9; // r12d
  unsigned __int64 v10; // r13
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rdi
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v18; // rcx
  ULONG_PTR v19; // rcx
  int v20; // r9d
  unsigned __int64 v21; // rbp
  __int64 v22; // r8
  int v23; // [rsp+30h] [rbp-58h]
  unsigned int v24; // [rsp+34h] [rbp-54h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h]
  __int64 v26; // [rsp+40h] [rbp-48h] BYREF
  unsigned int *v27; // [rsp+48h] [rbp-40h]
  unsigned __int64 v28; // [rsp+90h] [rbp+8h]
  unsigned int v29; // [rsp+A0h] [rbp+18h]

  v28 = a1;
  v24 = 0;
  v26 = 0LL;
  v29 = 0;
  v27 = 0LL;
  if ( a3 == 1 )
  {
    v29 = *a4;
  }
  else if ( a3 == 8 )
  {
    if ( KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[16] )
    {
      return (unsigned int)-1073741637;
    }
    v27 = a4;
  }
  v8 = 0;
  v9 = 0;
LABEL_4:
  if ( v9 < a1 )
  {
    v10 = *a2;
    v25 = a2[1];
    while ( 1 )
    {
      v11 = MiObtainReferencedVadEx(v10, 0, (int *)&v24);
      v12 = v11;
      if ( !v11 )
      {
        return v24;
      }
      v13 = v10;
      v14 = *(unsigned int *)(v11 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 33) << 32);
      if ( ((v10 + v25 - 1) | 0xFFF) >> 12 > v14 )
      {
        v15 = (v14 << 12) | 0xFFF;
        v23 = 1;
        v25 = v10 - v15 + v25 - 1;
        v10 = v15 + 1;
      }
      else
      {
        v23 = 0;
        v15 = (v10 + v25 - 1) | 0xFFF;
      }
      if ( a3 == 8 )
      {
        MiReadVadFlags(v11);
        if ( !(unsigned int)MiVadSupportsPrivateCommit(v18)
          || MiIsVadLarge(v12)
          || (v20 & 0x80000) == 0
          || (v20 & 0x100000) != 0
          || (v20 & 0x800000) != 0
          || (v20 & 0x1000000) != 0
          || (v20 & 0x1C) != 0 )
        {
          v8 = -1073741637;
LABEL_39:
          MiUnlockAndDereferenceVad(v12);
          return (unsigned int)v8;
        }
        v21 = v13 & 0xFFFFFFFFFFFFF000uLL;
        v8 = MiCheckResetDiscardVirtualMemory(v19, v21, v15, a5, a6);
        if ( v8 < 0 )
        {
          goto LABEL_39;
        }
        v8 = MiDiscardVirtualMemory(v21, v15, v22, &v26);
        *((_QWORD *)v27 + 1) += v26;
        if ( v8 )
        {
          goto LABEL_39;
        }
      }
      else if ( !(unsigned int)MiVadSupportsPrivateCommit(v11) || MiIsVadLarge(v12) )
      {
        v8 = 1073741849;
      }
      else if ( a3 == 1 )
      {
        MiWalkVaRange(v13, v15, v12, 2, v29);
      }
      else if ( (MiReadVadFlags(v16) & 0x1080000) == 0x1080000 )
      {
        v8 = -1073741637;
      }
      else
      {
        MiMoveDirtyBitsToPfns(v13, v15, 0LL, 2);
      }
      MiUnlockAndDereferenceVad(v12);
      if ( !v23 )
      {
        a1 = v28;
        ++v9;
        a2 += 2;
        goto LABEL_4;
      }
    }
  }
  return (unsigned int)v8;
}
