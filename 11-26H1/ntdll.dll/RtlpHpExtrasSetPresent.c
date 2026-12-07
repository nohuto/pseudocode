/*
 * XREFs of RtlpHpExtrasSetPresent
 * Callers:
 *     RtlpHpSegReAlloc
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpPgSetExtraPresent
 *     RtlpHpVsChunkSetExtraPresent
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpHpExtrasSetPresent(_RTL_SRWLOCK *a1, unsigned __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  unsigned __int64 *v6; // rcx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  char v9; // cl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  char v12; // r11
  char v13; // al
  int v14; // eax
  unsigned __int64 v15; // r10
  unsigned int v16; // edx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int64 Metadata; // rbx

  if ( (_WORD)a2 )
  {
    v4 = 0;
  }
  else
  {
    v18 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a2 - qword_1801C4928) >> 20));
    if ( !v18 || (_DWORD)v18 == 3 )
    {
      RtlAcquireSRWLockShared(a1 + 8);
      Metadata = RtlpHpLargeAllocGetMetadata((__int64)a1, a2);
      RtlReleaseSRWLockShared(a1 + 8);
      *(_QWORD *)(Metadata + 32) |= 1uLL;
      return;
    }
    v4 = v18 - 1;
  }
  v5 = 24LL * v4;
  v6 = (unsigned __int64 *)&a1[v5 + 40];
  v7 = *v6;
  v8 = a2 & *v6;
  if ( (unsigned __int64 *)(RtlpHpHeapGlobals ^ *(_QWORD *)(v8 + 0x10) ^ v8) != v6
    || (v9 = (char)a1[v5 + 41].0,
        v10 = v8 + 32 * ((unsigned __int64)(unsigned int)(a2 - v8) >> v9),
        v11 = v10 - 32LL * *(unsigned __int8 *)(v10 + 26),
        v12 = *(_BYTE *)(v11 + 24),
        (v12 & 3) != 3)
    || v8 + ((unsigned int)((__int64)(v11 - v8) >> 5) << v9) != a2 && (v12 & 0x18) == 0 )
  {
    v11 = 0LL;
  }
  v13 = *(_BYTE *)(v11 + 24);
  if ( (v13 & 0x18) != 0 )
  {
    v14 = v13 & 0x1C;
    if ( v14 == 8 )
    {
      v15 = v11 & v7;
      v16 = (unsigned int)((__int64)(v11 - v15) >> 5) << *(_BYTE *)&a1[v5 + 41].0;
      v17 = (unsigned __int16)qword_1801C3EC8 ^ (unsigned __int64)(unsigned __int16)(*(_WORD *)(v15 + v16 + 40) ^ ((v15 + v16) >> 12));
      *(_WORD *)(v17 + a2 - 2) |= 0x4000u;
    }
    else if ( v14 == 12 )
    {
      RtlpHpVsChunkSetExtraPresent(a1[v5 + 44].Value, a2);
    }
    else
    {
      RtlpHpPgSetExtraPresent((_RTL_SRWLOCK *)a1[v5 + 57].Value, a2);
    }
  }
  else
  {
    *(_DWORD *)(v11 + 8) |= 1u;
  }
}
