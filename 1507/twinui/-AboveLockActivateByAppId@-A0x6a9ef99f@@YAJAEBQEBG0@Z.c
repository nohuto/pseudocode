/*
 * XREFs of ?AboveLockActivateByAppId@?A0x6a9ef99f@@YAJAEBQEBG0@Z @ 0x18044C324
 * Callers:
 *     _lambda_d1608c6b8326c68e04aa1b2cbf86810e_::operator() @ 0x18044C1A4 (_lambda_d1608c6b8326c68e04aa1b2cbf86810e_--operator().c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall `anonymous namespace'::AboveLockActivateByAppId(
        _anonymous_namespace_ *this,
        const unsigned __int16 *const *a2,
        const unsigned __int16 *const *a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  ppv[1] = (LPVOID)-2LL;
  v15 = 0;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_94291a92_7486_487b_bc9a_206a12880f02,
               0LL,
               4u,
               &GUID_c59766f7_d190_4f69_a822_05ca45b201e7,
               ppv);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv[0])(
           ppv[0],
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &v12);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5B,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      goto LABEL_14;
    }
    v16 = 0LL;
    v8 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v9 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &IID_IAboveLockActivationManager,
           &GUID_3721d4ef_bca1_418a_98e2_ec3def272b2f,
           &v16);
    v6 = v9;
    if ( v9 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 88LL))(v16, *(_QWORD *)this) >= 0
        || (v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v16 + 24LL))(
                   v16,
                   *(_QWORD *)this,
                   *a2,
                   &v15),
            v6 = v9,
            v9 >= 0) )
      {
        v6 = 0;
        goto LABEL_12;
      }
      v10 = 98LL;
    }
    else
    {
      v10 = 94LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v9);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x58,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)Instance);
LABEL_14:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)ppv);
  return v6;
}
