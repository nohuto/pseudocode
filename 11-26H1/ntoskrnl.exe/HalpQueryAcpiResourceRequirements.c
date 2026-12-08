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

__int64 __fastcall HalpQueryAcpiResourceRequirements(_QWORD *a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  int v8; // ebp
  __int64 result; // rax
  unsigned int v10; // r15d
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned int v13; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+28h] [rbp-40h]

  v17 = 0LL;
  v18 = 0;
  v2 = HalpInterruptModel() - 1;
  if ( v2 && (v3 = v2 - 1) != 0 && (v4 = v3 - 1) != 0 && (v5 = v4 - 1) != 0 && v5 != 4092 )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
  }
  else
  {
    result = HalpInterruptGetIrtInfo((__int64)&v17);
    v6 = 0;
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = 205;
    v7 = 205 - HIDWORD(v17) / (unsigned int)HalQueryMaximumProcessorCount();
  }
  if ( SecondaryIcServicesEnabled )
  {
    v10 = v8;
    v11 = 256;
  }
  else
  {
    v10 = -1;
    v11 = 0;
  }
  v12 = v8 + v11 - v7;
  v13 = 32 * (v12 - 1) + 72;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'AlaH');
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = v13;
  Pool2[7] = 1;
  Pool2[1] = 15;
  Pool2[2] = -1;
  Pool2[8] = 65537;
  Pool2[9] = v12;
  if ( v12 )
  {
    do
    {
      if ( v7 >= v10 && v7 < v11 )
      {
        v7 = v11;
      }
      v16 = v6++;
      v16 *= 32LL;
      *(_DWORD *)((char *)v15 + v16 + 48) = v7;
      *(_DWORD *)((char *)v15 + v16 + 52) = v7++;
      *(_WORD *)((char *)v15 + v16 + 41) = 258;
    }
    while ( v6 < v12 );
  }
  *a1 = v15;
  return 0LL;
}
