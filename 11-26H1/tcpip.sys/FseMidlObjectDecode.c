/*
 * XREFs of FseMidlObjectDecode
 * Callers:
 *     FseProcessRpcEncodedMessageData
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall FseMidlObjectDecode(void (__fastcall *a1)(__int64, _QWORD *), void *a2, unsigned int a3, _QWORD *a4)
{
  SIZE_T v5; // r13
  char v7; // r12
  void *v8; // rsi
  PVOID Pool2; // rax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  PVOID v14; // [rsp+28h] [rbp-50h]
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
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Du, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'lMsF');
  v8 = Pool2;
  v14 = Pool2;
  if ( Pool2 )
  {
    v7 = 1;
    memmove(Pool2, a2, v5);
LABEL_12:
    v11 = MesDecodeBufferHandleCreate((__int64)v8, (unsigned int)v5, (__int64)&v13);
    if ( v11 )
    {
      v10 = -1073741823;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, v11);
      }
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
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_(
            WPP_GLOBAL_Control->Logger,
            LOWORD(v15[0]) + 49,
            (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
        }
      }
    }
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  }
  v10 = -1073741801;
LABEL_21:
  if ( v13 )
  {
    MesHandleFree();
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v8, 'lMsF');
  }
  return v10;
}
