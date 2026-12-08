/*
 * XREFs of MiEncodeProtoFill
 * Callers:
 *     MiInitializePrototypePtes
 * Callees:
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiEncodeProtoFill(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // rdx
  char v9; // r15
  __int64 v10; // rax
  char v12; // [rsp+70h] [rbp+8h]

  v4 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = v4 + 8 * (a2 >> 9);
  v12 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E37440);
  v9 = v12;
  if ( v4 >= v7 )
  {
    goto LABEL_15;
  }
  do
  {
    if ( v6 )
    {
      if ( (v4 & 0xFFF) != 0 )
      {
        goto LABEL_5;
      }
      MiUnlockPageTableInternal((__int64)&unk_140E37440, v6);
    }
    v6 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)&unk_140E37440, v6, 0);
LABEL_5:
    v10 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 1) != 0 )
    {
      break;
    }
    if ( qword_140E2DB00 )
    {
      if ( (v10 & 0x10) != 0 )
      {
        LOWORD(v10) = v10 & 0xFFEF;
      }
      else
      {
        LOWORD(v10) = qword_140E2DB08 & v10;
      }
    }
    if ( (v10 & 0x400) != 0 )
    {
      break;
    }
    if ( (v10 & 0x800) != 0 )
    {
      break;
    }
    if ( (v10 & 8) != 0 )
    {
      break;
    }
    *(_QWORD *)v4 = a3;
    v5 += 512LL;
    v4 += 8LL;
  }
  while ( v4 < v7 );
  v9 = v12;
  if ( v6 )
  {
    MiUnlockPageTableInternal((__int64)&unk_140E37440, v6);
  }
LABEL_15:
  LOBYTE(v8) = v9;
  MiUnlockWorkingSetShared((__int64)&unk_140E37440, v8);
  return v5;
}
