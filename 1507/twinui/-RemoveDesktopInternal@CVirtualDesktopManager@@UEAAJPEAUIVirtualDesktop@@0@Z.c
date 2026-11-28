/*
 * XREFs of ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804EEC20
 * Callers:
 *     ?RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804EEAD0 (-RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180138D94 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$$$V@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1804EDB40 (--$-0$$$V@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@AEAA@U-$integr.c)
 *     ??1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x1804EDF8C (--1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     _lambda_6dcb81743b7f60e7520f1a9549034852_::operator() @ 0x1804EE010 (_lambda_6dcb81743b7f60e7520f1a9549034852_--operator().c)
 *     ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x1804EF670 (-Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualD.c)
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804F0950 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804F0D48 (-_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::RemoveDesktopInternal(
        CMultitaskingViewElementBase **this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  CMultitaskingViewElementBase *v9; // rdi
  bool v10; // r12
  int v11; // eax
  __int64 v12; // rdx
  char v13; // r15
  __int64 v14; // rax
  __int64 (__fastcall *v15)(CEnumerableObjectCollection *, unsigned int *); // rdi
  int v16; // eax
  unsigned int v17; // r14d
  CEnumerableObjectCollection *v18; // rdi
  int updated; // eax
  struct IVirtualDesktop *v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  struct IVirtualDesktop *v25; // [rsp+20h] [rbp-E0h] BYREF
  struct IVirtualDesktop *v26; // [rsp+28h] [rbp-D8h] BYREF
  struct IApplicationView *v27; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-C8h] BYREF
  CEnumerableObjectCollection *v29; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+48h] [rbp-B8h]
  struct IVirtualDesktop **v31; // [rsp+58h] [rbp-A8h]
  __int128 v32; // [rsp+60h] [rbp-A0h] BYREF
  struct IVirtualDesktop **v33; // [rsp+70h] [rbp-90h]
  char v34; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v35[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v25 = a2;
  v26 = a3;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::VirtualDesktopDestroyedActivity(
    (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)v35,
    (char)a2);
  v4 = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions((CVirtualDesktopManager *)this, v25, v26);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !this[7] )
    {
      v5 = -2147417848;
      v7 = 289LL;
      v6 = 2147549448LL;
      goto LABEL_5;
    }
    v8 = SHIsSameObject(v25, this[13]);
    v9 = this[7];
    v10 = v8 != 0;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
    v11 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CEnumerableObjectCollection **))(*(_QWORD *)v9 + 24LL))(
            v9,
            &v29);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 294LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_36:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
      goto LABEL_37;
    }
    v11 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IVirtualDesktop *, struct IVirtualDesktop *))(*(_QWORD *)this[9] + 32LL))(
            this[9],
            v25,
            v26);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 296LL;
      goto LABEL_10;
    }
    *((_QWORD *)&v30 + 1) = &v25;
    v13 = 1;
    *(_QWORD *)&v30 = this;
    v31 = &v26;
    v14 = *(_QWORD *)v29;
    v32 = v30;
    v15 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(v14 + 24);
    v33 = &v26;
    v16 = v15(v29, &v28);
    v5 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x12E,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_35;
    }
    v17 = 0;
    if ( v28 )
    {
      while ( 1 )
      {
        v27 = 0LL;
        v18 = v29;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        updated = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v18 + 32LL))(
                    v18,
                    v17,
                    &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
                    &v27);
        v5 = updated;
        if ( updated < 0 )
          break;
        if ( (*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)this[8] + 32LL))(
               this[8],
               v27,
               v25) )
        {
          updated = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)this[8] + 40LL))(
                      this[8],
                      v27,
                      v26);
          v5 = updated;
          if ( updated < 0 )
          {
            v23 = 309LL;
            goto LABEL_27;
          }
          v20 = v26;
          if ( !v10 )
            v20 = this[13];
          updated = CVirtualDesktopManager::_UpdateViewVisibility((CVirtualDesktopManager *)this, v27, v20);
          v5 = updated;
          if ( updated < 0 )
          {
            v23 = 310LL;
            goto LABEL_27;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        if ( ++v17 >= v28 )
          goto LABEL_21;
      }
      v23 = 306LL;
LABEL_27:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)updated);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_34:
      if ( !v13 )
        goto LABEL_36;
LABEL_35:
      v34 = 0;
      lambda_6dcb81743b7f60e7520f1a9549034852_::operator()((_QWORD **)&v32);
      goto LABEL_36;
    }
LABEL_21:
    if ( v10
      && (v21 = CVirtualDesktopManager::SwitchDesktopInternal((CVirtualDesktopManager *)this, v26), v5 = v21, v21 < 0) )
    {
      v22 = 316LL;
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IVirtualDesktop *))(*(_QWORD *)this[6]
                                                                                                + 64LL))(
              this[6],
              v25);
      v5 = v21;
      if ( v21 >= 0 )
      {
        v13 = 0;
        v21 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IVirtualDesktop *, struct IVirtualDesktop *))(*(_QWORD *)this[9] + 48LL))(
                this[9],
                v25,
                v26);
        v5 = v21;
        if ( v21 >= 0 )
        {
          VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
            (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)v35,
            v25,
            v26);
          v5 = 0;
          goto LABEL_34;
        }
        v22 = 322LL;
      }
      else
      {
        v22 = 319LL;
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_34;
  }
  v6 = (unsigned int)v4;
  v7 = 288LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)v6);
LABEL_37:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::~VirtualDesktopDestroyedActivity(v35);
  return v5;
}
