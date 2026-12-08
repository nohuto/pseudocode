/*
 * XREFs of ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
char __fastcall BadgeWindowController::ShouldDetachFromTargetView(BadgeWindowController *this)
{
  char v2; // si
  _QWORD *Ptr; // r15
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, struct IApplicationView **); // rbx
  struct IApplicationView *v6; // rdi
  int (__fastcall *v7)(struct IApplicationView *, struct IApplicationView **); // rbx
  char v8; // bl
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, __int64 *); // rbx
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+80h] [rbp+30h] BYREF
  struct IApplicationView *v17; // [rsp+88h] [rbp+38h] BYREF
  struct IApplicationView *v18; // [rsp+90h] [rbp+40h] BYREF

  v2 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v16 = 0;
  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 400,
    &v12);
  if ( !*((_BYTE *)this + 40) )
  {
    Ptr = (_QWORD *)v12.Ptr;
    if ( *(_QWORD *)v12.Ptr )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3)) )
      {
        v4 = *((_QWORD *)this + 4);
        v5 = *(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v4 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        if ( v5(v4, &v17) >= 0 )
        {
          if ( !v17 )
          {
            goto LABEL_15;
          }
          if ( !BadgeWindowController::IsTargetView(this, (struct IUnknown *)v17) )
          {
            v6 = v17;
            v18 = 0LL;
            v7 = *(int (__fastcall **)(struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)v17 + 360LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
            if ( v7(v6, &v18) < 0 || (v8 = 1, !BadgeWindowController::IsTargetView(this, (struct IUnknown *)v18)) )
            {
              v8 = 0;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
            if ( !v8 )
            {
              goto LABEL_15;
            }
          }
          v9 = *Ptr;
          v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*Ptr + 376LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
          v14 = -1LL;
          v15 = -1LL;
          if ( v10(v9, &v13) < 0
            || !v13
            || (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*Ptr + 384LL))(*Ptr, &v16) < 0
            || !v16 )
          {
LABEL_15:
            v2 = 1;
          }
        }
      }
    }
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v2;
}
