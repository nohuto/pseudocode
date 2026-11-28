/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180395FB0
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x180395CD0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x18008B0E4 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x18021B884 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x180395588 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180395628 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803959C4 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180395A38 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x180395D5C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803967C0 (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18050049C (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  HMENU v2; // r14
  struct OpenWithTelemetry *v4; // rax
  unsigned int v5; // ebx
  HDPA v6; // rax
  HDPA *v7; // r15
  HDPA v8; // rax
  int v9; // eax
  int v10; // edi
  int v11; // r13d
  unsigned __int16 *v12; // r14
  const unsigned __int16 **Ptr; // r12
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned int v21; // eax
  __int64 v22; // r8
  HBITMAP v23; // r12
  int v24; // ecx
  struct _DPA *v25; // rcx
  UINT MenuItemCount; // eax
  UINT v27; // eax
  int v28; // edx
  struct tagSIZE v30; // [rsp+30h] [rbp-D0h] BYREF
  struct HBITMAP__ v31; // [rsp+38h] [rbp-C8h] BYREF
  HMENU hMenu; // [rsp+40h] [rbp-C0h]
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v34; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE h; // [rsp+F0h] [rbp-10h] BYREF
  struct tagSIZE v36; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v37; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v38[40]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+270h] [rbp+170h] BYREF

  v2 = a2;
  hMenu = a2;
  v4 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v38,
    *((_QWORD *)v4 + 1),
    (__int64)"OpenWithMenuInitMenuPopup");
  v38[0] = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v38);
  v5 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v6 = g_pfn_DPA_Create(4), v7 = (HDPA *)((char *)this + 72), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v28 = -2147467259;
LABEL_27:
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v38, v28);
    goto LABEL_28;
  }
  v8 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 13) = v8;
  if ( v8 )
  {
    DeleteMenu(v2, 0, 0x400u);
    if ( *v7 )
      v9 = *(_DWORD *)*v7;
    else
      v9 = 0;
    v10 = 15;
    if ( v9 < 15 )
    {
      if ( *v7 )
        v10 = *(_DWORD *)*v7;
      else
        v10 = 0;
    }
    v11 = 0;
    if ( v10 > 0 )
    {
      while ( 1 )
      {
        v12 = (unsigned __int16 *)LocalAlloc(0x40u, 0x228uLL);
        if ( !v12 )
          break;
        Ptr = (const unsigned __int16 **)g_pfn_DPA_GetPtr(*v7, v11);
        EscapeAcceleratorsInName(v12 + 8, v14, Ptr[2]);
        *(_DWORD *)v12 = -1441927155;
        *((_QWORD *)v12 + 1) = v12 + 8;
        *((_DWORD *)v12 + 1) = lstrlenW(v12 + 8);
        *((_DWORD *)v12 + 134) = v11;
        *((_QWORD *)v12 + 68) = 0LL;
        v30.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15, v17) + 48);
        v20 = Global_WindowsStorage_Untyped_rgshil((unsigned int)v30.cx, v18, v19);
        h = 0LL;
        v30.cy = *(_DWORD *)(v20 + 52);
        v21 = CAppInfo::IconIndex((CAppInfo *)Ptr);
        if ( (int)CreateBitmapFromIcon(0LL, v21, v22, (int *)&v30, &h) >= 0
          && *Ptr
          && GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v31) >= 0 )
        {
          v23 = (HBITMAP)h;
          v36 = 0LL;
          if ( (int)GDIHelpers::AddBackgroundForIcon(h, &v31, (LONG *)&v30, &v30, &v30, &v36) >= 0 )
          {
            v23 = (HBITMAP)v36;
            v36 = 0LL;
            CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
          }
          CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v36);
        }
        else
        {
          v23 = (HBITMAP)h;
        }
        h = 0LL;
        *((_QWORD *)v12 + 68) = v23;
        memset_0(&mi, 0, sizeof(mi));
        v24 = *((_DWORD *)this + 17) + 1;
        mi.cbSize = 80;
        *(_QWORD *)&mi.fMask = 482LL;
        mi.wID = v11 + v24;
        v25 = (struct _DPA *)*((_QWORD *)this + 13);
        mi.dwItemData = (ULONG_PTR)v12;
        mi.dwTypeData = v12 + 8;
        mi.hbmpItem = v23;
        if ( DPA_InsertPtr(v25, 0x7FFFFFFF, v12) == -1 )
        {
          LocalFree(v12);
          wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v38, -2147024882);
          CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
          goto LABEL_28;
        }
        v2 = hMenu;
        MenuItemCount = GetMenuItemCount(hMenu);
        InsertMenuItemW(v2, MenuItemCount, 1, &mi);
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&h);
        if ( ++v11 >= v10 )
          goto LABEL_23;
      }
      v28 = -2147024882;
      goto LABEL_27;
    }
LABEL_23:
    AppendMenuW(v2, 0x800u, 0LL, 0LL);
    LoadStringW(g_hinst, 0x1502u, Buffer, 80);
    memset_0(&v34, 0, sizeof(v34));
    v34.wID = *((_DWORD *)this + 17);
    v34.dwTypeData = Buffer;
    v34.cbSize = 80;
    *(_QWORD *)&v34.fMask = 50LL;
    v27 = GetMenuItemCount(v2);
    InsertMenuItemW(v2, v27, 1, &v34);
    *((_DWORD *)this + 16) = 0;
    v37.cbSize = 40;
    memset_0(&v37.fMask, 0, 0x24uLL);
    v37.fMask = 16;
    v37.dwStyle = 0x4000000;
    SetMenuInfo(v2, &v37);
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v38, 0);
    v5 = 1;
  }
LABEL_28:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v38);
  return v5;
}
