/*
 * XREFs of ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x18024B7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppBarTask::InternalResumeRT(CAppBarTask *this)
{
  unsigned int v2; // ebp
  int v3; // ecx
  int v4; // ecx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(v6, 0xFA0u);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( (int)QueryWindowService(*((_QWORD *)this + 9), &SID_EdgeGesture, &GUID_faac0612_d697_44ca_a78e_2704f0ce6e9d, &v7) >= 0 )
  {
    v2 = *((_DWORD *)this + 21);
    v3 = *((_DWORD *)this + 20);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 40LL))(
            v7,
            v2,
            *((_DWORD *)this + 21) == 0 ? 2 : 0);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(
          v7,
          v2,
          *((_DWORD *)this + 21) == 0 ? 2 : 0);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
        v7,
        v2,
        *((_DWORD *)this + 21) == 0 ? 2 : 0);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v6);
  return 0LL;
}
