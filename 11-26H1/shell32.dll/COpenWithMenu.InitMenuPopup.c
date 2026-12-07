/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     ??$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection@@@details@wil@@QEAA_NXZ
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z
 *     ?IconIndex@CAppInfo@@QEAAHXZ
 *     ?IsStoreAvailable2@@YA_NXZ
 *     ?IsStoreAvailable@@YA_NXZ
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 *     DPA_Create
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     memset_0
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
  unsigned __int16 **Ptr; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r8
  HBITMAP v18; // r12
  UINT MenuItemCount; // eax
  char IsEnabled; // al
  _WORD *v21; // rcx
  __int16 v22; // dx
  char v23; // al
  UINT v24; // eax
  int v25; // edx
  char v26[8]; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE h; // [rsp+38h] [rbp-C8h] BYREF
  struct HBITMAP__ v28; // [rsp+40h] [rbp-C0h] BYREF
  struct tagSIZE v29; // [rsp+48h] [rbp-B8h] BYREF
  struct tagSIZE v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  MENUITEMINFOW mi; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW v33; // [rsp+B0h] [rbp-50h] BYREF
  MENUINFO v34; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v35[42]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+280h] [rbp+180h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"OpenWithMenuInitMenuPopup");
  v35[0] = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v35);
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
          OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v35);
          return 0LL;
        }
        DeleteMenu(a2, 0, 0x400u);
        v9 = *v5;
        if ( *v5 )
        {
          if ( *(int *)v9 >= 16 )
          {
            v10 = 16;
          }
          else
          {
            v10 = *(_DWORD *)v9;
          }
        }
        else
        {
          v10 = 0;
        }
        v31 = v10;
        v11 = 0;
        v4 = 1;
        while ( v11 < v10 )
        {
          v12 = (unsigned __int16 *)LocalAlloc(0x40u, 0x228uLL);
          if ( !v12 )
          {
            wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v35,
              -2147024882);
            v4 = 0;
            goto LABEL_37;
          }
          Ptr = (unsigned __int16 **)DPA_GetPtr(*v5, v11);
          EscapeAcceleratorsInName(v12 + 8, v14, Ptr[1]);
          *(_DWORD *)v12 = -1441927155;
          *((_QWORD *)v12 + 1) = v12 + 8;
          *((_DWORD *)v12 + 1) = lstrlenW(v12 + 8);
          *((_DWORD *)v12 + 134) = v11;
          *((_QWORD *)v12 + 68) = 0LL;
          v29.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15) + 56);
          v29.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v29.cx) + 60);
          h = 0LL;
          v16 = CAppInfo::IconIndex((CAppInfo *)Ptr);
          if ( (int)CreateBitmapFromIcon(0LL, v16, v17, (LONG *)&v29, &h) >= 0
            && (v28.unused = 0, *Ptr)
            && (int)GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v28) >= 0 )
          {
            v30 = 0LL;
            v18 = (HBITMAP)h;
            if ( (int)GDIHelpers::AddBackgroundForIcon(h, &v28, (LONG *)&v29, &v29, &v29, &v30) >= 0 )
            {
              v18 = (HBITMAP)v30;
              v30 = 0LL;
              CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&h);
            }
            CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v30);
          }
          else
          {
            v18 = (HBITMAP)h;
          }
          h = 0LL;
          *((_QWORD *)v12 + 68) = v18;
          memset_0(&mi, 0, sizeof(mi));
          mi.cbSize = 80;
          *(_QWORD *)&mi.fMask = 482LL;
          mi.wID = v11 + *((_DWORD *)this + 17) + 2;
          mi.dwItemData = (ULONG_PTR)v12;
          mi.dwTypeData = v12 + 8;
          mi.hbmpItem = v18;
          if ( DPA_InsertPtr(*((HDPA *)this + 14), 0x7FFFFFFF, v12) == -1 )
          {
            LocalFree(v12);
            wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v35,
              -2147024882);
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
        v21 = (_WORD *)*((_QWORD *)this + 12);
        if ( !v21 || *v21 != 46 )
        {
          goto LABEL_32;
        }
        v22 = v21[1];
        if ( IsEnabled )
        {
          if ( v22 )
          {
            v23 = IsStoreAvailable2();
            goto LABEL_30;
          }
        }
        else if ( v22 )
        {
          v23 = IsStoreAvailable();
LABEL_30:
          if ( v23 )
          {
            COpenWithMenu::PopulateAndInsertStore(this, a2);
          }
        }
LABEL_32:
        LoadStringW(g_hinst, 0x1502u, Buffer, 80);
        memset_0(&v33, 0, sizeof(v33));
        v33.cbSize = 80;
        *(_QWORD *)&v33.fMask = 50LL;
        v33.wID = *((_DWORD *)this + 17);
        v33.dwTypeData = Buffer;
        v24 = GetMenuItemCount(a2);
        InsertMenuItemW(a2, v24, 1, &v33);
        *((_DWORD *)this + 16) = 0;
        v34.cbSize = 40;
        memset(&v34.cyMax, 0, 28);
        v34.fMask = 16;
        v34.dwStyle = 0x4000000;
        SetMenuInfo(a2, &v34);
        v26[0] = 1;
        OpenWithTelemetry::OpenWithMenuShowDropdown<int const &,unsigned short * &,bool>(
          &v31,
          (__int64 *)this + 12,
          v26);
        v25 = 0;
        goto LABEL_36;
      }
    }
  }
  v25 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_36:
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v35, v25);
LABEL_37:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v35);
  return v4;
}
