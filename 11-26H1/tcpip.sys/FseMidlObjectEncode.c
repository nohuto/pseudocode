/*
 * XREFs of FseMidlObjectEncode
 * Callers:
 *     FseCreateClientInitMessage
 *     FseCreateInvalidMsgTypeMessage
 *     FseCreateInvalidVersionMessage
 *     FseCreatePortReleaseRequestMessage
 *     FseCreatePortReserveRequestMessage
 * Callees:
 *     MIDL_user_free
 *     WPP_SF_d
 *     WPP_SF_Dq
 */

__int64 FseMidlObjectEncode(__int64 a1, ...)
{
  _DWORD *v1; // r14
  void **v2; // r15
  int v3; // eax
  int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-48h]
  void *v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8[6]; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+70h] [rbp+8h] BYREF
  int v10; // [rsp+74h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  va_list va; // [rsp+78h] [rbp+10h]
  void **v13; // [rsp+80h] [rbp+18h]
  _DWORD *v14; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, void **);
  v14 = va_arg(va1, _DWORD *);
  v10 = HIDWORD(a1);
  v1 = v14;
  v2 = v13;
  v7 = 0LL;
  v9 = 0;
  v8[0] = 0LL;
  *v13 = 0LL;
  *v1 = 0;
  v3 = MesEncodeDynBufferHandleCreate((__int64)&v7, (__int64)&v9, (__int64)v8);
  if ( v3 )
  {
    v4 = -1073741823;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, v3);
    }
  }
  else
  {
    LODWORD(v6) = 0;
    NdrMesTypeEncode3(v8[0], (__int64)&unk_1401F9AE0, (__int64)&off_1401E4F58, (__int64)&off_14022CD10, v6, (__int64)va);
    v4 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_Dq(WPP_GLOBAL_Control->Logger, 0x2Cu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, v9, v7);
    }
    *v2 = v7;
    *v1 = v9;
  }
  if ( v4 < 0 && v7 )
  {
    MIDL_user_free(v7);
  }
  if ( v8[0] )
  {
    MesHandleFree();
  }
  return (unsigned int)v4;
}
