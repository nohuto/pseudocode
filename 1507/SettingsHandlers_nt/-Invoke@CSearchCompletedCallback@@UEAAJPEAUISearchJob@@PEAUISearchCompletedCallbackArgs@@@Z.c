/*
 * XREFs of ?Invoke@CSearchCompletedCallback@@UEAAJPEAUISearchJob@@PEAUISearchCompletedCallbackArgs@@@Z @ 0x1802148E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18000C9E4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSearchCompletedCallback::Invoke(
        RTL_SRWLOCK *this,
        struct ISearchJob *a2,
        struct ISearchCompletedCallbackArgs *a3)
{
  RTL_SRWLOCK *v5; // rbx
  PVOID Ptr; // rsi
  unsigned int v7; // edi
  struct ISearchJob *v9; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+10h]

  v5 = this + 3;
  v10 = this + 3;
  AcquireSRWLockShared(this + 3);
  v9 = a2;
  Ptr = this[7].Ptr;
  if ( !Ptr )
    std::_Xbad_function_call();
  v7 = (*(__int64 (__fastcall **)(PVOID, struct ISearchJob **))(*(_QWORD *)Ptr + 16LL))(Ptr, &v9);
  ReleaseSRWLockShared(v5);
  return v7;
}
