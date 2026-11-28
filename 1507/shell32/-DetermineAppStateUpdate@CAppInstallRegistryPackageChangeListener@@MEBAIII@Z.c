/*
 * XREFs of ?DetermineAppStateUpdate@CAppInstallRegistryPackageChangeListener@@MEBAIII@Z @ 0x1805A5210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstallRegistryPackageChangeListener::DetermineAppStateUpdate(
        CAppInstallRegistryPackageChangeListener *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  v3 = 5;
  if ( a3 > 5 )
  {
    v3 = 6;
    switch ( a3 )
    {
      case 6u:
        goto LABEL_19;
      case 7u:
        v3 = 9;
        goto LABEL_19;
      case 8u:
LABEL_17:
        v3 = 1;
        goto LABEL_19;
    }
    if ( a3 != 0x8000 )
      return 7;
LABEL_16:
    v3 = 0;
    goto LABEL_19;
  }
  if ( a3 == 5 )
    return v3;
  if ( !a3 )
    goto LABEL_16;
  v4 = a3 - 1;
  if ( !v4 )
    goto LABEL_17;
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v3 = 4;
        goto LABEL_19;
      }
      return 7;
    }
    v3 = 3;
  }
  else
  {
    v3 = 2;
  }
LABEL_19:
  if ( a2 != 8 )
    return v3;
  return a2;
}
