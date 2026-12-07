/*
 * XREFs of ?Initialize@CIconCache@@QEAAJI@Z
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 * Callees:
 *     ?Clear@CIconCache@@QEAAXXZ
 */

__int64 __fastcall CIconCache::Initialize(HLOCAL *this, unsigned int a2)
{
  unsigned int v4; // ebx
  HLOCAL v5; // rbp

  v4 = 0;
  v5 = LocalAlloc(0x40u, 16LL * a2);
  if ( v5 )
  {
    if ( *this )
    {
      CIconCache::Clear(this);
    }
    *this = v5;
    *((_DWORD *)this + 2) = a2;
    *((_DWORD *)this + 3) = 0;
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
