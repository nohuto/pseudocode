/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801C6450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801C6CB8 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801C7374 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DragViewEventSource::DragLeave(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2)
{
  DragViewEventSource *v3; // rcx
  int OperationId; // eax
  unsigned int v5; // edi
  int v7; // eax
  __int64 Ptr; // rbx
  unsigned int v9; // [rsp+20h] [rbp-60h] BYREF
  struct IDragDropArgsPriv *v10; // [rsp+28h] [rbp-58h] BYREF
  int v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v14[3]; // [rsp+48h] [rbp-38h] BYREF
  char v15; // [rsp+60h] [rbp-20h]
  struct _GUID v16; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v10 = a2;
  if ( (unsigned int)DragViewEventSource::GetOperationType(&this[-1]) )
  {
    v9 = 0;
    v14[1] = (RTL_SRWLOCK *)&v10;
    v14[2] = (RTL_SRWLOCK *)&v9;
    v15 = 1;
    v16 = 0LL;
    OperationId = DragViewEventSource::_GetOperationId(v3, v10, &v16);
    v5 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D5,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, v9);
      return v5;
    }
    v12 = 0LL;
    v11 = 0;
    v7 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, __int64 *, int *))(*(_QWORD *)v10 + 24LL))(
           v10,
           &v12,
           &v11);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DA,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v7);
      (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, v9);
      return v5;
    }
    wil::AcquireSRWLockExclusive(v14, this + 9);
    Ptr = (__int64)this[6].Ptr;
    v13 = Ptr;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
    v5 = -2147023728;
    if ( Ptr )
      v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64))(*(_QWORD *)Ptr + 40LL))(Ptr, &v16, v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v14);
    if ( (v5 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E0,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)v5);
      (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, v9);
      return v5;
    }
    (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, v9);
  }
  return 0LL;
}
