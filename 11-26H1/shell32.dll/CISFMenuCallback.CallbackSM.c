/*
 * XREFs of ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsVisible@CISFMenuCallback@@AEAAHPEFAU_ITEMID_CHILD@@@Z
 *     ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z
 *     SHNavigateToFavorite
 */

__int64 __fastcall CISFMenuCallback::CallbackSM(
        IUnknown **this,
        struct tagSMDATA *a2,
        int a3,
        struct _GUID *a4,
        void **a5)
{
  __int64 result; // rax
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d

  result = 1LL;
  v6 = a3 - 6;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 36 )
        {
          return CISFMenuCallback::_SetObject((CISFMenuCallback *)this, a2, a4, (struct IUnknown **)a5);
        }
      }
      else
      {
        return SHNavigateToFavorite((IUnknown *)a2->psf, a2->pidlItem, this[5], 0);
      }
    }
    else
    {
      return CISFMenuCallback::_GetObject((CISFMenuCallback *)this, a2, a4, a5);
    }
  }
  else
  {
    if ( a2->uIdAncestor == -1
      && (*(_BYTE *)a5 & 2) != 0
      && CISFMenuCallback::_IsVisible((CISFMenuCallback *)this, (struct _ITEMID_CHILD *)a2->pidlItem) )
    {
      *((_DWORD *)a5 + 2) |= 0x80u;
    }
    return 0LL;
  }
  return result;
}
