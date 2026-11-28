/*
 * XREFs of ?_FindUnassociatedMonitorViewMonitorInfo@MsaWindowManagerImpl@@AEAAJPEA_K@Z @ 0x18037E91C
 * Callers:
 *     ?_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18037ECBC (-_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Deskt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MsaWindowManagerImpl::_FindUnassociatedMonitorViewMonitorInfo(
        MsaWindowManagerImpl *this,
        unsigned __int64 *a2)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = 0LL;
  v5 = (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) / 24LL;
  v6 = 0LL;
  while ( v3 < v5 )
  {
    if ( !*(_QWORD *)(v6 + *((_QWORD *)this + 27)) )
    {
      *a2 = v3;
      return 0LL;
    }
    ++v3;
    v6 += 24LL;
  }
  return 2147943568LL;
}
