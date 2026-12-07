/*
 * XREFs of ?IsCursorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?SetIsCursor@CVisual@@QEAAJ_NV?$optional@UtagPOINT@@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWindowList::ForEachSoftwareCursorListener__CWindowList::IsCursorChange_::_11_::_lambda_1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::IsCursorChange(CWindowList *this, struct IDwmWindow *a2)
{
  char v4; // al
  char v5; // al
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  int v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+48h] [rbp-8h]
  struct CWindowData *v13; // [rsp+70h] [rbp+20h] BYREF
  struct CWindowData **v14; // [rsp+78h] [rbp+28h] BYREF

  v13 = 0LL;
  v8 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CWindowList::GetSyncedWindowData(this, a2, 1, &v13);
  if ( v13 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 344LL))(a2);
    *((_BYTE *)v13 + 740) ^= (*((_BYTE *)v13 + 740) ^ (2 * v4)) & 2;
    *((_BYTE *)v13 + 742) &= ~0x20u;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl)
      && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
    {
      v5 = (*(__int64 (__fastcall **)(struct IDwmWindow *, char *))(*(_QWORD *)a2 + 352LL))(a2, (char *)v13 + 844);
      *((_BYTE *)v13 + 742) ^= (*((_BYTE *)v13 + 742) ^ (32 * v5)) & 0x20;
    }
    v6 = *((_QWORD *)v13 + 55);
    if ( v6 )
    {
      LOBYTE(v10) = 0;
      if ( (*((_BYTE *)v13 + 742) & 0x20) != 0 )
      {
        v9 = *(_QWORD *)((char *)v13 + 844);
        LOBYTE(v10) = 1;
      }
      v11 = v9;
      v12 = v10;
      CVisual::SetIsCursor(v6, (*((_BYTE *)v13 + 740) & 2) != 0, &v11);
      v14 = &v13;
      CWindowList::ForEachSoftwareCursorListener__CWindowList::IsCursorChange_::_11_::_lambda_1___(
        (__int64)this,
        (__int64 **)&v14);
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v8);
  return 0LL;
}
