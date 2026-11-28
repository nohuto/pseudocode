/*
 * XREFs of ?OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800B4FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18003D240 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x180428954 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnCollectionChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, unsigned int, int); // rdi
  HWND v9; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+30h] [rbp-28h]
  unsigned int v13; // [rsp+34h] [rbp-24h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    v6 = *(_QWORD *)(a1 + 32);
    v7 = *(__int64 (__fastcall **)(__int64, unsigned int, int))(*(_QWORD *)v6 + 24LL);
    if ( v7 == CListViewHost::OnCollectionChanged )
      CListViewHost::OnCollectionChanged(v6, a2, a3);
    else
      v7(v6, a2, a3);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v9 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CCollectionChangeEvent::`vftable';
    v12 = a3;
    v13 = a2;
    SendMessageW(v9, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
