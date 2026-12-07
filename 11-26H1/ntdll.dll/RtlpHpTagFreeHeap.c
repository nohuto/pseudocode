/*
 * XREFs of RtlpHpTagFreeHeap
 * Callers:
 *     RtlFreeHeapFull
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlCSparseBitmapBitmaskRead
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpFreeNTHeapInternal
 *     RtlpHpFreeHeap
 *     RtlpHpLfhSubsegmentSizeBlock
 *     RtlpHpPgGetUserSize
 *     RtlpHpVsChunkSize
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpHpTagFreeHeap(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int16 v3; // r12
  unsigned __int64 v4; // r14
  int v5; // eax
  __int64 v8; // rbp
  int v9; // r13d
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  int v14; // r8d
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rbx
  unsigned __int64 v21; // r10
  char v22; // cl
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r9
  char v25; // r8
  unsigned __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  unsigned __int64 UserSize; // rax
  __int64 v30; // rcx
  unsigned __int16 *v31; // rcx
  unsigned int v32; // edi
  struct _TEB *v33; // rbx
  __int64 result; // rax
  int v35; // [rsp+60h] [rbp+8h] BYREF
  int v36; // [rsp+70h] [rbp+18h]

  v36 = a3;
  v3 = 0;
  v4 = 0LL;
  v5 = a3;
  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    goto LABEL_42;
  }
  if ( a1 == qword_1801C81B8[2 * (unsigned int)dword_18017E978[BYTE1(RtlpHpEnvHandle)]] )
  {
    goto LABEL_41;
  }
  LODWORD(v8) = 0;
  v9 = *(_DWORD *)(a1 + 20);
  v35 = 0;
  if ( (_WORD)a2 )
  {
    v11 = 0;
    goto LABEL_22;
  }
  v10 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a2 - qword_1801C4928) >> 20));
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( (_DWORD)v10 != 3 )
    {
LABEL_22:
      v18 = 192LL * v11;
      v19 = v18 + a1 + 320;
      v20 = *(_QWORD *)v19;
      v21 = a2 & *(_QWORD *)v19;
      if ( !(RtlpHpHeapGlobals ^ v19 ^ *(_QWORD *)(v21 + 0x10) ^ v21)
        && (v22 = *(_BYTE *)(v18 + a1 + 328),
            v23 = v21 + 32 * ((unsigned __int64)(unsigned int)(a2 - v21) >> v22),
            v24 = v23 - 32LL * *(unsigned __int8 *)(v23 + 26),
            v25 = *(_BYTE *)(v24 + 24),
            (v25 & 3) == 3)
        && (v21 + ((unsigned int)((__int64)(v24 - v21) >> 5) << v22) == a2 || (v25 & 0x18) != 0) )
      {
        v26 = (v24 & v20) + ((unsigned int)((__int64)(v24 - (v24 & v20)) >> 5) << v22);
        if ( a2 <= v26 )
        {
          v17 = (*(unsigned __int8 *)(v24 + 31) << v22) - (unsigned __int64)*(unsigned int *)(v24 + 4);
          LODWORD(v8) = *(_DWORD *)(v24 + 8) & 1;
        }
        else
        {
          v27 = *(_BYTE *)(v24 + 24) & 0x1C;
          if ( (_DWORD)v27 == 8 )
          {
            v28 = RtlpHpLfhSubsegmentSizeBlock(*(_QWORD *)(v18 + a1 + 344), v26, a2, &v35);
            LODWORD(v8) = v35;
            v17 = v28;
          }
          else
          {
            if ( (_DWORD)v27 == 12 )
            {
              UserSize = RtlpHpVsChunkSize(*(_QWORD *)(v18 + a1 + 352), a2, v27, &v35);
            }
            else
            {
              UserSize = RtlpHpPgGetUserSize(*(_RTL_SRWLOCK **)(v18 + a1 + 456), a2, &v35);
            }
            LODWORD(v8) = v35;
            v17 = UserSize;
          }
        }
      }
      else
      {
        v17 = -1LL;
      }
      goto LABEL_35;
    }
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 64));
  v12 = *(_QWORD *)(a1 + 80);
  v13 = *(_QWORD *)(a1 + 72);
  if ( (v12 & 1) != 0 )
  {
    if ( !v13 )
    {
LABEL_19:
      v17 = -1LL;
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 64));
      goto LABEL_35;
    }
    v13 ^= a1 + 72;
  }
  v14 = v12 & 1;
  if ( !v13 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    v15 = *(_QWORD *)(v13 + 24);
    if ( a2 < (v15 & 0xFFFFFFFFFFFF0000uLL) )
    {
      v16 = *(_QWORD *)v13;
      goto LABEL_14;
    }
    if ( a2 <= (v15 & 0xFFFFFFFFFFFF0000uLL) )
    {
      break;
    }
    v16 = *(_QWORD *)(v13 + 8);
LABEL_14:
    if ( v14 && v16 )
    {
      v13 ^= v16;
    }
    else
    {
      v13 = v16;
    }
    if ( !v13 )
    {
      goto LABEL_19;
    }
  }
  v8 = *(_QWORD *)(v13 + 32) & 1LL;
  v17 = (*(_QWORD *)(v13 + 32) & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int16)v15;
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 64));
LABEL_35:
  if ( v17 != -1LL )
  {
    v4 = v17;
    if ( (_DWORD)v8 )
    {
      v30 = v17 + a2 + 16;
      if ( (v9 & 0x2000) == 0 )
      {
        v30 = v17 + a2;
      }
      v31 = (unsigned __int16 *)((v30 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
      if ( v31 )
      {
        v3 = *v31;
      }
    }
  }
LABEL_41:
  v5 = v36;
LABEL_42:
  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    v32 = RtlpHpFreeHeap(a1, a2);
    if ( !v32 )
    {
      v33 = NtCurrentTeb();
      v33->LastStatusValue = -1073741811;
      v33->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    }
  }
  else
  {
    v32 = RtlpFreeNTHeapInternal(a1, a2, v5);
  }
  result = v32;
  if ( v32 )
  {
    if ( v3 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(qword_1801C9C18 + 8LL * v3 - 8) + 32LL), -(__int64)v4);
    }
  }
  return result;
}
