/*
 * XREFs of ?OnSingletonDeinit@ColorSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801691A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v1; // rsi
  __int64 v3; // r14

  v1 = (__int64 *)((char *)this + 168);
  v3 = *((_QWORD *)this + 21);
  if ( v3 && *((_QWORD *)this + 22) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 120LL))(*((_QWORD *)this + 21), *((_QWORD *)this + 22));
    *((_QWORD *)this + 22) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
}
