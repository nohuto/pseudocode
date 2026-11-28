/*
 * XREFs of ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x180483F88
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEBQEAVProjectCharmSession@@@Z @ 0x180481018 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
        AvailableMiracastDeviceEnumerator *this,
        struct IAvailableMiracastDeviceEnumeratorListener *a2)
{
  _QWORD *v4; // r14
  HRESULT Instance; // edi
  __int64 v6; // rdi
  int v8; // [rsp+30h] [rbp-258h] BYREF
  __int64 v9; // [rsp+38h] [rbp-250h]
  int v10; // [rsp+40h] [rbp-248h]
  _DWORD v11[136]; // [rsp+50h] [rbp-238h] BYREF
  __int64 v12; // [rsp+290h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
  }
  if ( *((struct IAvailableMiracastDeviceEnumeratorListener **)this + 12) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IAvailableMiracastDeviceEnumeratorListener *))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  v4 = (_QWORD *)((char *)this + 104);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  Instance = CoCreateInstance(
               &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
               0LL,
               1u,
               &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
               (LPVOID *)this + 13);
  if ( Instance < 0 )
    goto LABEL_12;
  v6 = *v4;
  v11[2] = 0;
  v10 = 0;
  v9 = 0LL;
  v11[0] = 1;
  v8 = 1;
  v11[1] = 7;
  Instance = (*(__int64 (__fastcall **)(__int64, _DWORD *, int *))(*(_QWORD *)v6 + 24LL))(v6, v11, &v8);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v4 + 40LL))(
                     *v4,
                     (char *)this + 8,
                     (char *)this + 116),
        *((_BYTE *)this + 120) = Instance >= 0,
        Instance < 0) )
  {
LABEL_12:
    (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)this + 24LL))(this);
  }
  return (unsigned int)Instance;
}
