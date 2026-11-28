/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18016BA68
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_693ee892deb68ca33e4d7d3e0cac940b___ @ 0x1802402B8 (IterateOverStorageProviderCustomStatesPropDesc__lambda_693ee892deb68ca33e4d7d3e0cac940b___.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall wil::PropVariant::ChangeType(PROPVARIANT *this, __int64 a2, const struct tagPROPVARIANT *a3)
{
  __int128 v3; // xmm1
  BYTE *pData; // xmm2_8
  unsigned int v5; // ebx
  PROPVARIANT propvarSrc; // [rsp+20h] [rbp-28h] BYREF

  if ( this->vt == 4127 )
  {
    return 0;
  }
  else
  {
    v3 = *(_OWORD *)&this->vt;
    pData = this->bstrblobVal.pData;
    *(_OWORD *)&this->vt = 0LL;
    this->bstrblobVal.pData = 0LL;
    *(_OWORD *)&propvarSrc.vt = v3;
    propvarSrc.bstrblobVal.pData = pData;
    v5 = PropVariantChangeType(this, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v5;
}
