/*
 * XREFs of HalpCmosRangeHandler
 * Callers:
 *     HalpcGetCmosDataByType
 *     HalpcSetCmosDataByType
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpCmosRangeHandler(unsigned int a1, int a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  unsigned int v7; // esi
  unsigned int v8; // r14d
  __int64 v9; // rbp
  unsigned int v10; // r12d
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  __int64 v16; // [rsp+88h] [rbp+20h]

  v16 = a4;
  v5 = a3;
  if ( a2 )
  {
    return 0LL;
  }
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = a3 + a5;
  do
  {
    v11 = HIDWORD(CmosRangeHandlersStdPCAT[3 * v9]);
    if ( v5 <= v11 )
    {
      v12 = v11 - v5 + 1;
      v13 = a5 - v7;
      if ( a5 - v7 >= v12 )
      {
        v13 = v12;
      }
      if ( a1 > 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = guard_dispatch_icall_no_overrides(v5, a4 + v8, v13);
        a4 = v16;
      }
      v7 += v14;
      v5 += v13;
      v8 += v13;
    }
    if ( v5 >= v10 )
    {
      break;
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( HIDWORD(CmosRangeHandlersStdPCAT[3 * v9]) );
  return v7;
}
