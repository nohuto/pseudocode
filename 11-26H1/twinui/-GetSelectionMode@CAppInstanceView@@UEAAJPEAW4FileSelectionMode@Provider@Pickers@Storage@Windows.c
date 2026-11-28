/*
 * XREFs of ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x180290080
 * Callers:
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18029887C (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppInstanceView::GetSelectionMode(
        IUnknown **this,
        enum Windows::Storage::Pickers::Provider::FileSelectionMode *a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(this - 6), &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  if ( v4 >= 0 )
  {
    v6 = 0;
    v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &v6);
    if ( v4 >= 0 )
    {
      if ( (v6 & 1) != 0 )
      {
        *(_DWORD *)a2 = 0;
      }
      else if ( (v6 & 2) != 0 )
      {
        *(_DWORD *)a2 = 1;
      }
      else
      {
        v4 = -2147418113;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
