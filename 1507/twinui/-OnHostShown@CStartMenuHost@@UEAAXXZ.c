/*
 * XREFs of ?OnHostShown@CStartMenuHost@@UEAAXXZ @ 0x1802A14E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078 (-GetMostRecent@CMiniUnknownQueue@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::OnHostShown(CStartMenuHost *this)
{
  __int64 v2; // rdx
  __int64 *MostRecent; // rax
  bool v4; // bl
  volatile int *v5; // rdx
  __int64 *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  CEdgeUiInput *v10; // [rsp+48h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 64LL))(*((_QWORD *)this + 23), 1LL);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 22) + 24LL))(*((_QWORD *)this + 22), v2);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 20) + 104LL))(*((_QWORD *)this + 20), 1LL);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  MostRecent = CMiniUnknownQueue::GetMostRecent((__int64 *)this + 34, (__int64 *)&v10);
  v4 = IUnknown_QueryService(
         (IUnknown *)*MostRecent,
         (const GUID *const)&SID_StartMenuSizeHandler,
         &GUID_4399780a_0075_432c_b64a_6ccc06e16865,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10, v5);
  if ( v4 )
  {
    v6 = (__int64 *)*((_QWORD *)this + 23);
    v7 = *v6;
    LOBYTE(v8) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
    (*(void (__fastcall **)(__int64 *, __int64))(v7 + 280))(v6, v8);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 152LL))(*((_QWORD *)this + 23));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
