/*
 * XREFs of DSA_EnumCallback
 * Callers:
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          v7 = *((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i);
        }
        if ( !((unsigned int (__fastcall *)(__int64, void *))pfnCB)(v7, pData) )
        {
          break;
        }
      }
    }
  }
}
