/*
 * XREFs of ?PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180356C80
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x18002D7D4 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DoFrequentFolderAction@@YAJPEAUIShellItem@@W4MFU_FOLDER_ACTION@@@Z @ 0x180356B4C (-DoFrequentFolderAction@@YAJPEAUIShellItem@@W4MFU_FOLDER_ACTION@@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180500090 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CHomeOperationSink::PostCopyItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        int a6,
        IUnknown *a7)
{
  IUnknown *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  IUnknown *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (*((_DWORD *)this + 12) & 0x614) != 0x614
    && CHomeOperationSink::ShouldProceed((CHomeOperationSink *)0x614, a6)
    && a7 )
  {
    DoFrequentFolderAction(v8, 4);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, IUnknown **))a3->lpVtbl->GetParent)(a3, &v12);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xDB,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
      return v10;
    }
    DoFrequentFolderAction(v12, 3);
    if ( IShellItem_IsFolder((struct IShellItem *)a7) )
      DoFrequentFolderAction(a7, 6);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
  }
  return 0LL;
}
