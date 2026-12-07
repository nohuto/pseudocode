/*
 * XREFs of HvlpSecureFlushLargeRangeList
 * Callers:
 *     HvlFlushRangeListTb
 *     HvlpSlowFlushListTbEx
 * Callees:
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memmove
 *     VslFastFlushSecureRangeList
 *     VslSlowFlushSecureRangeList
 */

char __fastcall HvlpSecureFlushLargeRangeList(int a1, unsigned int a2, char *a3)
{
  _QWORD *v3; // rdi
  unsigned int v5; // esi
  char v7; // bp
  __int64 v8; // rbx
  __int64 v9; // rdx
  PHYSICAL_ADDRESS v11; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+38h] [rbp-50h]
  unsigned __int64 v13; // [rsp+48h] [rbp-40h]
  char v14; // [rsp+98h] [rbp+10h] BYREF

  v14 = 0;
  v11.QuadPart = 0LL;
  v3 = 0LL;
  v5 = a2;
  v7 = 1;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    do
    {
      if ( v3 || (v3 = HvlpAcquireHypercallPage(&v11, 5, 0LL, 0LL)) != 0LL )
      {
        v8 = 512LL;
        if ( v5 < 0x200 )
        {
          v8 = v5;
        }
        memmove(v3, a3, 8LL * (unsigned int)v8);
        VslSlowFlushSecureRangeList(v13, (__int64)v3, a1, v8, 0, &v14);
      }
      else
      {
        v8 = 11LL;
        if ( v5 < 0xB )
        {
          v8 = v5;
        }
        VslFastFlushSecureRangeList(a1, a3, v8, &v14);
      }
      a3 += 8 * v8;
      v7 = v14 != 0 ? v7 : 0;
      v5 -= v8;
    }
    while ( v5 );
    if ( v3 )
    {
      HvlpReleaseHypercallPage((unsigned int *)&v11, v9);
    }
  }
  return v7;
}
