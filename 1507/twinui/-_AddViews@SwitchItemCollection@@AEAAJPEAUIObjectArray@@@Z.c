/*
 * XREFs of ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x1800AF8F4
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800AF7C8 (-RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewC.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800AF9DC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SwitchItemCollection::_AddViews(SwitchItemCollection *this, struct IObjectArray *a2)
{
  char v4; // bp
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  struct IObjectArrayVtbl *lpVtbl; // rax
  int v9; // eax
  struct IApplicationView *v10; // rsi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF
  struct IApplicationView *v17; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v5 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = (unsigned int)v5;
    v12 = 115LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)v13);
    return v6;
  }
  v7 = 0;
  if ( !v16 )
    return 0LL;
  do
  {
    lpVtbl = a2->lpVtbl;
    v17 = 0LL;
    v9 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IApplicationView **))lpVtbl->GetAt)(
           a2,
           v7,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           &v17);
    if ( v9 < 0 )
    {
      v14 = 119LL;
    }
    else
    {
      v9 = SwitchItemCollection::_AddViewItem(this, v17);
      if ( v9 >= 0 )
      {
        v4 = 1;
        goto LABEL_6;
      }
      v14 = 120LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)(unsigned int)v9);
LABEL_6:
    v10 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ++v7;
  }
  while ( v7 < v16 );
  if ( !v4 && v16 )
  {
    v6 = -2147019873;
    v12 = 127LL;
    v13 = 2147947423LL;
    goto LABEL_14;
  }
  return 0LL;
}
