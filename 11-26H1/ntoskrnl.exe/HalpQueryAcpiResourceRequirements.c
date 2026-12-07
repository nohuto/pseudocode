/*
 * XREFs of HalpQueryAcpiResourceRequirements
 * Callers:
 *     HalpDispatchPnp
 *     HalpQueryResources
 * Callees:
 *     ExAllocatePool2
 *     HalpInterruptGetIrtInfo
 *     HalpInterruptModel
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpQueryAcpiResourceRequirements(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  int v11; // ebp
  __int64 result; // rax
  unsigned int v13; // r15d
  unsigned int v14; // esi
  unsigned int v15; // r14d
  unsigned int v16; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-48h] BYREF
  int v21; // [rsp+28h] [rbp-40h]

  v20 = 0LL;
  v21 = 0;
  v5 = HalpInterruptModel(a1, a2, a3, a4) - 1;
  if ( v5 && (v6 = v5 - 1) != 0 && (v7 = v6 - 1) != 0 && (v8 = v7 - 1) != 0 && v8 != 4092 )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
  }
  else
  {
    result = HalpInterruptGetIrtInfo((__int64)&v20);
    v9 = 0;
    if ( (int)result < 0 )
    {
      return result;
    }
    v11 = 205;
    v10 = 205 - HIDWORD(v20) / (unsigned int)HalQueryMaximumProcessorCount();
  }
  if ( SecondaryIcServicesEnabled )
  {
    v13 = v11;
    v14 = 256;
  }
  else
  {
    v13 = -1;
    v14 = 0;
  }
  v15 = v11 + v14 - v10;
  v16 = 32 * (v15 - 1) + 72;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'AlaH');
  v18 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = v16;
  Pool2[7] = 1;
  Pool2[1] = 15;
  Pool2[2] = -1;
  Pool2[8] = 65537;
  Pool2[9] = v15;
  if ( v15 )
  {
    do
    {
      if ( v10 >= v13 && v10 < v14 )
      {
        v10 = v14;
      }
      v19 = v9++;
      v19 *= 32LL;
      *(_DWORD *)((char *)v18 + v19 + 48) = v10;
      *(_DWORD *)((char *)v18 + v19 + 52) = v10++;
      *(_WORD *)((char *)v18 + v19 + 41) = 258;
    }
    while ( v9 < v15 );
  }
  *a1 = v18;
  return 0LL;
}
