/*
 * XREFs of ?UnsubscribeFromServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18025C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CLayoutManager::UnsubscribeFromServices(CLayoutManager *this, struct IServiceProvider *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  result = 0LL;
  *((_DWORD *)this + 17) = 0;
  return result;
}
