/*
 * XREFs of MiDefragmentAllSlabsHelper
 * Callers:
 *     MiDefragmentAllSlabAllocators
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiDefragmentSlabAllocator
 *     MiDefragmentSlabWorker
 *     MiInitializeSlabDefragmentContext
 */

__int64 __fastcall MiDefragmentAllSlabsHelper(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // ecx
  __int64 v10; // rsi
  int v11; // eax
  _QWORD v13[78]; // [rsp+20h] [rbp-298h] BYREF

  if ( a2 )
  {
    v6 = a2;
  }
  else
  {
    v6 = 232LL * *(int *)(a3 + 28) + *(_QWORD *)(a1 + 16) + 14752LL;
  }
  v7 = *(_DWORD *)(v6 + 128);
  if ( v7 != 3 && v7 - 5 > 2 && v7 > 4 == (*(_DWORD *)(a3 + 24) == 0) )
  {
    v8 = *(unsigned __int16 *)(v6 + 136);
    v9 = (v8 >> 3) & 3;
    if ( *(_DWORD *)a3 >= v9 )
    {
      v10 = LODWORD(MiPageSizes[(v8 >> 3) & 3]);
      if ( *(_DWORD *)a3 <= v9
        || (v8 & 0x18) != 0
        || *(_QWORD *)(a3 + 8) - *(_QWORD *)(a3 + 16) >= (unsigned __int64)(unsigned int)v10 >> 1 )
      {
        while ( 1 )
        {
          if ( a2 )
          {
            v11 = MiDefragmentSlabAllocator(a1, a2);
          }
          else
          {
            memset_0(v13, 0, 0x268uLL);
            MiInitializeSlabDefragmentContext(v13, a1, 0LL, *(_DWORD *)(a3 + 28));
            v11 = MiDefragmentSlabWorker(v13);
          }
          if ( v11 )
          {
            break;
          }
          *(_QWORD *)(a3 + 16) += v10;
          if ( *(_QWORD *)(a3 + 16) >= *(_QWORD *)(a3 + 8) )
          {
            return 1LL;
          }
        }
      }
    }
  }
  return 0LL;
}
