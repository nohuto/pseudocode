/*
 * XREFs of ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x1800953E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetAt(
        CImmersiveMonitorManager *this,
        int a2,
        struct IImmersiveMonitor **a3)
{
  __int64 v4; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IImmersiveMonitor **); // rcx
  unsigned int v9; // ebx

  v4 = a2;
  v6 = 0;
  *a3 = 0LL;
  AcquireSRWLockShared(&SRWLock);
  if ( *((_BYTE *)this + 280) )
  {
    v7 = *((_QWORD *)this + 17);
    if ( v7 )
      v6 = *(_DWORD *)v7;
    if ( (unsigned int)v4 >= v6 )
    {
      v9 = -2147023483;
    }
    else
    {
      v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)(*(_QWORD *)(v7 + 8)
                                                                                               + 8 * v4)
                                                                                   + 16LL);
      v9 = (**v8)(v8, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, a3);
    }
  }
  else
  {
    v9 = -2147019873;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v9;
}
