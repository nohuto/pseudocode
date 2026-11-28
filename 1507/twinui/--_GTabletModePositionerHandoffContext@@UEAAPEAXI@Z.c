/*
 * XREFs of ??_GTabletModePositionerHandoffContext@@UEAAPEAXI@Z @ 0x1804C67A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAppLayout **__fastcall TabletModePositionerHandoffContext::`scalar deleting destructor'(
        CAppLayout **this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(this + 2, a2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
