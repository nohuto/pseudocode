/*
 * XREFs of DSA_EnumCallback @ 0x18013B6C8
 * Callers:
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180269F4C (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180347808 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // ebx
  __int64 v7; // rcx

  if ( hdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        v7 = 0LL;
        if ( i >= 0 )
          v7 = *((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i);
        if ( !((unsigned int (__fastcall *)(__int64, void *))pfnCB)(v7, pData) )
          break;
      }
    }
  }
}
