/*
 * XREFs of ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180033EC0
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180035484 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x180034110 (-ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerPriority@@U?$InterfaceList@UIShellPositionerPriorityPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180035A00 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIShellPositio.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VPositionerPriority@@V1@AEAW4_TABLETMODESTATE@@@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPriority@@AEAW4_TABLETMODESTATE@@@Z @ 0x18005C13C (--$MakeAndInitialize@VPositionerPriority@@V1@AEAW4_TABLETMODESTATE@@@Details@WRL@Microsoft@@YAJP.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PositionerPriority::Clone(PositionerPriority *this, struct IShellPositionerPriority **a2)
{
  int v4; // eax
  int v5; // r14d
  PositionerPriority *v6; // rbx
  __int64 (__fastcall *v7)(PositionerPriority *, GUID *, struct IShellPositionerPriority **); // rdi
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  PositionerPriority *v10; // rdi
  __int64 (__fastcall *v11)(PositionerPriority *); // rdi
  unsigned __int64 i; // rsi
  struct IShellPositionerPriority *v13; // rbx
  struct IShellPositionerPriority *v14; // rdi
  __int64 (__fastcall *v16)(struct IShellPositionerPriority *, _QWORD); // rdi
  int v18; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  BOOL v20; // [rsp+70h] [rbp+40h] BYREF
  struct IShellPositionerPriority *v21; // [rsp+78h] [rbp+48h] BYREF
  PositionerPriority *v22; // [rsp+80h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+58h] BYREF

  v18 = -2;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 24, &SRWLock);
  v20 = *((_BYTE *)this + 32) == 0;
  v21 = 0LL;
  v22 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<PositionerPriority,PositionerPriority,enum _TABLETMODESTATE &>(
         &v22,
         &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCB,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      (const char *)(unsigned int)v4,
      -2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_12;
  }
  v6 = v22;
  v7 = **(__int64 (__fastcall ***)(PositionerPriority *, GUID *, struct IShellPositionerPriority **))v22;
  if ( (char *)v7 != (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v5 = v7(v22, &GUID_9579607f_b1e9_4350_b203_d2784a62a5cb, &v21);
    goto LABEL_8;
  }
  v21 = 0LL;
  if ( InlineIsEqualGUID(&GUID_9579607f_b1e9_4350_b203_d2784a62a5cb, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v21 = v6;
    (*(void (__fastcall **)(PositionerPriority *))(*(_QWORD *)v6 + 8LL))(v6);
    v5 = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    v10 = v6;
    v21 = v6;
  }
  else
  {
    v10 = (PositionerPriority *)((char *)v6 + 24);
    if ( !InlineIsEqualGUID(v9, v9) )
    {
      v5 = -2147467262;
      goto LABEL_8;
    }
    v21 = (PositionerPriority *)((char *)v6 + 24);
  }
  v5 = 0;
  (*(void (__fastcall **)(PositionerPriority *))(*(_QWORD *)v10 + 8LL))(v10);
LABEL_8:
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCC,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      (const char *)(unsigned int)v5,
      -2);
  v11 = *(__int64 (__fastcall **)(PositionerPriority *))(*(_QWORD *)v6 + 16LL);
  if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  else
    v11(v6);
LABEL_12:
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x8D,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      (const char *)(unsigned int)v5,
      v18);
  }
  else
  {
    for ( i = 0LL; i < 3; ++i )
    {
      if ( *((_BYTE *)this + i + 32) )
      {
        v16 = *(__int64 (__fastcall **)(struct IShellPositionerPriority *, _QWORD))(*(_QWORD *)v21 + 32LL);
        if ( !((char *)v16 == (char *)PositionerPriority::ContainsPositioner
             ? PositionerPriority::ContainsPositioner(v21, (unsigned int)i)
             : (unsigned int)v16(v21, (unsigned int)i)) )
          (*(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD))(*(_QWORD *)v21 + 40LL))(
            v21,
            (unsigned int)i);
      }
    }
    v13 = v21;
    if ( v21 )
    {
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v21 + 8LL))(v21);
      v13 = v21;
    }
    *a2 = v13;
    v5 = 0;
  }
  v14 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v5;
}
