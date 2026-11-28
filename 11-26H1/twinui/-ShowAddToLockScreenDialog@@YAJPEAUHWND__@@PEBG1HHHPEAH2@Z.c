/*
 * XREFs of ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x180261E90
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025EDD0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025F340 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x180261D7C (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 */

__int64 __fastcall ShowAddToLockScreenDialog(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        int *a7,
        int *a8)
{
  __int64 *v12; // rax
  int v13; // edi
  __int64 *v14; // rbx
  int v15; // esi
  int v16; // r9d

  v12 = (__int64 *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = 0;
  v14 = v12;
  if ( v12 )
  {
    *v12 = a1;
    v12[1] = (__int64)a2;
    v12[2] = (__int64)a3;
    v12[3] = 0LL;
    *((_WORD *)v12 + 16) = 0;
    *((_DWORD *)v12 + 9) = a4;
    *((_DWORD *)v12 + 10) = a5;
    *((_DWORD *)v12 + 11) = a6;
    v15 = CLockScreenConsentDialog::CreateAndShow((CLockScreenConsentDialog *)v12);
    if ( v15 >= 0 )
    {
      v16 = *((unsigned __int8 *)v14 + 33);
      LOBYTE(v13) = *((_BYTE *)v14 + 32) == 0;
      *a7 = v13;
      *a8 = v16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14 + 3);
    operator delete(v14, (const struct std::nothrow_t *)0x30);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
