/*
 * XREFs of ?_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CEB04
 * Callers:
 *     ?SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z @ 0x1800CBB34 (-SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_GetDXGIAdapter@CDisplayData@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter@@@Z @ 0x1800CEE7C (-_GetDXGIAdapter@CDisplayData@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter@@@Z.c)
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800D052C (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

HRESULT __fastcall CDisplayData::_EnsureDXGIFactory(CDisplayData *this, const struct _GUID *a2, void **a3)
{
  __int64 *v3; // rdi
  HRESULT result; // eax

  *a3 = 0LL;
  v3 = (__int64 *)((char *)this + 128);
  if ( *((_QWORD *)this + 16) )
    return (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  result = CreateDXGIFactory(&GUID_00000000_0000_0000_c000_000000000046, (void **)v3);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return result;
}
