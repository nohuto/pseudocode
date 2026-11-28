/*
 * XREFs of FseMidlObjectDecode @ 0x1401BE6E8
 * Callers:
 *     FseProcessRpcEncodedMessageData @ 0x1401BEAFC (FseProcessRpcEncodedMessageData.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FseMidlObjectDecode(void (__fastcall *a1)(__int64, _QWORD *), void *a2, unsigned int a3, _QWORD *a4)
{
  size_t v5; // r13
  char v7; // r12
  void *v8; // rsi
  void *Pool2; // rax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  void *v14; // [rsp+28h] [rbp-50h]
  _QWORD v15[9]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a3;
  v15[0] = 0LL;
  v13 = 0LL;
  v7 = 0;
  *a4 = 0LL;
  if ( ((unsigned __int8)a2 & 7) == 0 )
  {
    v8 = a2;
    v14 = a2;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  Pool2 = (void *)ExAllocatePool2(64LL, v5, 1817015110LL);
  v8 = Pool2;
  v14 = Pool2;
  if ( Pool2 )
  {
    v7 = 1;
    memmove(Pool2, a2, v5);
LABEL_12:
    v11 = MesDecodeBufferHandleCreate(v8, (unsigned int)v5, &v13);
    if ( v11 )
    {
      v10 = -1073741823;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Fu,
          (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
          v11);
    }
    else
    {
      a1(v13, v15);
      if ( v15[0] )
      {
        v10 = 0;
        *a4 = v15[0];
      }
      else
      {
        v10 = -1073741801;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            LOWORD(v15[0]) + 49,
            (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
      }
    }
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Eu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  v10 = -1073741801;
LABEL_21:
  if ( v13 )
    MesHandleFree();
  if ( v7 )
    ExFreePoolWithTag(v8, 0x6C4D7346u);
  return v10;
}
