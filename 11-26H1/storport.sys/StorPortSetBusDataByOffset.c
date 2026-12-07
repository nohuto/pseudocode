/*
 * XREFs of StorPortSetBusDataByOffset
 * Callers:
 *     StorPortSetBusDataByOffsetVrfy
 * Callees:
 *     RaSetBusData
 */

__int64 __fastcall StorPortSetBusDataByOffset(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  int **v7; // rax
  unsigned int v8; // r8d
  int *v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-18h]

  v7 = *(int ***)(a1 - 16);
  v8 = 0;
  if ( v7 )
  {
    v10 = *v7;
    if ( *v7 )
    {
      v11 = *v10;
      if ( ((_DWORD)v7[31] & 1) != 0 )
      {
        if ( v11 == 1314275652 )
        {
          v12 = *((_QWORD *)v10 + 75);
          if ( v12 )
          {
            v13 = v12 + 16;
LABEL_9:
            LODWORD(v15) = a7;
            return (unsigned int)RaSetBusData(v13, a2, a5, a6, v15);
          }
        }
      }
      else if ( v11 == 1094997074 )
      {
        v13 = (__int64)(v10 + 198);
        goto LABEL_9;
      }
    }
  }
  return v8;
}
