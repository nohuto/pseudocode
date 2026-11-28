/*
 * XREFs of ??_GCPinFlyoutThreadLifetime@@UEAAPEAXI@Z @ 0x1804E64C0
 * Callers:
 *     ??_ECPinFlyoutThreadLifetime@@WBA@EAAPEAXI@Z @ 0x18015F780 (--_ECPinFlyoutThreadLifetime@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180012D0C (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

void **__fastcall CPinFlyoutThreadLifetime::`scalar deleting destructor'(void **this, char a2)
{
  CAutoHandle<void *>::~CAutoHandle<void *>(this + 7);
  *((_DWORD *)this + 7) = -1073741823;
  if ( *((int *)this + 8) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrSecondaryTileDUI);
    *((_DWORD *)this + 8) = -2147024875;
  }
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker((CSTARequiringThreadRefTaker *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
