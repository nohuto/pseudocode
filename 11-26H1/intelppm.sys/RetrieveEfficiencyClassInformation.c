/*
 * XREFs of RetrieveEfficiencyClassInformation
 * Callers:
 *     InitializeEnergyEstimation
 * Callees:
 *     EnumerateNextDevice
 *     GetProcessorEfficiencyClass
 *     InitializeEnumerationContext
 *     ResetEnumerationContext
 */

__int64 RetrieveEfficiencyClassInformation()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  unsigned int v2; // r11d
  __int64 v3; // rcx
  _OWORD v5[2]; // [rsp+20h] [rbp-20h] BYREF
  UCHAR v6; // [rsp+60h] [rbp+20h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h]

  memset(v5, 0, sizeof(v5));
  v7 = 0LL;
  v6 = 0;
  if ( byte_140019588 )
  {
LABEL_2:
    InitializeEnumerationContext((__int64)&qword_140019348, 32, (__int64)v5);
    ResetEnumerationContext((__int64 *)v5);
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v5, &v7) )
    {
      if ( _bittest64((const signed __int64 *)(v7 + 280), 0x25u) )
      {
        *(_BYTE *)(v7 + 376) = 0;
      }
    }
    dword_140019A04 = 1;
  }
  else
  {
    v8 = 0LL;
    InitializeEnumerationContext((__int64)&qword_140019348, 32, (__int64)v5);
    ResetEnumerationContext((__int64 *)v5);
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v5, &v7) )
    {
      v0 = v7;
      if ( _bittest64((const signed __int64 *)(v7 + 280), 0x25u) )
      {
        if ( (int)GetProcessorEfficiencyClass(v7, &v6) < 0 )
        {
          goto LABEL_2;
        }
        v1 = v6;
        *(_BYTE *)(v0 + 376) = v6;
        ++*((_DWORD *)&v8 + v1);
      }
    }
    v3 = 0LL;
    do
    {
      if ( !*((_DWORD *)&v8 + v3) )
      {
        break;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < 2 );
    dword_140019A04 = v3;
    return 0;
  }
  return v2;
}
