/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___ @ 0x1801C5520
 * Callers:
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801C6854 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  _QWORD *Ptr; // rbx
  unsigned int v5; // esi
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // eax
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+18h] BYREF

  wil::AcquireSRWLockExclusive(&v11, a1 + 10);
  Ptr = a1[7].Ptr;
  v10 = Ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v5 = -2147023728;
  if ( Ptr )
  {
    v6 = *Ptr;
    v7 = *(_QWORD *)(a2 + 8);
    if ( **(_BYTE **)a2 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v6 + 56))(Ptr, v7);
    else
      v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v6 + 48))(Ptr, v7, **(_QWORD **)(a2 + 16));
    v5 = v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  return v5;
}
