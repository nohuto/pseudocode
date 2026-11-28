/*
 * XREFs of ?_TBStyleForPidl@CISFBand@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x1805392E0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 */

__int64 __fastcall CISFBand::_TBStyleForPidl(
        CISFBand *this,
        const ITEMIDLIST *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  unsigned int v6; // r10d
  int v8; // eax

  v6 = 0;
  if ( *((char *)this + 360) >= 0 )
    v6 = 32;
  *a5 = 0;
  *a3 = v6;
  *a6 = -1;
  *a4 = 4;
  v8 = *((_DWORD *)this + 100);
  if ( (v8 & 0x800) != 0
    && (v8 & 1) == 0
    && (unsigned int)SHGetAttributesWithBindCtx(*((IShellFolder **)this + 26), a2, 32LL, 0x20000000) )
  {
    *a3 |= 8u;
  }
  return 1LL;
}
