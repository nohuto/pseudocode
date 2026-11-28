/*
 * XREFs of ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x180381368
 * Callers:
 *     StartMiracastDisplayDeviceWithActivityId @ 0x180381560 (StartMiracastDisplayDeviceWithActivityId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x18013E71C (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIHolographicMiracastControlStatics@Miracast@Holographic@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIHolographicMiracastControlStatics@Miracast@Holographic@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180381324 (--$GetActivationFactory@V-$ComPtr@UIHolographicMiracastControlStatics@Miracast@Holographic@Inter.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HolographicStartMiracastDisplayDeviceEx(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rax
  int v6; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v8[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h]

  v8[0] = 0LL;
  v10 = 0LL;
  v2 = -2147483647;
  v6 = -2147483647;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Holographic.Miracast.HolographicMiracastControl",
    0x41u,
    0x40u);
  string = 0LL;
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Holographic::Miracast::IHolographicMiracastControlStatics>>(
              v10,
              v8) < 0
    || Microsoft::WRL::Wrappers::HString::Set<260>(&string, (const WCHAR *)(a1 + 4)) < 0
    || (v3 = *(_QWORD *)(a1 + 528),
        v4 = *(_QWORD *)v8[0],
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)(a1 + 536),
        (*(int (__fastcall **)(__int64, HSTRING, __int64, HSTRING_HEADER *, int *))(v4 + 48))(
          v8[0],
          string,
          v3,
          &hstringHeader,
          &v6) < 0) )
  {
    v6 = -2147483647;
  }
  else
  {
    v2 = v6;
  }
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
  return v2;
}
