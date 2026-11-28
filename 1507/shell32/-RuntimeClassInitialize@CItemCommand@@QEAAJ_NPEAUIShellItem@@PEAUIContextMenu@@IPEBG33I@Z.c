/*
 * XREFs of ?RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z @ 0x180472870
 * Callers:
 *     ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x18046F4C0 (--$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellIt.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800AC9F4 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18026367C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 */

__int64 __fastcall CItemCommand::RuntimeClassInitialize(
        CItemCommand *this,
        char a2,
        struct IShellItem *a3,
        struct IContextMenu *a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        unsigned int a9)
{
  int v13; // edi

  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (LPVOID *)this + 16,
          (__int64)a6,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v13 >= 0 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)this + 19,
            (__int64)a7,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v13 >= 0 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)this + 13,
              (__int64)a8,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v13 >= 0 )
      {
        *((_DWORD *)this + 57) = a9;
        *((_DWORD *)this + 59) = a5;
        *((_BYTE *)this + 232) = a2;
        Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 31, (__int64)a3);
        Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
          (__int64 *)this + 30,
          (__int64)a4);
      }
    }
  }
  return (unsigned int)v13;
}
