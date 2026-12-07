/*
 * XREFs of ?AcquireExclusiveEngineAccess@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@_N@Z
 * Callers:
 *     ?AcquireEngineAccessAdapterCallback@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     DxgpAcquireExclusiveEngineAccessImpl
 * Callees:
 *     ?DenyAccess@DXGDEVICE@@QEAAXW4DXGK_ENGINE_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::AcquireExclusiveEngineAccess(
        ADAPTER_RENDER *this,
        struct DXGPROCESS *a2,
        enum DXGK_ENGINE_TYPE a3,
        char a4)
{
  struct _KTHREAD **v8; // r14
  struct _KTHREAD **i; // rbx

  if ( a2 )
  {
    *((_QWORD *)this + a3 + 236) = a2;
    *((_BYTE *)a2 + 586) = 1;
    if ( a4 )
    {
      if ( *((struct _KTHREAD **)this + 4) != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5750;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_DeviceCreationLock.IsExclusiveOwner()",
          5750LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v8 = (struct _KTHREAD **)((char *)this + 144);
      for ( i = (struct _KTHREAD **)*((_QWORD *)this + 18); i != v8 && i; i = (struct _KTHREAD **)*i )
      {
        if ( i[5] != a2 )
        {
          DXGDEVICE::DenyAccess(i, a3);
        }
      }
    }
  }
  else if ( (unsigned int)a3 <= DXGK_ENGINE_TYPE_MAX )
  {
    *((_QWORD *)this + a3 + 236) = 0LL;
  }
  return 0LL;
}
