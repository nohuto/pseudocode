/*
 * XREFs of HalpGetPCIData
 * Callers:
 *     HalGetBusDataByOffset
 *     HalpPciReadSecondaryBusNumber
 * Callees:
 *     __security_check_cookie
 *     HalpReadPCIConfig
 *     memmove
 */

__int64 __fastcall HalpGetPCIData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        unsigned int Size)
{
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  char v10; // r12
  unsigned __int16 v11; // r15
  int v12; // esi
  unsigned int v13; // esi
  __int64 v14; // rdx
  unsigned int v15; // eax
  char v17[64]; // [rsp+30h] [rbp-98h] BYREF

  v6 = a5;
  v7 = 4096;
  if ( Size <= 0x1000 )
  {
    v7 = Size;
  }
  v10 = a2;
  v11 = a1;
  if ( a5 < 0x40 )
  {
    v12 = 64;
    HalpReadPCIConfig(a1, a2, a3, v17, 0, 0x40u);
    if ( *(_WORD *)v17 != 0xFFFF || (v12 = 2, a5 <= 2) )
    {
      v13 = v12 - a5;
      if ( v13 > v7 )
      {
        v13 = v7;
      }
      memmove(a4, &v17[a5], v13);
      v6 = v13 + a5;
      a4 += v13;
      v15 = v7 - v13;
      goto LABEL_9;
    }
    return 0LL;
  }
  HalpReadPCIConfig(a1, a2, a3, v17, 0, 4u);
  if ( *(_WORD *)v17 == 0xFFFF )
  {
    return 0LL;
  }
  v13 = 0;
  v15 = v7;
LABEL_9:
  if ( v15 )
  {
    if ( v6 >= 0x40 )
    {
      LOBYTE(v14) = v10;
      HalpReadPCIConfig(v11, v14, a3, a4, v6, v15);
      return v7;
    }
  }
  return v13;
}
