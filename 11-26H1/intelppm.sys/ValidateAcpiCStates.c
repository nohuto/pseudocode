/*
 * XREFs of ValidateAcpiCStates
 * Callers:
 *     InitAcpi2CStates
 * Callees:
 *     IsValidAcpiGenericAddress
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 *     WPP_RECORDER_SF_SDD
 */

__int64 __fastcall ValidateAcpiCStates(unsigned int *a1, const wchar_t *a2)
{
  unsigned int *v3; // r11
  unsigned int v4; // esi
  unsigned int i; // ecx
  __int64 v6; // r10
  unsigned int v7; // r10d
  __int64 j; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  USHORT v12; // r9

  v3 = a1;
  if ( !a1 )
  {
    return (unsigned int)-1073741823;
  }
  v4 = *a1;
  for ( i = 1; i < v4; ++i )
  {
    v6 = i - 1;
    if ( LOBYTE(v3[5 * i + 4]) < LOBYTE(v3[5 * v6 + 4])
      || HIWORD(v3[5 * i + 4]) < HIWORD(v3[5 * v6 + 4])
      || v3[5 * i + 5] > v3[5 * v6 + 5] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SDD(
          WPP_GLOBAL_Control->AutoLogContext,
          5LL * i,
          5 * v6,
          0x19u,
          (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
          a2,
          i,
          i - 1);
      }
      return (unsigned int)-1073741823;
    }
  }
  v7 = 0;
  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
  {
    if ( (unsigned int)j >= v4 )
    {
      return v7;
    }
    if ( LOBYTE(v3[5 * j + 1]) == 127 )
    {
      continue;
    }
    if ( !LOBYTE(v3[5 * j + 4]) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_S(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x1Cu,
          (GUID *)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
          a2);
      }
      return (unsigned int)-1073741823;
    }
    if ( LOBYTE(v3[5 * j + 4]) == 1 )
    {
      return (unsigned int)-1073741823;
    }
    if ( LOBYTE(v3[5 * j + 4]) == 2 )
    {
      break;
    }
    if ( !IsValidAcpiGenericAddress((__int64)&dword_1400192D4)
      || !IsValidAcpiGenericAddress((__int64)&dword_1400192A4)
      || !IsValidAcpiGenericAddress((__int64)&dword_1400192BC) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v12 = 27;
      goto LABEL_24;
    }
LABEL_11:
    ;
  }
  if ( IsValidAcpiGenericAddress((__int64)&dword_1400192BC) )
  {
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 26;
LABEL_24:
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      v11,
      v12,
      (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      a2,
      j);
  }
  return (unsigned int)-1073741823;
}
