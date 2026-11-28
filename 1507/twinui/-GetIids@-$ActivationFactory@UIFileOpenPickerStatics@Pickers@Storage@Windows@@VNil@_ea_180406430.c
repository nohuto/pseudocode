/*
 * XREFs of ?GetIids@?$ActivationFactory@UIFileOpenPickerStatics@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@V5678@$01@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180406430
 * Callers:
 *     ?GetIids@?$ActivationFactory@UIFileOpenPickerStatics@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@V5678@$01@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A6D0 (-GetIids@-$ActivationFactory@UIFileOpenPickerStatics@Pickers@Storage@Windows@@VNil@Details@WRL@M.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::Storage::Pickers::IFileOpenPickerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_6821573b_2f02_4833_96d4_abbfad72b67b;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
