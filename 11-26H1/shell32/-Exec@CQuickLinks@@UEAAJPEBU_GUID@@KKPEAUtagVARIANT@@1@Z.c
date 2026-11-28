/*
 * XREFs of ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18055C410
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1805585D0 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18055D0D0 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::Exec(
        CQuickLinks *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  const GUID *v10; // rcx
  int v11; // r8d
  int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // ebp

  if ( !a2 )
    return (unsigned int)CISFBand::Exec(this, a2, a3, a4, a5, a6);
  if ( !IsEqualGUID(a2, &CLSID_QuickLinks) )
  {
    if ( IsEqualGUID(v10, &CLSID_ISFBand) )
    {
      if ( a3 == 5 )
      {
        v15 = CISFBand::Exec(this, a2, 5LL, v14, a5, a6);
        CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 64));
        if ( v15 != 1 )
          return v15;
      }
    }
    return (unsigned int)CISFBand::Exec(this, a2, a3, a4, a5, a6);
  }
  if ( v11 != 1 )
    return 2147746048LL;
  *((_DWORD *)this + 128) &= ~2u;
  v13 = 0;
  if ( a4 == 1 )
    v13 = 2;
  *((_DWORD *)this + 128) |= v13;
  return 0LL;
}
