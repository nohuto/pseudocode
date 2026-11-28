/*
 * XREFs of FseMidlObjectEncode @ 0x1401BE918
 * Callers:
 *     FseCreatePortReserveRequestMessage @ 0x1400F51DC (FseCreatePortReserveRequestMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x140137B18 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreateClientInitMessage @ 0x1401BE144 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1401BE2B8 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1401BE45C (FseCreateInvalidVersionMessage.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_Dq @ 0x1401B9D20 (WPP_SF_Dq.c)
 *     MIDL_user_free @ 0x140273C20 (MIDL_user_free.c)
 */

__int64 FseMidlObjectEncode(__int64 a1, ...)
{
  _DWORD *v1; // r14
  void **v2; // r15
  int v3; // eax
  int v4; // edi
  void *v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7[6]; // [rsp+38h] [rbp-30h] BYREF
  int v8; // [rsp+70h] [rbp+8h] BYREF
  int v9; // [rsp+74h] [rbp+Ch]
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  va_list va; // [rsp+78h] [rbp+10h]
  void **v12; // [rsp+80h] [rbp+18h]
  _DWORD *v13; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, void **);
  v13 = va_arg(va1, _DWORD *);
  v9 = HIDWORD(a1);
  v1 = v13;
  v2 = v12;
  v6 = 0LL;
  v8 = 0;
  v7[0] = 0LL;
  *v12 = 0LL;
  *v1 = 0;
  v3 = MesEncodeDynBufferHandleCreate(&v6, &v8, v7);
  if ( v3 )
  {
    v4 = -1073741823;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
        v3);
  }
  else
  {
    NdrMesTypeEncode3(v7[0], &unk_1401F9AE0, &off_1401E4F58, &off_14022CD10, 0, (__int64 *)va);
    v4 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_Dq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Cu,
        (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
        v8,
        v6);
    *v2 = v6;
    *v1 = v8;
  }
  if ( v4 < 0 && v6 )
    MIDL_user_free(v6);
  if ( v7[0] )
    MesHandleFree();
  return (unsigned int)v4;
}
