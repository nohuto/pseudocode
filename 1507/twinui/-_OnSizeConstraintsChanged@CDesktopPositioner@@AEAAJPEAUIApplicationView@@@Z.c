/*
 * XREFs of ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180032250
 * Callers:
 *     ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180033530 (-OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHAN.c)
 * Callees:
 *     ?_IsViewManaged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x1800321A8 (-_IsViewManaged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_OnSizeConstraintsChanged(CDesktopPositioner *this, struct IApplicationView *a2)
{
  int IsViewManaged; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // r8d
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+3Ch] [rbp-34h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  _BYTE v20[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+58h] [rbp-18h] BYREF
  int v23; // [rsp+5Ch] [rbp-14h]
  int v24; // [rsp+60h] [rbp-10h]
  int v25; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v21 = -2LL;
  IsViewManaged = CDesktopPositioner::_IsViewManaged(this, a2, (bool *)&v14);
  v5 = IsViewManaged;
  if ( IsViewManaged < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x47F,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)IsViewManaged,
      v14);
    return v5;
  }
  if ( (_BYTE)v14 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v15);
    v5 = v6;
    if ( v6 < 0 )
    {
      v12 = 1155LL;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64, int *, _BYTE *))(*(_QWORD *)a2 + 256LL))(
             a2,
             v15,
             &v17,
             v20);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v16);
        v7 = (*(__int64 (__fastcall **)(struct IApplicationView *, GUID *, __int64 *))(*(_QWORD *)a2 + 80LL))(
               a2,
               &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
               &v16);
        v5 = v7;
        if ( v7 < 0 )
        {
          v13 = 1162LL;
        }
        else
        {
          v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v22);
          v5 = v7;
          if ( v7 < 0 )
          {
            v13 = 1165LL;
          }
          else
          {
            v8 = v25 - v23;
            v9 = v24 - v22;
            if ( v17 > v24 - v22 )
              v9 = v17;
            LODWORD(v19) = v9;
            v10 = v25 - v23;
            if ( v18 > v8 )
              v10 = v18;
            HIDWORD(v19) = v10;
            if ( v9 == v24 - v22 && v10 == v8
              || (v7 = (*(__int64 (__fastcall **)(char *, struct IApplicationView *, __int64))(*((_QWORD *)this + 10)
                                                                                             + 32LL))(
                         (char *)this + 80,
                         a2,
                         v19),
                  v5 = v7,
                  v7 >= 0) )
            {
              v5 = 0;
LABEL_14:
              Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v16);
LABEL_15:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
              return v5;
            }
            v13 = 1173LL;
          }
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v7,
          v14);
        goto LABEL_14;
      }
      v12 = 1159LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v6,
      v14);
    goto LABEL_15;
  }
  return 0LL;
}
