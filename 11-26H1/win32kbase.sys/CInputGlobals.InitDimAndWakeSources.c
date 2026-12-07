/*
 * XREFs of ?InitDimAndWakeSources@CInputGlobals@@AEAAXXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?UpdateWakeOnInputDeviceTypesFromRegistry@CInputGlobals@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CInputGlobals::InitDimAndWakeSources(CInputGlobals *this)
{
  int v2; // ebx
  int (*v3)(void); // rax
  __int64 v4; // rcx
  int (*v5)(void); // rax
  __int64 v6; // rcx
  __int64 (*v7)(void); // rax

  v2 = 0;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this) + 48) + 6880LL);
  if ( v3 && v3() >= 0 )
  {
    CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry(this);
  }
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48) + 6896LL);
  if ( v5 && v5() >= 0 )
  {
    v7 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 6904LL);
    if ( v7 )
    {
      v2 = v7();
    }
    *((_DWORD *)this + 37) = v2;
  }
}
