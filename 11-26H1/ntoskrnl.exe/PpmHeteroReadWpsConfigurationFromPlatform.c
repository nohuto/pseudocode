/*
 * XREFs of PpmHeteroReadWpsConfigurationFromPlatform
 * Callers:
 *     PpmHeteroUpdateHgsConfiguration
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmHeteroGetWpsHardwareCapabilities
 */

char PpmHeteroReadWpsConfigurationFromPlatform()
{
  __int64 i; // rdi
  __int64 Prcb; // rbx
  __int64 v2; // rsi
  __int64 v3; // rcx
  int v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned __int16 *v7[2]; // [rsp+48h] [rbp-18h] BYREF
  __int16 v8; // [rsp+58h] [rbp-8h]
  int v9; // [rsp+5Ah] [rbp-6h]
  __int16 v10; // [rsp+5Eh] [rbp-2h]
  char v11; // [rsp+90h] [rbp+30h] BYREF
  char v12; // [rsp+98h] [rbp+38h] BYREF
  char v13; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+48h] BYREF

  v12 = 0;
  v10 = 0;
  v14 = 0;
  v11 = 0;
  v5 = 0;
  v6 = 0;
  v13 = 0;
  v9 = 0;
  if ( !PpmHeteroCheckWpsTableUpdated
    || !(unsigned __int8)guard_dispatch_icall_no_overrides(PpmHeteroWpsUpdateInterfaceHandle) )
  {
    return 0;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(PpmHeteroCapability + 4); i = (unsigned int)(i + 1) )
  {
    v8 = 0;
    v7[1] = (unsigned __int16 *)PpmCheckRegistered.Bitmap[0];
    v7[0] = (unsigned __int16 *)&PpmCheckRegistered;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v14, v7) )
    {
      Prcb = KeGetPrcb(v14);
      v2 = *(_QWORD *)(Prcb + 35592);
      PpmHeteroGetWpsHardwareCapabilities(v14, i, &v12, &v11, &v5, &v13, &v6);
      v3 = *(_QWORD *)(Prcb + 35560);
      *(_BYTE *)(v3 + 4 * i + 6) = v11;
      *(_BYTE *)(v3 + 4 * i + 7) = v12;
      if ( !(_DWORD)i )
      {
        *(_DWORD *)v2 = v5;
        *(_BYTE *)(v2 + 8) = v13;
        *(_DWORD *)(v2 + 4) = v6;
      }
    }
  }
  return 1;
}
