/*
 * XREFs of RtlpHpSegMgrRelease
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegSegmentFree
 * Callees:
 *     RtlpHpFreeVA
 *     RtlpHpQueryVA
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrVaCtxFree
 */

__int64 __fastcall RtlpHpSegMgrRelease(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // r9
  bool v6; // zf
  unsigned __int16 *v8; // rbx
  unsigned int v9; // esi
  unsigned __int64 v10; // r14
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int64 v14; // [rsp+88h] [rbp+38h] BYREF
  unsigned __int16 *v15; // [rsp+98h] [rbp+48h] BYREF

  result = (__int64)&retaddr;
  v4 = a2;
  v5 = (unsigned int)-*(_DWORD *)a1;
  v15 = 0LL;
  v6 = (*(_BYTE *)(a1 + 13) & 7) == 0;
  v14 = v5;
  v13 = a2;
  if ( v6 )
  {
LABEL_11:
    if ( v4 )
    {
      v11 = *(_OWORD *)(a1 + 40);
      return RtlpHpFreeVA(&v13, &v14, 0x8000, (__int64)&v11);
    }
    return result;
  }
  if ( v5 >= 0x200000 )
  {
    goto LABEL_6;
  }
  if ( a3 > 0 )
  {
    RtlpHpSegMgrCommit(a1, a2, 0, (unsigned int)v5 >> 12, -a3, 0x4000, 0);
  }
  result = RtlpHpSegMgrVaCtxFree((_RTL_SRWLOCK *)a1, v4, &v14);
  v13 = result;
  v4 = result;
  if ( result )
  {
LABEL_6:
    RtlpHpQueryVA(v4, a2, &v15, 0LL);
    v8 = v15;
    v9 = 0;
    result = v14 >> 21;
    v10 = (unsigned __int64)&v15[v14 >> 21];
    if ( (unsigned __int64)v15 < v10 )
    {
      do
      {
        result = *v8;
        if ( (result & 0x7FF) != 0 )
        {
          result = RtlpHpSegMgrCommit(a1, v13, v9, 512, -(result & 0x7FF), 0x4000, 0);
        }
        ++v8;
        v9 += 512;
      }
      while ( (unsigned __int64)v8 < v10 );
    }
    v4 = v13;
    goto LABEL_11;
  }
  return result;
}
