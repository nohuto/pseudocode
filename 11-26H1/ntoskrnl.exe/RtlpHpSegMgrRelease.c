/*
 * XREFs of RtlpHpSegMgrRelease
 * Callers:
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSegSegmentFree
 * Callees:
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVaMgrCtxQuery
 */

unsigned __int64 __fastcall RtlpHpSegMgrRelease(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rdi
  bool v7; // zf
  unsigned __int16 *v8; // rsi
  int v9; // ebp
  unsigned __int64 v10; // r15
  __int128 v11; // [rsp+40h] [rbp-48h] BYREF
  __int128 v12; // [rsp+50h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  unsigned __int64 v14; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+98h] [rbp+10h] BYREF

  result = (unsigned __int64)&retaddr;
  v5 = (unsigned int)-*(_DWORD *)a1;
  v7 = (*(_BYTE *)(a1 + 13) & 7) == 0;
  v14 = v5;
  if ( v7 )
  {
LABEL_11:
    if ( a2 )
    {
      result = (a2 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
      v15 = result;
      v14 = a2 - result + v5;
      if ( v14 )
      {
        return RtlpHpVaMgrCtxFree(&unk_140E68A98, &v15, &v14);
      }
    }
    return result;
  }
  if ( v5 >= 0x200000 )
  {
LABEL_7:
    v11 = 0LL;
    v12 = 0LL;
    RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, a2, (__int64)&v11);
    v8 = (unsigned __int16 *)v12;
    result = v5 >> 21;
    v9 = 0;
    v10 = v12 + 2 * (v5 >> 21);
    if ( (unsigned __int64)v12 < v10 )
    {
      do
      {
        result = *v8;
        if ( (result & 0x7FF) != 0 )
        {
          result = RtlpHpSegMgrCommit(a1, -(result & 0x7FF), 0x4000, 0);
        }
        ++v8;
        v9 += 512;
      }
      while ( (unsigned __int64)v8 < v10 );
    }
    goto LABEL_11;
  }
  if ( a3 > 0 )
  {
    RtlpHpSegMgrCommit(a1, -a3, 0x4000, 0);
  }
  result = RtlpHpSegMgrVaCtxFree(a1, a2, &v14);
  a2 = result;
  if ( result )
  {
    v5 = v14;
    goto LABEL_7;
  }
  return result;
}
