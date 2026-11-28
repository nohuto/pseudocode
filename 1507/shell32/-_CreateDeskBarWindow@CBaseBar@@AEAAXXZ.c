/*
 * XREFs of ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x1805425AC
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x180542270 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CBaseBar::_CreateDeskBarWindow(CBaseBar *this)
{
  int v2; // ebx
  int v3; // eax

  v2 = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 112LL))(this);
  v3 = IsBiDiLocalizedSystemEx();
  SHFusionCreateWindowEx(
    (v3 != 0 ? 0x400000 : 0) | v2,
    L"BaseBar",
    0LL,
    *((_QWORD *)this + 12) != 0LL ? 1107296256 : -2113929216,
    0,
    0,
    100,
    100,
    *((HWND *)this + 12),
    0LL,
    g_hinst,
    (char *)this + 40);
}
