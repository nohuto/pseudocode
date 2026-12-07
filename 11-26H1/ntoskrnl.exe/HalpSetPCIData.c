/*
 * XREFs of HalpSetPCIData
 * Callers:
 *     HalSetBusDataByOffset
 * Callees:
 *     __security_check_cookie
 *     HalpReadPCIConfig
 *     HalpWritePCIConfig
 *     memmove
 */

__int64 __fastcall HalpSetPCIData(__int64 a1, __int64 a2, unsigned int a3, char *a4, unsigned int a5, size_t Size)
{
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  unsigned __int8 v9; // di
  unsigned __int16 v10; // r13
  char *v11; // rcx
  unsigned int v12; // r14d
  unsigned int v13; // eax
  unsigned __int8 v15; // [rsp+30h] [rbp-99h]
  _OWORD v17[4]; // [rsp+40h] [rbp-89h] BYREF
  _OWORD v18[4]; // [rsp+80h] [rbp-49h] BYREF

  v6 = a5;
  v7 = 4096;
  v9 = a2;
  if ( (unsigned int)Size <= 0x1000 )
  {
    v7 = Size;
  }
  v15 = a2;
  v10 = a1;
  if ( a5 < 0x40 )
  {
    HalpReadPCIConfig(a1, a2, a3, (char *)v17, 0, 0x40u);
    if ( LOWORD(v17[0]) != 0xFFFF && (BYTE14(v17[0]) & 0x7F) == 0 )
    {
      v12 = 64 - a5;
      v18[0] = v17[0];
      if ( 64 - a5 > v7 )
      {
        v12 = v7;
      }
      v18[1] = v17[1];
      v18[2] = v17[2];
      v18[3] = v17[3];
      memmove((char *)v18 + a5, a4, v12);
      v9 = v15;
      HalpWritePCIConfig(v10, v15, a3, (char *)v18 + a5, a5, v12);
      v6 = v12 + a5;
      v11 = &a4[v12];
      v13 = v7 - v12;
      goto LABEL_6;
    }
    return 0LL;
  }
  HalpReadPCIConfig(a1, a2, a3, (char *)v17, 0, 4u);
  if ( LOWORD(v17[0]) == 0xFFFF )
  {
    return 0LL;
  }
  v11 = a4;
  v12 = 0;
  v13 = v7;
LABEL_6:
  if ( v13 )
  {
    if ( v6 >= 0x40 )
    {
      HalpWritePCIConfig(v10, v9, a3, v11, v6, v13);
      return v7;
    }
  }
  return v12;
}
