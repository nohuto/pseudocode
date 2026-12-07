/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CImmersiveMonitorManager *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **p_lpVtbl; // rsi
  bool v9; // zf
  int ImmersiveMonitor; // ebx
  __int64 *v11; // rax
  _QWORD *v12; // rdx
  int v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  p_lpVtbl = (void **)&ppvOut->lpVtbl;
  ppvOut->lpVtbl = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v9 = *((_BYTE *)this + 280) == 0;
  ppvOut = 0LL;
  if ( v9 )
  {
    ImmersiveMonitor = -2147019873;
  }
  else
  {
    ImmersiveMonitor = 0;
    if ( v14 )
    {
      v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&ppvOut);
      ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                           (__int64)this - 96,
                           1,
                           (__int64)&v14,
                           (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                           v11);
    }
    else
    {
      v12 = (_QWORD *)*((_QWORD *)this + 38);
      if ( v12 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)&ppvOut, v12);
      }
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( ImmersiveMonitor >= 0 )
  {
    ImmersiveMonitor = IUnknown_QueryService(ppvOut, a3, a4, p_lpVtbl);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveMonitor;
}
