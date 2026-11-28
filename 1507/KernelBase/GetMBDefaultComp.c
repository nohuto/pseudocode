/*
 * XREFs of GetMBDefaultComp @ 0x180058138
 * Callers:
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetMBCompSB @ 0x180058204 (GetMBCompSB.c)
 *     GetMBCompMB @ 0x1800A32A4 (GetMBCompMB.c)
 */

__int64 __fastcall GetMBDefaultComp(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        __int16 a6,
        __int64 a7,
        int a8)
{
  unsigned int v8; // esi
  int v9; // r14d
  unsigned __int64 v11; // rbx
  int v12; // r15d
  __int64 v13; // r12
  __int64 v14; // r13
  int MBCompSB; // eax
  unsigned int v17; // r14d
  __int64 v18; // r12
  __int16 v19; // r13
  __int64 v20; // r12
  __int16 v21; // r13
  __int64 v22; // r13
  int MBCompMB; // eax
  _DWORD v24[4]; // [rsp+50h] [rbp-10h] BYREF

  v8 = 0;
  v9 = a4;
  v11 = a2;
  v12 = a1;
  if ( !a5 )
  {
    v17 = a8 | 0x80000000;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 2LL) == 1 )
    {
      if ( a2 < a3 )
      {
        v18 = a7;
        v19 = a6;
        do
        {
          v8 += GetMBCompSB(v12, v17, v11, (unsigned int)&a5, (__int64)&a5 + 2, v8, v19, v18, (__int64)v24);
          v11 += 2LL;
        }
        while ( v11 < a3 );
      }
    }
    else if ( a2 < a3 )
    {
      v20 = a7;
      v21 = a6;
      do
      {
        v8 += GetMBCompMB(v12, v17, v11, (unsigned int)&a5, (__int64)&a5 + 2, v8, v21, v20, (__int64)v24);
        v11 += 2LL;
      }
      while ( v11 < a3 );
    }
    return v8;
  }
  v13 = a4 + a5;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 2LL) == 1 )
  {
    if ( a2 >= a3 )
      return v8;
    v14 = a7;
    do
    {
      MBCompSB = GetMBCompSB(v12, a8, v11, v9, v13, v8, a6, v14, (__int64)v24);
      if ( v24[0] )
        break;
      v8 += MBCompSB;
      v11 += 2LL;
      v9 += MBCompSB;
    }
    while ( v11 < a3 );
  }
  else
  {
    if ( a2 >= a3 )
      return v8;
    v22 = a7;
    do
    {
      MBCompMB = GetMBCompMB(v12, a8, v11, v9, v13, v8, a6, v22, (__int64)v24);
      if ( v24[0] )
        break;
      v8 += MBCompMB;
      v11 += 2LL;
      v9 += MBCompMB;
    }
    while ( v11 < a3 );
  }
  if ( v11 >= a3 )
    return v8;
  SetLastError_0(0x7Au);
  return 0LL;
}
