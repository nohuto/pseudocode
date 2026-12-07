/*
 * XREFs of FseCreateInvalidMsgTypeMessage
 * Callers:
 *     SendInvalidMessageTypeResponse
 * Callees:
 *     __security_check_cookie
 *     FseGetCompleteMessage
 *     FseMidlObjectEncode
 *     MIDL_user_free
 *     WPP_SF_d
 */

__int64 __fastcall FseCreateInvalidMsgTypeMessage(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  void *v6; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int CompleteMessage; // eax
  unsigned int v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-4Ch] BYREF
  void *v14; // [rsp+38h] [rbp-48h] BYREF
  unsigned int *v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+50h] [rbp-30h]
  int v18; // [rsp+54h] [rbp-2Ch]
  __int128 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+68h] [rbp-18h]

  v6 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  *a5 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( (_DWORD)a1 == 1 )
  {
    v18 = a4;
    v16 = 4096LL;
    v20 = 0LL;
    v17 = -1073741637;
    v19 = 0LL;
    v8 = FseMidlObjectEncode(a1, &v16, &v14, &v12);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v6 = v14;
      CompleteMessage = FseGetCompleteMessage(1u, a2, v14, v12, &v15, &v13);
      v9 = CompleteMessage;
      if ( CompleteMessage >= 0 )
      {
        *a5 = v15;
        *a6 = v13;
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0x27u,
          (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
          CompleteMessage);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, v8);
      }
      v6 = v14;
    }
  }
  else
  {
    v9 = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      return v9;
    }
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, -1073741811);
  }
  if ( v6 )
  {
    MIDL_user_free(v6);
  }
  return v9;
}
