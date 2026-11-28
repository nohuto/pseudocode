/*
 * XREFs of ?_StopUIThread@CSettingsFlow@@IEAAXXZ @ 0x180033840
 * Callers:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x180033794 (--1CSettingsFlow@@MEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180033820 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1802E2A58 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

void __fastcall CSettingsFlow::_StopUIThread(CSettingsFlow *this)
{
  unsigned int v2; // edx
  UIThreadInvoker *v3; // rcx
  void *v4; // rcx

  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 17);
  v3 = (UIThreadInvoker *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    UIThreadInvoker::`scalar deleting destructor'(v3, v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    SetEvent(v4);
    CloseHandle(*((HANDLE *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
}
