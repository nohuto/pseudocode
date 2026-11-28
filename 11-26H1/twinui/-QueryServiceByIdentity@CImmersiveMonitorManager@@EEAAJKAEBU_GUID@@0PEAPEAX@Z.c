/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x180273B80
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800682CC (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x18009C154 (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComPtr@U.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CImmersiveMonitorManager *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **v5; // rsi
  bool v9; // zf
  int ImmersiveMonitor; // ebx
  __int64 *v11; // rax
  _QWORD *v12; // rdx
  int v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v5 = (void **)&ppvOut->__vftable;
  ppvOut->__vftable = 0LL;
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
        Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)&ppvOut, v12);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( ImmersiveMonitor >= 0 )
    ImmersiveMonitor = IUnknown_QueryService(ppvOut, a3, a4, v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveMonitor;
}
