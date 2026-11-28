/*
 * XREFs of ?ShowSearch@CImmersiveLauncher@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1802897E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 */

__int64 __fastcall CImmersiveLauncher::ShowSearch(
        CImmersiveLauncher *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 24);
  if ( *((_DWORD *)this + 64) == 4 )
  {
    v9 = 0LL;
    v11 = 0LL;
    if ( a4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->QueryInterface)(
             a4,
             &GUID_6c18d7e2_8d80_47a3_9594_1aeececa18c3,
             &v11);
      v9 = v11;
    }
    else
    {
      v8 = 0;
    }
    if ( v8 >= 0 )
      v8 = CImmersiveLauncher::_ShowWithOptionalSearchQuery((char *)this - 16, a2, 3LL, a2, a3, v9, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else
  {
    v8 = -2147023728;
  }
  --*((_DWORD *)this + 24);
  return (unsigned int)v8;
}
