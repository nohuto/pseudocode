/*
 * XREFs of RtlpHpMetadataCommit
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapExtendContext
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpSegPageRangeCommit
 */

__int64 __fastcall RtlpHpMetadataCommit(__int64 a1, int a2, unsigned __int64 a3, __int64 a4, int a5)
{
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // r10
  __int64 v14; // r8
  __int64 v15; // rdx
  char v16; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbp
  int v19; // r9d

  v8 = 2LL * (unsigned int)dword_1400237E8[*(unsigned __int8 *)(a4 + 1)];
  if ( (_WORD)a1 )
  {
    v9 = 0;
  }
  else
  {
    v10 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((unsigned __int64)(a1 - qword_140E68A48) >> 20));
    if ( v10 )
    {
      v9 = v10 - 1;
    }
    else
    {
      v9 = 2;
    }
  }
  v11 = qword_140E6C2D8[v8];
  v12 = 192LL * v9;
  v13 = (_QWORD *)(v12 + v11 + 320);
  v14 = *v13 & a1;
  if ( (_QWORD *)(RtlpHpHeapGlobals ^ *(_QWORD *)(v14 + 0x10) ^ v14) == v13
    && (v16 = *(_BYTE *)(v12 + v11 + 328),
        v17 = v14 + 32 * ((unsigned __int64)(unsigned int)(a1 - v14) >> v16),
        v15 = v17 - 32LL * *(unsigned __int8 *)(v17 + 26),
        (*(_BYTE *)(v15 + 24) & 3) == 3) )
  {
    if ( v14 + ((unsigned int)((v15 - v14) >> 5) << v16) != a1 )
    {
      v15 &= -(__int64)((*(_BYTE *)(v15 + 24) & 0x18) != 0);
    }
  }
  else
  {
    v15 = 0LL;
  }
  v18 = a3 >> 12;
  v19 = -(int)v18;
  if ( a5 )
  {
    v19 = v18;
  }
  return RtlpHpSegPageRangeCommit((__int64)v13, v15, (unsigned int)(a2 - a1) >> 12, v19, 0, 0LL);
}
