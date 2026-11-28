/*
 * XREFs of PtSocketClientInitialize @ 0x1401BCF90
 * Callers:
 *     PtClientInitialize @ 0x1401BCDC4 (PtClientInitialize.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     CleanupClientGlobals @ 0x1401BCB84 (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1401BCC30 (InitalizeClientGlobals.c)
 *     FseMidlObjectShutdown @ 0x1401BEAC8 (FseMidlObjectShutdown.c)
 *     FseAllocateSocketOpContext @ 0x1401BF6B4 (FseAllocateSocketOpContext.c)
 *     FseWskDeregister @ 0x1401BFB70 (FseWskDeregister.c)
 *     FseWskEnqueueOp @ 0x1401BFC78 (FseWskEnqueueOp.c)
 *     FseWskRegister @ 0x1401C0394 (FseWskRegister.c)
 */

__int64 PtSocketClientInitialize()
{
  int SocketOpContext; // ebx
  int v1; // edx
  __int64 v2; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  SocketOpContext = InitalizeClientGlobals();
  if ( SocketOpContext >= 0 )
  {
    if ( (unsigned int)MesEncodeDynBufferHandleCreate(&unk_140231D88, &unk_140231D98, &gFseMidlObject) )
    {
      FseMidlObjectShutdown();
      SocketOpContext = -1073741670;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
          -1073741670);
    }
    else
    {
      SocketOpContext = FseWskRegister((char *)gPtClientGlobals + 24);
      if ( SocketOpContext >= 0 )
      {
        ListEntry = 0LL;
        v2 = *((_QWORD *)gPtClientGlobals + 15);
        if ( v2 )
        {
          SocketOpContext = FseAllocateSocketOpContext(v2, v1, 0, 0, (__int64)&ListEntry);
          if ( SocketOpContext >= 0 )
          {
            FseWskEnqueueOp(ListEntry);
            return (unsigned int)SocketOpContext;
          }
        }
        else
        {
          SocketOpContext = -1073741811;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
            SocketOpContext);
        FseWskDeregister();
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
          SocketOpContext);
      }
      FseMidlObjectShutdown();
    }
    CleanupClientGlobals();
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      SocketOpContext);
  }
  return (unsigned int)SocketOpContext;
}
