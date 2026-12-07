/*
 * XREFs of SdbpCheckExe
 * Callers:
 *     SdbpSearchDB
 * Callees:
 *     AslLogCallPrintf
 *     memset_0
 *     SdbpCheckForMatch
 */

__int64 __fastcall SdbpCheckExe(
        __int64 a1,
        _RTL_RUN_ONCE *a2,
        unsigned int a3,
        _DWORD *a4,
        __int64 a5,
        int a6,
        int *a7,
        void *a8)
{
  unsigned int v9; // esi
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v15; // [rsp+30h] [rbp-38h] BYREF
  int v16[13]; // [rsp+34h] [rbp-34h] BYREF

  v15 = 2;
  v9 = 0;
  v16[0] = 0;
  if ( (unsigned int)SdbpCheckForMatch(a1, a2, a3, a5, &v15, v16) )
  {
    v11 = v15;
    if ( (a6 != 1 || v15 == 2) && (a6 != 2 || v15 != 2) )
    {
      if ( v15 == 1 )
      {
        memset_0(a8, 0, 0x80uLL);
        *a4 = 0;
      }
      v12 = (unsigned int)*a4;
      if ( (unsigned int)v12 < 0x10 )
      {
        v13 = v16[0];
        *((_DWORD *)a8 + 2 * v12) = a3;
        *((_DWORD *)a8 + 2 * v12 + 1) = v13;
        *a4 = v12 + 1;
        v9 = 1;
        if ( a7 )
        {
          *a7 = v11;
        }
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckExe",
          4766LL,
          (__int64)"The number of matching EXEs exceeded the max allowed");
        ++*a4;
        return 0;
      }
    }
  }
  return v9;
}
