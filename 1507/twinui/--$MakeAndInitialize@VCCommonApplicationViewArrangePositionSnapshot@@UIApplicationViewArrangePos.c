/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Z @ 0x18007AC74
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@@Z @ 0x18007B298 (--$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationV_ea_18007B298.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AB00 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$Interfac.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18007AE10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewArrangePosition.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePositionSnapshot,IApplicationViewArrangePosition,HWND__ * &>(
        void **a1,
        HWND *a2)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rax
  volatile int *v6; // rdx
  _QWORD *v7; // rbx
  HWND v8; // rbx
  const char *v9; // r9
  int v10; // eax
  int LastErrorPreRelease; // ebp
  const GUID *v12; // rcx
  const GUID *v13; // r9
  const GUID *v14; // rcx
  const struct _GUID *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    *v7 = &CCommonApplicationViewArrangePositionSnapshot::`vftable'{for `CCommonApplicationViewArrangePositionImpl'};
    v7[5] = &CCommonApplicationViewArrangePositionSnapshot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v4 = v7;
    v8 = *a2;
    if ( GetWindowRect(*a2, (LPRECT)(v4 + 1)) )
    {
      if ( IsZoomed(v8) )
        v10 = 3;
      else
        v10 = 2 - IsIconic(v8);
      *((_DWORD *)v4 + 6) = v10;
      LastErrorPreRelease = 0;
    }
    else
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x27,
                              (unsigned int)"shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h",
                              v9);
    }
    if ( LastErrorPreRelease >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v4;
        (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
        LastErrorPreRelease = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(v12, v13) || InlineIsEqualGUID(v14, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6) )
        {
          *a1 = v4;
          LastErrorPreRelease = 0;
LABEL_11:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
          goto LABEL_12;
        }
        LastErrorPreRelease = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 5), v15, a1);
        if ( LastErrorPreRelease >= 0 )
          goto LABEL_11;
      }
    }
  }
  else
  {
    LastErrorPreRelease = -2147024882;
  }
LABEL_12:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (CCommonApplicationViewArrangePosition *)v4,
      v6);
  return (unsigned int)LastErrorPreRelease;
}
