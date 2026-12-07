/*
 * XREFs of ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?s_ListViewSubclassProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSummaryPage::CheckForWriteAccess(CSummaryPage *this)
{
  int ItemAt; // eax
  unsigned int v3; // ebx
  void *v5; // rdi
  int (__fastcall *v6)(void *, __int64, GUID *, __int64 *); // rbx
  void *v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_BYTE *)this + 108) )
  {
    *((_BYTE *)this + 108) = 1;
    if ( *((_DWORD *)this + 11) == 1 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      ItemAt = IShellItemArray_GetItemAt(
                 *((struct IShellItemArray **)this + 8),
                 0LL,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v7);
      v3 = ItemAt;
      if ( ItemAt < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          818LL,
          (__int64)"shell\\shell32\\docprop.cpp",
          (const char *)(unsigned int)ItemAt);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        return v3;
      }
      v8 = 0LL;
      v5 = v7;
      v6 = *(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v7 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      *((_DWORD *)this + 24) = v6(v5, 2147483650LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v8) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
  }
  return 0LL;
}
