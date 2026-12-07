/*
 * XREFs of ValidatePlatformIdleState
 * Callers:
 *     RegisterKernelPlatformStates
 *     UpdateKernelPlatformStates
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall ValidatePlatformIdleState(int *a1)
{
  __int64 v1; // r9
  unsigned int i; // r10d
  _DWORD *v3; // rdi
  __int64 v4; // rax
  _DWORD *v6; // r10
  __int64 v7; // rax
  int v8; // eax
  USHORT v9; // r9
  USHORT v10; // r9

  v1 = *((_QWORD *)a1 + 1);
  if ( !v1 )
  {
LABEL_2:
    for ( i = 0; ; ++i )
    {
      if ( i >= a1[7] )
      {
        return 0LL;
      }
      v3 = *(_DWORD **)(*(_QWORD *)&a1[4 * i + 10] + 1144LL);
      if ( (unsigned int)LOBYTE(a1[4 * i + 12]) >= *v3 )
      {
        break;
      }
      if ( !BYTE2(a1[4 * i + 12]) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return 3221225485LL;
        }
        v10 = 90;
        goto LABEL_28;
      }
      if ( !v1 )
      {
        v4 = *((unsigned __int8 *)a1 + 16);
        if ( (unsigned int)v4 >= *v3 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return 3221225485LL;
          }
          v9 = 92;
LABEL_16:
          v8 = *a1;
LABEL_17:
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            v9,
            (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
            v8);
          return 3221225485LL;
        }
        if ( (v3[3 * v4 + 1] & 1) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return 3221225485LL;
          }
          v9 = 93;
          goto LABEL_16;
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 3221225485LL;
    }
    v10 = 89;
LABEL_28:
    WPP_RECORDER_SF_dd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v10,
      (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      *a1,
      i);
    return 3221225485LL;
  }
  v6 = *(_DWORD **)(v1 + 1144);
  v7 = *((unsigned __int8 *)a1 + 16);
  if ( (unsigned int)v7 < *v6 )
  {
    if ( (v6[3 * v7 + 1] & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = 88;
        goto LABEL_16;
      }
      return 3221225485LL;
    }
    goto LABEL_2;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *a1;
    v9 = 87;
    goto LABEL_17;
  }
  return 3221225485LL;
}
