/*
 * XREFs of PpmHeteroComputeUnparkCount
 * Callers:
 *     PpmCheckComputeMultiClassHeteroResponse
 *     PpmHeteroComputeMultiClassUnparkCount
 * Callees:
 *     PpmHeteroUtilityGreaterThanOrEqualThreshold
 */

__int64 __fastcall PpmHeteroComputeUnparkCount(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        unsigned int a9,
        _DWORD *a10)
{
  unsigned int v10; // r10d
  __int64 v12; // r11
  __int64 i; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // r14
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  unsigned int v21; // r9d
  unsigned int v22; // ebp
  __int64 result; // rax
  __int64 v24; // rax
  unsigned int v25; // esi
  unsigned __int64 v26; // r8
  __int64 v27; // rcx
  BOOL v28; // eax
  unsigned int v29; // r9d
  BOOL v30; // eax
  unsigned int v31; // [rsp+80h] [rbp+8h]

  v10 = 2;
  if ( a1 < 3 )
  {
    v10 = a1;
  }
  v12 = a3;
  v31 = v10;
  for ( i = 0LL; (unsigned int)i < a8; a7 -= v16 )
  {
    v16 = *(unsigned int *)(a6 + 4 * i);
    i = (unsigned int)(i + 1);
  }
  LODWORD(v17) = a8;
  if ( a8 >= a9 )
  {
    goto LABEL_18;
  }
  v18 = a2 + ((unsigned __int64)v10 << 6);
  do
  {
    v19 = 0LL;
    if ( a5 )
    {
      v19 = *(_QWORD *)(a5 + 8LL * (unsigned int)v17);
    }
    v20 = 63LL;
    if ( (unsigned int)v17 < 0x3F )
    {
      v20 = (unsigned int)v17;
    }
    if ( !PpmHeteroUtilityGreaterThanOrEqualThreshold(
            a3,
            *(unsigned int *)(a4 + 4LL * (unsigned int)v17),
            v19,
            *(unsigned __int8 *)(v18 + v20 + 456),
            a1) )
    {
      break;
    }
    if ( !PpmHeteroUtilityGreaterThanOrEqualThreshold(a3, a7, 0LL, v21, a1) )
    {
      break;
    }
    v24 = *(unsigned int *)(a6 + 4LL * (unsigned int)v17);
    LODWORD(v17) = v17 + 1;
    a7 -= v24;
  }
  while ( (unsigned int)v17 < a9 );
  v22 = 2;
  if ( (unsigned int)v17 <= a8 )
  {
    v12 = a3;
    while ( 1 )
    {
LABEL_18:
      v25 = v17;
      if ( !(_DWORD)v17 )
      {
        break;
      }
      v17 = (unsigned int)(v17 - 1);
      v26 = 0LL;
      a7 += *(unsigned int *)(a6 + 4 * v17);
      if ( a5 )
      {
        v26 = *(_QWORD *)(a5 + 8 * v17);
      }
      v27 = 63LL;
      if ( (unsigned int)v17 < 0x3F )
      {
        v27 = (unsigned int)v17;
      }
      v28 = PpmHeteroUtilityGreaterThanOrEqualThreshold(
              v12,
              *(unsigned int *)(a4 + 4 * v17),
              v26,
              *(unsigned __int8 *)(a2 + ((unsigned __int64)v31 << 6) + v27 + 264),
              a1);
      v12 = a3;
      if ( v28 )
      {
        v30 = PpmHeteroUtilityGreaterThanOrEqualThreshold(a3, a7, 0LL, v29, a1);
        v12 = a3;
        if ( v30 )
        {
          break;
        }
      }
    }
    LODWORD(v17) = v25;
    v22 = v25 < a8;
  }
  result = v22;
  *a10 = v17;
  return result;
}
