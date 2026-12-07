/*
 * XREFs of ?GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenCmdPromptAsAdmin::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  HANDLE CurrentProcess; // rax
  int v9; // ebx
  int CanonicalCommand; // eax
  USHORT pNativeMachine[2]; // [rsp+30h] [rbp-28h] BYREF
  USHORT pProcessMachine; // [rsp+34h] [rbp-24h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  *a4 = 2;
  pProcessMachine = 0;
  pNativeMachine[0] = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !IsWow64Process2(CurrentProcess, &pProcessMachine, pNativeMachine)
    || (v9 = 0, pNativeMachine[0] != 332) && pNativeMachine[0] != 0x8664 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    CanonicalCommand = GetCanonicalCommand(L"Windows.cmd", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)&punk);
    v9 = CanonicalCommand;
    if ( CanonicalCommand >= 0 )
    {
      IUnknown_SetSite(punk, *(this - 1));
      v9 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))punk->lpVtbl[2].AddRef)(
             punk,
             a2,
             a3,
             a4);
      IUnknown_SetSite(punk, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          102LL,
          (__int64)"shell\\shell32\\runascmd.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        97LL,
        (__int64)"shell\\shell32\\runascmd.cpp",
        (const char *)(unsigned int)CanonicalCommand);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
  }
  return (unsigned int)v9;
}
