/*
 * XREFs of TcglibSetBandPin
 * Callers:
 *     RaidSetTcgLockingObjectAuthKey
 * Callees:
 *     __security_check_cookie
 *     TcglibEalLogInfo
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpSetPin
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibSetBandPin(int **a1, volatile __int32 *a2, __int64 a3, __int64 a4, int *a5)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r9
  __int64 *v10; // r10
  __int64 v11; // r15
  __int64 *v12; // r9
  int *v13; // r9
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF

  v15 = 0LL;
  v8 = TcglibpCheckContext((__int64)a1, (__int64)a2, a3, (unsigned int)a3);
  if ( v8 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids);
      }
      return (unsigned int)-2147483631;
    }
    else
    {
      v11 = v9;
      v12 = &v15;
      if ( v10 )
      {
        v12 = v10;
      }
      v8 = TcglibpAuthenticateSession(a1, v7, v11 + 0x900030001LL, v12);
      if ( v8 < 0 )
      {
        goto LABEL_17;
      }
      v13 = (int *)&v15;
      if ( a5 )
      {
        v13 = a5;
      }
      v8 = TcglibpSetPin(a1, (__int64)a2, v11 + 0xB00030001LL, v13);
      if ( v8 < 0 )
      {
LABEL_17:
        v8 = TcglibpCheckError(a1, a2, v8);
      }
      else
      {
        TcglibEalLogInfo(*a1, "TcglibSetBandPin success", v11, 0, 0LL);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v8);
  }
  return (unsigned int)v8;
}
