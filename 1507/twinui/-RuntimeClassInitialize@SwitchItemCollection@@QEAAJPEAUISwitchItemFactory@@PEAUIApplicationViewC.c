/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800AF7C8
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800ABF8C (--$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationVie.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABF44 (-InternalRelease@-$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x1800AF8F4 (-_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SwitchItemCollection::RuntimeClassInitialize(
        SwitchItemCollection *this,
        struct ISwitchItemFactory *a2,
        struct IApplicationViewCollection *a3,
        struct IApplicationViewVisibilityDebouncedNotificationService *a4)
{
  __int64 *v4; // r15
  volatile int *v8; // rdx
  char *v9; // r14
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IObjectArray *v17; // [rsp+50h] [rbp+8h] BYREF
  _DWORD *v18; // [rsp+58h] [rbp+10h] BYREF

  v4 = (__int64 *)((char *)this + 160);
  Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((char *)this + 160, a3);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((char *)this + 168, a4);
  if ( *((struct ISwitchItemFactory **)this + 22) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ISwitchItemFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v18 = (_DWORD *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = a2;
    Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease(&v18, v8);
  }
  if ( this )
    v9 = (char *)this + 136;
  else
    v9 = 0LL;
  v10 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 21) + 24LL))(
          *((_QWORD *)this + 21),
          v9,
          (char *)this + 184);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x67,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  v17 = 0LL;
  v12 = *v4;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
  v13 = (*(__int64 (__fastcall **)(__int64, struct IObjectArray **))(*(_QWORD *)v12 + 24LL))(v12, &v17);
  v11 = v13;
  if ( v13 < 0 )
  {
    v15 = 106LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_10;
  }
  v13 = SwitchItemCollection::_AddViews(this, v17);
  v11 = v13;
  if ( v13 < 0 )
  {
    v15 = 108LL;
    goto LABEL_16;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
  return v11;
}
