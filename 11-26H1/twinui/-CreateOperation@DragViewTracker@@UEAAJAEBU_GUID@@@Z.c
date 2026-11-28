/*
 * XREFs of ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801C5FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801C6D60 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801C7868 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewTracker::CreateOperation(RTL_SRWLOCK *this, const struct _GUID *a2)
{
  int HasOperation; // eax
  unsigned int v5; // ebx
  const char *v7; // r9
  RTL_SRWLOCK *v8; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v9; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+44h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v8) = 0;
  HasOperation = DragViewTracker::HasOperation((DragViewTracker *)this, a2, (int *)&v8);
  v5 = HasOperation;
  if ( HasOperation >= 0 )
  {
    if ( !(_DWORD)v8 )
    {
      v10 = 0LL;
      v11 = 0;
      v12 = 0LL;
      v9 = *a2;
      wil::AcquireSRWLockExclusive(&v8, this + 9);
      try
      {
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(&this[6], &v9);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
      }
      catch ( ... )
      {
        LODWORD(v8) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0xA1,
                        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                        v7);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
        return (unsigned int)v8;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return v5;
  }
}
