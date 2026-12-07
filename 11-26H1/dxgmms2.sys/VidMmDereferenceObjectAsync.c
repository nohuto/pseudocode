/*
 * XREFs of ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 * Callers:
 *     ??1VIDMM_RECYCLE_BLOCK@@QEAA@XZ
 *     ?FreeBlock@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_BLOCK@@@Z
 *     ?FreeGlobal@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX_N@Z
 *     ?FreeGlobal@VIDMM_SYSTEM_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX_N@Z
 * Callees:
 *     ?VidMmQueueAsyncOperation@@YAHPEAU_VIDMM_ASYNC_OPERATION@@@Z
 *     McTemplateK0x_EtwWriteTransfer
 *     memset
 */

void __fastcall VidMmDereferenceObjectAsync(PVOID Object)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD v6[11]; // [rsp+20h] [rbp-58h] BYREF

  memset(v6, 0, 0x48uLL);
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(v2, &BeginVidMmDereferenceObjectAsync, v3, Object);
  }
  LODWORD(v6[4]) = 1;
  v6[5] = Object;
  if ( !(unsigned int)VidMmQueueAsyncOperation((struct _VIDMM_ASYNC_OPERATION *)v6) )
  {
    ObfDereferenceObject(Object);
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v4, &EndVidMmDereferenceObjectAsync, v5, Object);
    }
  }
}
