/*
 * XREFs of ValidateXPssPStates
 * Callers:
 *     InitAcpiPerfStates
 * Callees:
 *     ValidateMsr_PCT
 *     ValidatePssCore
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall ValidateXPssPStates(__int64 a1, unsigned __int32 *a2, const wchar_t *a3, _DWORD *a4)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r8
  USHORT v10; // r9
  char v12[4]; // [rsp+30h] [rbp-38h]

  *a4 = 0;
  v8 = ValidatePssCore(a2, "XPSS", a3);
  if ( v8 >= 0 )
  {
    v8 = ValidateMsr_PCT(a1, a3);
    if ( v8 < 0 )
    {
      *a4 |= 0x20u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = 16;
        goto LABEL_7;
      }
    }
  }
  else
  {
    *a4 |= 0x80u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 15;
LABEL_7:
      *(_DWORD *)v12 = v8;
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        v7,
        v9,
        v10,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        a3,
        *(_DWORD *)v12);
    }
  }
  return (unsigned int)v8;
}
