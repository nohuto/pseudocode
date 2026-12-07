/*
 * XREFs of DrvDbGetCompositeMappedPropertyKeys
 * Callers:
 *     DrvDbGetDeviceIdMappedPropertyKeys
 *     DrvDbGetDriverFileMappedPropertyKeys
 *     DrvDbGetDriverInfFileMappedPropertyKeys
 *     DrvDbGetDriverPackageMappedPropertyKeys
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvDbGetCompositeMappedPropertyKeys(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v9; // r11
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ecx

  result = 0LL;
  v7 = 0LL;
  v9 = 0LL;
  while ( (unsigned int)v9 < a3 )
  {
    if ( a4 )
    {
      if ( (unsigned int)v7 < a5 )
      {
        v10 = *(_QWORD *)(a2 + 8 * v9);
        v11 = 5 * v7;
        v7 = (unsigned int)(v7 + 1);
        *(_OWORD *)(a4 + 4 * v11) = *(_OWORD *)v10;
        *(_DWORD *)(a4 + 4 * v11 + 16) = *(_DWORD *)(v10 + 16);
      }
    }
    v12 = *a6 + 1;
    if ( v12 < *a6 )
    {
      *a6 = 0;
      return 3221225621LL;
    }
    v9 = (unsigned int)(v9 + 1);
    *a6 = v12;
    result = 0LL;
  }
  return result;
}
