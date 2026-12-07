/*
 * XREFs of ValidateAcpiThrottleStates
 * Callers:
 *     InitAcpiThrottleStates
 * Callees:
 *     Validate_PCT_PTC
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 *     WPP_RECORDER_SF_SDD
 */

__int64 __fastcall ValidateAcpiThrottleStates(unsigned __int8 *a1, unsigned int *a2, const wchar_t *a3, _DWORD *a4)
{
  unsigned int i; // r10d
  __int64 v7; // r8
  int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12[4]; // [rsp+30h] [rbp-18h]
  char v13[4]; // [rsp+30h] [rbp-18h]
  char v14[4]; // [rsp+38h] [rbp-10h]

  *a4 = 0;
  if ( !a1 || !a2 )
  {
    return (unsigned int)-1073741823;
  }
  for ( i = 1; i < *a2; ++i )
  {
    v7 = i - 1;
    if ( a2[5 * i + 1] >= a2[5 * v7 + 1] || a2[5 * i + 2] > a2[5 * v7 + 2] )
    {
      *a4 = 2048;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v14 = i - 1;
        *(_DWORD *)v12 = i;
        WPP_RECORDER_SF_SDD(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          v7,
          0x11u,
          (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
          a3,
          *(_DWORD *)v12,
          *(_DWORD *)v14);
      }
      return (unsigned int)-1073741823;
    }
  }
  if ( a2[1] != 100 )
  {
    *a4 = 2048;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x12u,
        (GUID *)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        a3);
    }
    return (unsigned int)-1073741823;
  }
  v8 = Validate_PCT_PTC(a1);
  if ( v8 < 0 )
  {
    *a4 = 1024;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = v8;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        v10,
        v11,
        0x13u,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        a3,
        *(_DWORD *)v13);
    }
  }
  return (unsigned int)v8;
}
