/*
 * XREFs of ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803E94A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EB6EC (-_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EBA60 (-_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EBCC0 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CControlPanelEnum::Next(
        CControlPanelEnum *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v7; // edi

  memset_0(a3, 0, 8LL * a2);
  if ( a4 )
    *a4 = 0;
  v7 = 1;
  if ( (*((_BYTE *)this + 20) & 0x40) != 0 )
  {
    if ( !*((_BYTE *)this + 41) )
    {
      if ( CControlPanelEnum::_NextCachedCpl(this, a3) )
        goto LABEL_11;
      if ( !*((_BYTE *)this + 41) && !*((_BYTE *)this + 164) )
      {
LABEL_9:
        if ( (*((_DWORD *)this + 5) & 0x2000) != 0 || !CControlPanelEnum::_NextNonCachedCpl(this, a3) )
          return v7;
        goto LABEL_11;
      }
    }
    if ( !CControlPanelEnum::_NextCachedWowCpl(this, a3) )
      goto LABEL_9;
LABEL_11:
    if ( *a3 )
    {
      v7 = 0;
      if ( a4 )
        *a4 = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
