/*
 * XREFs of ?InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180096C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180094BE0 (-InternalRelease@-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall NotesManager::InitializePrivilegedOperations(
        NotesManager *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v4; // rax
  char *v5; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data4;
  if ( !v4 )
  {
    v5 = (char *)this + 312;
    QueryInterface = a3->QueryInterface;
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)this + 39);
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
      a3,
      &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
      v5);
  }
  return 0LL;
}
