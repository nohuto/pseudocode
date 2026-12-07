/*
 * XREFs of FseCreateInvalidVersionMessage
 * Callers:
 *     SendInvalidVersionResponse
 * Callees:
 *     __security_check_cookie
 *     FseGetCompleteMessage
 *     FseMidlObjectEncode
 *     MIDL_user_free
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall FseCreateInvalidVersionMessage(int a1, __int64 a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  void *v6; // rdi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  int CompleteMessage; // ebx
  unsigned int v13; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-4Ch] BYREF
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  unsigned int *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  int v18; // [rsp+50h] [rbp-30h]
  int v19; // [rsp+54h] [rbp-2Ch]
  __int128 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+68h] [rbp-18h]

  v6 = 0LL;
  v15 = 0LL;
  v13 = 0;
  v14 = 0;
  v16 = 0LL;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  }
  *a5 = 0LL;
  if ( a1 == 1 )
  {
    v17 = 4097LL;
    v21 = 0LL;
    v18 = -1073741637;
    v19 = a4;
    v20 = 0LL;
    CompleteMessage = FseMidlObjectEncode((__int64)v10, &v17, &v15, &v13);
    if ( CompleteMessage >= 0 )
    {
      v6 = v15;
      CompleteMessage = FseGetCompleteMessage(1u, a2, v15, v13, &v16, &v14);
      if ( CompleteMessage >= 0 )
      {
        *a5 = v16;
        *a6 = v14;
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0x24u,
          (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
          CompleteMessage);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0x22u,
          (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
          CompleteMessage);
      }
      v6 = v15;
    }
  }
  else
  {
    CompleteMessage = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)CompleteMessage;
    }
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, -1073741811);
  }
  if ( v6 )
  {
    MIDL_user_free(v6);
  }
  return (unsigned int)CompleteMessage;
}
