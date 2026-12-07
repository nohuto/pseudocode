/*
 * XREFs of ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 * Callers:
 *     xxxGetMenuItemRect
 *     xxxMenuItemFromPoint
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNGetPopupFromMenu
 */

__int64 __fastcall GetMenuPwnd(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h] BYREF

  v3 = a1;
  if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 40LL) & 1) != 0
    && (!a1 || (*(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) & 0x2FFF) != 0x29C) )
  {
    v4 = PtiCurrent();
    v9 = gSmartObjNullRef;
    v10 = *((_QWORD *)v4 + 216);
    *((_QWORD *)v4 + 216) = &v10;
    v5 = *(_QWORD *)(a2 + 16);
    if ( !v5 )
    {
      v5 = **(_QWORD **)a2;
    }
    v6 = MNGetPopupFromMenu(v5, 0LL);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v9, v6);
    if ( *(_QWORD *)v9 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v9, v7);
  }
  return v3;
}
