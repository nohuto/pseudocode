/*
 * XREFs of ArbInitializeRangeList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlAddRange
 *     RtlFreeRangeList
 *     RtlInvertRangeListEx
 */

__int64 __fastcall ArbInitializeRangeList(__int64 a1, int a2, unsigned __int8 *a3, __int64 a4)
{
  unsigned __int8 *v6; // rdi
  unsigned __int64 v7; // r14
  int v8; // ecx
  int v9; // eax
  int v10; // ebx
  unsigned __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v13[6]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+48h] BYREF

  v13[3] = 0LL;
  v13[1] = v13;
  v12 = 0LL;
  v13[0] = v13;
  v6 = a3;
  v14 = 0LL;
  v13[2] = 0LL;
  v7 = (unsigned __int64)&a3[20 * a2];
  while ( (unsigned __int64)v6 < v7 )
  {
    v8 = *v6;
    v9 = *(_DWORD *)(a1 + 32);
    if ( v8 == v9 || (_BYTE)v8 == 7 && v9 == 3 )
    {
      v10 = guard_dispatch_icall_no_overrides((__int64)v6, &v12, &v14);
      if ( v10 < 0 )
      {
        goto LABEL_12;
      }
      if ( v14 )
      {
        v10 = RtlAddRange((__int64)v13, v12, v12 + v14 - 1, 0, 3, 0LL, 0LL);
        if ( v10 < 0 )
        {
          goto LABEL_12;
        }
      }
    }
    v6 += 20;
  }
  v10 = RtlInvertRangeListEx(a4, (__int64)v13, 0, 0LL, 0LL);
  if ( v10 >= 0 )
  {
    v10 = 0;
  }
LABEL_12:
  RtlFreeRangeList(v13);
  return (unsigned int)v10;
}
