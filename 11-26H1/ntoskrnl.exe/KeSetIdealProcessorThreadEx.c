/*
 * XREFs of KeSetIdealProcessorThreadEx
 * Callers:
 *     ?SmCompressCtxUpdateThreadTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_ETHREAD@@@Z
 *     KeSetIdealProcessorThread
 *     KeSetIdealProcessorThreadByNumber
 *     MiRevertThreadAffinity
 *     MiSetIdealProcessorThread
 * Callees:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     EtwTraceIdealProcessor
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckForThreadDispatch
 */

__int64 __fastcall KeSetIdealProcessorThreadEx(struct _KTHREAD *a1, volatile unsigned int a2, unsigned int *a3)
{
  volatile unsigned int IdealProcessor; // r12d
  volatile unsigned int UserIdealProcessor; // r15d
  char v8; // di
  char v9; // r14
  struct _KTHREAD *v10; // rdx
  int v11; // ebp
  volatile unsigned int v12; // r9d
  volatile unsigned int v13; // edi
  char v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = 0;
  v15 = 0;
  KiAcquireThreadLockRaiseToDpc((__int64)a1, (unsigned __int8 *)&v15);
  IdealProcessor = a1->IdealProcessor;
  UserIdealProcessor = a1->UserIdealProcessor;
  v8 = (a1->MiscFlags & 8) != 0 && a1 == KeGetCurrentThread();
  v9 = v15;
  v11 = KiSetIdealProcessorThread(a1, a2, v8, &v16, v15);
  if ( v11 >= 0 && !v8 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 0);
  }
  v12 = a1->IdealProcessor;
  v13 = a1->UserIdealProcessor;
  a1->ThreadLock = 0LL;
  if ( (xmmword_140FC1C10 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor((__int64)a1, 0x546u, IdealProcessor, v12);
    if ( (xmmword_140FC1C10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor((__int64)a1, 0x547u, UserIdealProcessor, v13);
    }
  }
  LOBYTE(v10) = v9;
  KiCheckForThreadDispatch((__int64)KeGetCurrentPrcb(), v10);
  if ( a3 )
  {
    *a3 = v16;
  }
  return (unsigned int)v11;
}
