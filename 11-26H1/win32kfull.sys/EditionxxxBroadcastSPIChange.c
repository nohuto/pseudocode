/*
 * XREFs of EditionxxxBroadcastSPIChange
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     xxxBroadcastMessageEx
 */

__int64 __fastcall EditionxxxBroadcastSPIChange(unsigned int a1, ULONG_PTR a2, int a3)
{
  unsigned __int64 v3; // rdi
  __int64 v5; // rax
  ULONG_PTR v7[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+88h] [rbp+18h] BYREF

  v3 = a1;
  v8[2] = 0LL;
  v9 = 0LL;
  v7[1] = a2;
  if ( a2 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( *(_WORD *)(a2 + 2 * v5) );
    LODWORD(v7[0]) = 2 * v5;
    HIDWORD(v7[0]) = (2 * v5 + 2) & 0x7FFFFFFF;
  }
  else
  {
    v7[0] = 0LL;
  }
  UpdateInputSettingWnfState(a1);
  v8[1] = (__int64)&v9;
  v8[0] = 0x6400000000LL;
  return xxxBroadcastMessageEx(0LL, 0x1Au, v3, v7, a3 != 0 ? 6 : 1, (union tagBROADCASTMSG *)v8, 1, 0);
}
