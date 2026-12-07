/*
 * XREFs of AdtpBuildMultiSzStringListString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     AdtpEtwBuildDashString
 *     ExAllocatePool2
 */

__int64 __fastcall AdtpBuildMultiSzStringListString(unsigned __int16 *a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v6; // r9
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  unsigned int i; // edx
  int v11; // r15d
  unsigned __int64 v12; // rsi
  _QWORD *Pool2; // rax
  _QWORD *v14; // rdx
  unsigned int v15; // r8d
  unsigned int j; // r9d
  __int16 v17; // r10
  int v18; // eax

  if ( !a1 || (v6 = *((_QWORD *)a1 + 1)) == 0 )
  {
    if ( a2 )
    {
      AdtpEtwBuildDashString(a2);
    }
    return 0LL;
  }
  v7 = *a1 >> 1;
  v8 = 1;
  for ( i = 0; i < v7; ++i )
  {
    if ( v8 + (*(_WORD *)(v6 + 2LL * i) != 0 ? 1 : 4) < v8 )
    {
      return 3221225621LL;
    }
    v8 += *(_WORD *)(v6 + 2LL * i) != 0 ? 1 : 4;
  }
  v11 = 0;
  if ( v8 - 1 > v7 )
  {
    if ( v8 + 4 < v8 )
    {
      return 3221225621LL;
    }
    v8 += 4;
    v11 = 1;
  }
  v12 = 2LL * v8;
  if ( v12 > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  if ( (unsigned int)v12 > 0xFFFF )
  {
    return 3221225485LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v12, 'kAeS');
  v14 = Pool2;
  if ( Pool2 )
  {
    *a3 = 1;
    v15 = 0;
    if ( v11 )
    {
      *Pool2 = 0x90009000A000DLL;
      v15 = 4;
    }
    for ( j = 0; j < v7; ++j )
    {
      v17 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * j);
      if ( v17 )
      {
        *((_WORD *)v14 + v15) = v17;
        v18 = 1;
      }
      else
      {
        *(_QWORD *)((char *)v14 + 2 * v15) = 0x90009000A000DLL;
        if ( v15 + 4 < v15 )
        {
          return 3221225621LL;
        }
        v18 = 4;
      }
      v15 += v18;
    }
    *((_WORD *)v14 + v8 - 1) = 0;
    *a2 = v14;
    a2[1] = (unsigned int)v12;
    return 0LL;
  }
  return 3221225495LL;
}
