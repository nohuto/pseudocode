/*
 * XREFs of ?RuntimeClassInitialize@CSimpleTempAppVisual@@QEAAJPEAUITemporaryAppVisual@@@Z @ 0x180577A80
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsoft@@YAJPEAPEAVCSimpleTempAppVisual@@AEAPEAUITemporaryAppVisual@@@Z @ 0x1805774CC (--$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSimpleTempAppVisual::RuntimeClassInitialize(
        CSimpleTempAppVisual *this,
        struct ITemporaryAppVisual *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rax
  bool v7; // zf

  (*(void (__fastcall **)(struct ITemporaryAppVisual *, __int64, char *))(*(_QWORD *)a2 + 24LL))(
    a2,
    1LL,
    (char *)this + 48);
  (*(void (__fastcall **)(struct ITemporaryAppVisual *, _QWORD, char *))(*(_QWORD *)a2 + 24LL))(
    a2,
    0LL,
    (char *)this + 64);
  v4 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)a2 + 32LL))(a2);
  v5 = 0LL;
  *((_DWORD *)this + 4) = v4;
  if ( v4 == 7 )
    v6 = 0LL;
  else
    v6 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)a2 + 56LL))(a2);
  v7 = *((_DWORD *)this + 4) == 1;
  *((_QWORD *)this + 4) = v6;
  if ( !v7 )
    v5 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)a2 + 64LL))(a2);
  *((_QWORD *)this + 5) = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  (*(void (__fastcall **)(struct ITemporaryAppVisual *, GUID *, char *))(*(_QWORD *)a2 + 48LL))(
    a2,
    &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
    (char *)this + 24);
  return 0LL;
}
