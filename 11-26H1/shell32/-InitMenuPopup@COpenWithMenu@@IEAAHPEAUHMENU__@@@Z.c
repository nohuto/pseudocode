/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803EEE54
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803EECF0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x180074214 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x180082FEC (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     CreateBitmapFromIcon @ 0x18012FB94 (CreateBitmapFromIcon.c)
 *     ??$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z @ 0x180163A4C (--$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x180174E88 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801DED64 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x18021B8AC (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IsStoreAvailable2@@YA_NXZ @ 0x1803039EC (-IsStoreAvailable2@@YA_NXZ.c)
 *     ?IsStoreAvailable@@YA_NXZ @ 0x180303B60 (-IsStoreAvailable@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection@@@details@wil@@QEAA_NXZ @ 0x18030B144 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeS_ea_18030B144.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1803EE678 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803EE70C (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803EEA50 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803EED80 (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1803EFD3C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F0000 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // edi
  HDPA *v5; // r12
  HDPA v6; // rax
  HDPA v7; // rax
  HDPA v9; // r15
  int v10; // r15d
  int v11; // r13d
  unsigned __int16 *v12; // r14
  const unsigned __int16 **Ptr; // r12
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // r8
  HBITMAP v20; // r12
  UINT MenuItemCount; // eax
  char IsEnabled; // al
  _WORD *v23; // rcx
  __int16 v24; // dx
  char v25; // al
  UINT v26; // eax
  __int64 v27; // rdx
  char v28[8]; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE h; // [rsp+38h] [rbp-C8h] BYREF
  struct HBITMAP__ v30; // [rsp+40h] [rbp-C0h] BYREF
  struct tagSIZE v31; // [rsp+48h] [rbp-B8h] BYREF
  struct tagSIZE v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+58h] [rbp-A8h] BYREF
  MENUITEMINFOW mi; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW v35; // [rsp+B0h] [rbp-50h] BYREF
  MENUINFO v36; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v37[42]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+280h] [rbp+180h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"OpenWithMenuInitMenuPopup");
  v37[0] = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v37);
  v4 = 0;
  if ( *((_DWORD *)this + 16) )
  {
    v5 = (HDPA *)((char *)this + 72);
    v6 = DPA_Create(4);
    *((_QWORD *)this + 9) = v6;
    if ( v6 )
    {
      if ( (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) >= 0 )
      {
        v7 = DPA_Create(4);
        *((_QWORD *)this + 14) = v7;
        if ( !v7 )
        {
LABEL_5:
          OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v37);
          return 0LL;
        }
        DeleteMenu(a2, 0, 0x400u);
        v9 = *v5;
        if ( *v5 )
        {
          if ( *(int *)v9 >= 16 )
            v10 = 16;
          else
            v10 = *(_DWORD *)v9;
        }
        else
        {
          v10 = 0;
        }
        v33 = v10;
        v11 = 0;
        v4 = 1;
        while ( v11 < v10 )
        {
          v12 = (unsigned __int16 *)LocalAlloc(0x40u, 0x228uLL);
          if ( !v12 )
          {
            wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v37,
              2147942414LL);
            v4 = 0;
            goto LABEL_37;
          }
          Ptr = (const unsigned __int16 **)DPA_GetPtr(*v5, v11);
          EscapeAcceleratorsInName(v12 + 8, v14, Ptr[1]);
          *(_DWORD *)v12 = -1441927155;
          *((_QWORD *)v12 + 1) = v12 + 8;
          *((_DWORD *)v12 + 1) = lstrlenW(v12 + 8);
          *((_DWORD *)v12 + 134) = v11;
          *((_QWORD *)v12 + 68) = 0LL;
          v31.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 56);
          v31.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v31.cx, v17) + 60);
          h = 0LL;
          v18 = CAppInfo::IconIndex((CAppInfo *)Ptr);
          if ( (int)CreateBitmapFromIcon(0LL, v18, v19, (LONG *)&v31, &h) >= 0
            && (v30.unused = 0, *Ptr)
            && (int)GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v30) >= 0 )
          {
            v32 = 0LL;
            v20 = (HBITMAP)h;
            if ( (int)GDIHelpers::AddBackgroundForIcon(h, &v30, (LONG *)&v31, &v31, &v31, &v32) >= 0 )
            {
              v20 = (HBITMAP)v32;
              v32 = 0LL;
              CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&h);
            }
            CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v32);
          }
          else
          {
            v20 = (HBITMAP)h;
          }
          h = 0LL;
          *((_QWORD *)v12 + 68) = v20;
          memset_0(&mi, 0, sizeof(mi));
          mi.cbSize = 80;
          *(_QWORD *)&mi.fMask = 482LL;
          mi.wID = v11 + *((_DWORD *)this + 17) + 2;
          mi.dwItemData = (ULONG_PTR)v12;
          mi.dwTypeData = v12 + 8;
          mi.hbmpItem = v20;
          if ( DPA_InsertPtr(*((HDPA *)this + 14), 0x7FFFFFFF, v12) == -1 )
          {
            LocalFree(v12);
            wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v37,
              2147942414LL);
            CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&h);
            goto LABEL_5;
          }
          MenuItemCount = GetMenuItemCount(a2);
          InsertMenuItemW(a2, MenuItemCount, 1, &mi);
          CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&h);
          ++v11;
          v5 = (HDPA *)((char *)this + 72);
        }
        AppendMenuW(a2, 0x800u, 0LL, 0LL);
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::GetImpl'::`2'::impl);
        v23 = (_WORD *)*((_QWORD *)this + 12);
        if ( !v23 || *v23 != 46 )
          goto LABEL_32;
        v24 = v23[1];
        if ( IsEnabled )
        {
          if ( v24 )
          {
            v25 = IsStoreAvailable2();
            goto LABEL_30;
          }
        }
        else if ( v24 )
        {
          v25 = IsStoreAvailable();
LABEL_30:
          if ( v25 )
            COpenWithMenu::PopulateAndInsertStore(this, a2);
        }
LABEL_32:
        LoadStringW(g_hinst, 0x1502u, Buffer, 80);
        memset_0(&v35, 0, sizeof(v35));
        v35.cbSize = 80;
        *(_QWORD *)&v35.fMask = 50LL;
        v35.wID = *((_DWORD *)this + 17);
        v35.dwTypeData = Buffer;
        v26 = GetMenuItemCount(a2);
        InsertMenuItemW(a2, v26, 1, &v35);
        *((_DWORD *)this + 16) = 0;
        v36.cbSize = 40;
        memset(&v36.cyMax, 0, 28);
        v36.fMask = 16;
        v36.dwStyle = 0x4000000;
        SetMenuInfo(a2, &v36);
        v28[0] = 1;
        OpenWithTelemetry::OpenWithMenuShowDropdown<int const &,unsigned short * &,bool>(
          &v33,
          (__int64 *)this + 12,
          v28);
        v27 = 0LL;
        goto LABEL_36;
      }
    }
  }
  v27 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_36:
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v37, v27);
LABEL_37:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v37);
  return v4;
}
