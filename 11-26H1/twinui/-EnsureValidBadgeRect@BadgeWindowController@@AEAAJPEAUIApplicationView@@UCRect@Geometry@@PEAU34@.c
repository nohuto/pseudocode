/*
 * XREFs of ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801D9480
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801D8DA0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801D8FA0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x1801D9FE0 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x1801DA300 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::EnsureValidBadgeRect(__int64 a1, __int64 a2, __int128 *a3, _OWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // edi
  int v16; // ecx
  int v17; // esi
  __int64 (__fastcall *v18)(__int64, GUID *, __int64 *); // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(__int64, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v25; // [rsp+20h] [rbp-50h] BYREF
  int v26; // [rsp+28h] [rbp-48h] BYREF
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  __int128 v28; // [rsp+38h] [rbp-38h]
  __int128 v29; // [rsp+48h] [rbp-28h] BYREF
  __int128 v30; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0LL;
  v28 = *a3;
  v29 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 128LL))(a2, &v29);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = *(_DWORD *)a3;
    v10 = *((_DWORD *)a3 + 2);
    v11 = v29;
    if ( *(_DWORD *)a3 >= (int)v29 )
    {
      if ( v10 > SDWORD2(v29) )
      {
        DWORD2(v28) = DWORD2(v29);
        v14 = v9 - v10 + DWORD2(v29);
        if ( v14 > (int)v29 )
          v11 = v14;
        LODWORD(v28) = v11;
      }
    }
    else
    {
      LODWORD(v28) = v29;
      v12 = v10 - v9 + v29;
      v13 = DWORD2(v29);
      if ( v12 < SDWORD2(v29) )
        v13 = v12;
      DWORD2(v28) = v13;
    }
    v15 = DWORD1(v29);
    DWORD1(v28) = DWORD1(v29);
    v16 = DWORD1(v29) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
    v17 = HIDWORD(v29);
    if ( v16 < SHIDWORD(v29) )
      v17 = v16;
    HIDWORD(v28) = v17;
    v27 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 104LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v19 = v18(a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v27);
    v8 = v19;
    if ( v19 < 0 )
    {
      v20 = 744LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v19);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      return v8;
    }
    v26 = 0;
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 32LL))(v27, &v26);
    v8 = v19;
    if ( v19 < 0 )
    {
      v20 = 747LL;
      goto LABEL_17;
    }
    if ( v26 == 3 )
    {
      v25 = 0LL;
      v21 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v22 = v21(a2, &v25);
      v8 = v22;
      if ( v22 < 0 )
      {
        v23 = 753LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        goto LABEL_28;
      }
      v30 = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 88LL))(v25, &v30);
      v8 = v22;
      if ( v22 < 0 )
      {
        v23 = 756LL;
        goto LABEL_21;
      }
      if ( v15 < SDWORD1(v30) )
      {
        HIDWORD(v28) = DWORD1(v30) - v15 + v17;
        DWORD1(v28) = DWORD1(v30);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    }
    *a4 = v28;
    v8 = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D7,
    (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
