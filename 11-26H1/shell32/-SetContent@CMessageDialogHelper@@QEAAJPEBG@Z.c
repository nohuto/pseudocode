/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18042CF6C
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18042D298 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x18050D128 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageDialogHelper::SetContent(
        CMessageDialogHelper *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, PVOID); // rbx
  HSTRING_HEADER *v5; // rax
  HSTRING_HEADER v7; // [rsp+20h] [rbp-38h] BYREF
  const WCHAR *v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = a2;
  v3 = *((_QWORD *)this + 9);
  v4 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v3 + 112LL);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, &v8, a3);
  return v4(v3, v5[1].Reserved.Reserved1);
}
