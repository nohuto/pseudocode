/*
 * XREFs of ?OnHostShowing@CStartMenuHost@@UEAAXXZ @ 0x1802A1420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::OnHostShowing(CStartMenuHost *this)
{
  __int64 v2; // rdx

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 96LL))(*((_QWORD *)this + 23), 1LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 304LL))(*((_QWORD *)this + 22));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 22) + 32LL))(*((_QWORD *)this + 22), v2);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 72LL))(*((_QWORD *)this + 23), 1LL);
}
