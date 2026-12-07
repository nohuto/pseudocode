/*
 * XREFs of ValidatePssCore
 * Callers:
 *     ValidateAcpi2PStates
 *     ValidateXPssPStates
 * Callees:
 *     Display_PSS
 *     WPP_RECORDER_SF_Ss
 *     WPP_RECORDER_SF_SsD
 */

__int64 __fastcall ValidatePssCore(unsigned __int32 *a1, const char *a2, const wchar_t *a3)
{
  __int64 i; // rdx
  unsigned __int32 v7; // r11d
  int v8; // [rsp+20h] [rbp-28h]

  if ( a1[2] )
  {
    for ( i = 1LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *a1 )
      {
        return 0LL;
      }
      v7 = a1[12 * (unsigned int)i + 2];
      if ( v7 >= a1[12 * (unsigned int)(i - 1) + 2]
        || a1[12 * (unsigned int)i + 3] > a1[12 * (unsigned int)(i - 1) + 3]
        || !v7 )
      {
        break;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SsD(WPP_GLOBAL_Control->AutoLogContext, i, (__int64)a3, 0x2Au, v8, a3, a2);
    }
    Display_PSS(a1, i, (__int64)a3);
    return 3221225473LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ss(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a3, 0x29u, v8, a3, a2);
    }
    return 3221225485LL;
  }
}
