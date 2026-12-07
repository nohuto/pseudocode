/*
 * XREFs of ?Release@?$CTSmartObj@PEAUPlaytoFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??1CDevicesFlow@@UEAA@XZ
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTSmartObj<PlaytoFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 4);
    operator delete(v1, (const struct std::nothrow_t *)0x28);
  }
}
