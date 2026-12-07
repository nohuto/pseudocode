/*
 * XREFs of ValidateAcpi2PStates
 * Callers:
 *     InitAcpiPerfStates
 * Callees:
 *     _guard_dispatch_icall
 *     Validate_PCT_PTC
 *     ValidatePssCore
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall ValidateAcpi2PStates(unsigned __int8 *a1, unsigned __int32 *a2, const wchar_t *a3, _DWORD *a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  USHORT v11; // r9
  char v13[4]; // [rsp+30h] [rbp-38h]

  v9 = ValidatePssCore(a2, "_PSS", a3);
  if ( v9 >= 0 )
  {
    v9 = Validate_PCT_PTC(a1);
    if ( v9 < 0 )
    {
      *a4 |= 0x20u;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v9;
      }
      v11 = 13;
      goto LABEL_4;
    }
    if ( !qword_1400194E0 )
    {
      return 0;
    }
    v9 = qword_1400194E0(a1, a2, a4);
    if ( v9 >= 0 )
    {
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 14;
      goto LABEL_4;
    }
  }
  else
  {
    *a4 |= 0x40u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 12;
LABEL_4:
      *(_DWORD *)v13 = v9;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        v8,
        v10,
        v11,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        a3,
        *(_DWORD *)v13);
    }
  }
  return (unsigned int)v9;
}
