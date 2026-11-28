/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x18007D020
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ReleaseSRWLockExclusive_0 @ 0x180107626 (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18010763E (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveMonitorManager::Unregister(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r15
  unsigned int v5; // ebp
  __int64 v6; // rbx
  PVOID Ptr; // r14
  void *i; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r14
  _BYTE *v12; // r8

  v2 = this + 28;
  v5 = -2147024809;
  v6 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive(this + 28);
  Ptr = this[30].Ptr;
  for ( i = 0LL; i < Ptr; i = (char *)i + 1 )
  {
    v9 = *((_QWORD *)this[29].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == a2 )
    {
      _mm_lfence();
      v10 = this[29].Ptr;
      v11 = v10[(_QWORD)i];
      if ( v11 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(v10[(_QWORD)i]);
        v6 = v11;
      }
      if ( i < this[30].Ptr )
      {
        IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)this[29].Ptr + (_QWORD)i);
        v12 = this[30].Ptr;
        if ( i != v12 - 1 )
          memmove_0(
            (char *)this[29].Ptr + 8 * (_QWORD)i,
            (char *)this[29].Ptr + 8 * (_QWORD)i + 8,
            8 * (v12 - (_BYTE *)i) - 8);
        --this[30].Ptr;
      }
      v5 = 0;
      break;
    }
  }
  ReleaseSRWLockExclusive_0(v2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v5;
}
