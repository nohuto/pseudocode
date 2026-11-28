/*
 * XREFs of ?Reset@InputTracker@@EEAAXXZ @ 0x1800FB6C0
 * Callers:
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB410 (-UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall InputTracker::Reset(InputTracker *this)
{
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
