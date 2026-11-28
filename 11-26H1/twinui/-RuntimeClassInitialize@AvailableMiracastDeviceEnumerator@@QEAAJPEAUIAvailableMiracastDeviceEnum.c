/*
 * XREFs of ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x180303010
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x1802FFFE0 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
        AvailableMiracastDeviceEnumerator *this,
        struct IAvailableMiracastDeviceEnumeratorListener *a2)
{
  _QWORD *v4; // rsi
  HRESULT Instance; // edi
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[2]; // [rsp+54h] [rbp-B4h] BYREF
  _BYTE v10[532]; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v11; // [rsp+288h] [rbp+180h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
  }
  if ( *((struct IAvailableMiracastDeviceEnumeratorListener **)this + 13) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IAvailableMiracastDeviceEnumeratorListener *))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = *((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  }
  v4 = (_QWORD *)((char *)this + 112);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  Instance = CoCreateInstance(
               &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
               0LL,
               1u,
               &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
               (LPVOID *)this + 14);
  if ( Instance < 0 )
    goto LABEL_12;
  memset_0(v10, 0, 0x208uLL);
  v6 = *v4;
  HIDWORD(v9[0]) = 1;
  v9[1] = 7LL;
  v8[0] = 1LL;
  v8[2] = 0LL;
  v8[1] = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64, char *, _QWORD *))(*(_QWORD *)v6 + 24LL))(v6, (char *)v9 + 4, v8);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v4 + 40LL))(
                     *v4,
                     ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                     (char *)this + 124),
        *((_BYTE *)this + 128) = Instance >= 0,
        Instance < 0) )
  {
LABEL_12:
    (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)this + 24LL))(this);
  }
  return (unsigned int)Instance;
}
