/*
 * XREFs of ?s_QuietHoursTimerProc@CQuietHoursManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800D33A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CQuietHoursManager::s_QuietHoursTimerProc(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  unsigned int v3; // esi
  LPVOID v4; // rbx
  int (__fastcall *v5)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  LPVOID ppv[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  v3 = (unsigned int)a2;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    if ( CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           ppv) >= 0 )
    {
      v4 = ppv[0];
      v7 = 0LL;
      v5 = *(int (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
      if ( v5(v4, &IID_IQuietHoursPolicy, &GUID_35c5cdb8_978e_42f8_bb8e_37d7e7fe7b2e, &v7) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 104LL))(v7, v3);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    CoUninitialize();
  }
}
