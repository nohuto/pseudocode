/*
 * XREFs of ?OnHostShowing@CTileHost@@UEAAXXZ @ 0x1802A2F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnHostShowing(CTileHost *this)
{
  __int64 v2; // rdx

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 96LL))(*((_QWORD *)this + 25), 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 32LL))(*((_QWORD *)this + 24), v2);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 72LL))(*((_QWORD *)this + 25), 1LL);
}
