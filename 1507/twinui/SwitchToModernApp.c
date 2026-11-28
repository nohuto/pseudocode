/*
 * XREFs of SwitchToModernApp @ 0x18050FD3C
 * Callers:
 *     _lambda_6b3b00fe5805338099d5f550fbc0f256_::operator() @ 0x18050D920 (_lambda_6b3b00fe5805338099d5f550fbc0f256_--operator().c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall SwitchToModernApp(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  int v8[12]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  IUnknown *pUnk; // [rsp+88h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    pUnk = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v5 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, IUnknown **))(*(_QWORD *)v4 + 24LL))(
           v4,
           &SID_SwitchController,
           &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
           &pUnk);
    v3 = v5;
    if ( v5 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      memset_0(v8, 0, 0x28uLL);
      v8[4] = 1;
      v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, __int64, int *))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             a1,
             0LL,
             a1,
             v8);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v6 = 50LL;
    }
    else
    {
      v6 = 46LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2C,
    (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
