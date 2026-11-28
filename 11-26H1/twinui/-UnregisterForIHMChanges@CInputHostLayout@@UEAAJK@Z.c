/*
 * XREFs of ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x18007CF10
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ReleaseSRWLockExclusive_0 @ 0x180107626 (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18010763E (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::UnregisterForIHMChanges(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  PVOID Ptr; // r14
  void *i; // rsi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r14
  _BYTE *v11; // r8

  v4 = -2147024809;
  v5 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive(this + 10);
  Ptr = this[12].Ptr;
  for ( i = 0LL; i < Ptr; i = (char *)i + 1 )
  {
    v8 = *((_QWORD *)this[11].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == a2 )
    {
      _mm_lfence();
      v9 = this[11].Ptr;
      v10 = v9[(_QWORD)i];
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(v9[(_QWORD)i]);
        v5 = v10;
      }
      if ( i < this[12].Ptr )
      {
        IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)this[11].Ptr + (_QWORD)i);
        v11 = this[12].Ptr;
        if ( i != v11 - 1 )
          memmove_0(
            (char *)this[11].Ptr + 8 * (_QWORD)i,
            (char *)this[11].Ptr + 8 * (_QWORD)i + 8,
            8 * (v11 - (_BYTE *)i) - 8);
        --this[12].Ptr;
      }
      v4 = 0;
      break;
    }
  }
  ReleaseSRWLockExclusive_0(this + 10);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
