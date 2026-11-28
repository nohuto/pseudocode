/*
 * XREFs of ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180429CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x180428954 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

__int64 __fastcall CCollectionSink::OnItemsDeleted(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  HWND v9; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h]
  unsigned int v13; // [rsp+40h] [rbp-58h]
  unsigned int v14; // [rsp+44h] [rbp-54h]
  unsigned int v15; // [rsp+48h] [rbp-50h]
  int v16; // [rsp+4Ch] [rbp-4Ch]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**(_QWORD **)(a1 + 32) + 56LL))(
      *(_QWORD *)(a1 + 32),
      a2,
      a3,
      a4,
      a5);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *(struct ICollectionEventSink **)(a1 + 32));
    v9 = *(HWND *)(a1 + 16);
    lParam = (LPARAM)&CItemsDeletedEvent::`vftable';
    v13 = a2;
    v14 = a3;
    v15 = a4;
    v16 = a5;
    SendMessageW(v9, 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
