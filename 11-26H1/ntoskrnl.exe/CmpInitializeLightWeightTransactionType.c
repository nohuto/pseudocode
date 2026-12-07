/*
 * XREFs of CmpInitializeLightWeightTransactionType
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     memset_0
 *     ObCreateObjectTypeEx
 */

__int64 CmpInitializeLightWeightTransactionType()
{
  _DWORD Src[12]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v2; // [rsp+60h] [rbp+7h]
  __int64 v3; // [rsp+68h] [rbp+Fh]
  __int64 (__fastcall *v4)(); // [rsp+70h] [rbp+17h]
  __int64 (__fastcall *v5)(); // [rsp+78h] [rbp+1Fh]

  memset_0(Src, 0, 0x78uLL);
  LOWORD(Src[0]) = 120;
  Src[6] = 2031679;
  Src[7] = 2031679;
  v4 = CmpCloseLightWeightTransaction;
  v5 = CmpDeleteLightWeightTransaction;
  Src[2] = 48;
  Src[3] = 1179649;
  Src[4] = 1179710;
  Src[5] = 1179672;
  Src[10] = 32;
  Src[9] = 1;
  BYTE2(Src[0]) = 12;
  v2 = 0LL;
  v3 = 0LL;
  return ObCreateObjectTypeEx(&CmpTransactionTypeNameString, Src, 0LL, 0LL, &CmRegistryTransactionType);
}
