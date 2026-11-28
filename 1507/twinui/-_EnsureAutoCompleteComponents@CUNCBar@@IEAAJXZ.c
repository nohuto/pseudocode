/*
 * XREFs of ?_EnsureAutoCompleteComponents@CUNCBar@@IEAAJXZ @ 0x18043552C
 * Callers:
 *     ?EnsureUIComponents@CUNCBar@@UEAAJXZ @ 0x180430DC0 (-EnsureUIComponents@CUNCBar@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsurePathCompleteQueryCache@CUNCBar@@IEAAJXZ @ 0x180435588 (-_EnsurePathCompleteQueryCache@CUNCBar@@IEAAJXZ.c)
 */

HRESULT __fastcall CUNCBar::_EnsureAutoCompleteComponents(IUnknown **this)
{
  void **v1; // rdi
  HRESULT result; // eax

  v1 = (void **)(this + 34);
  if ( this[34] )
    return CUNCBar::_EnsurePathCompleteQueryCache((CUNCBar *)this);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
  result = IUnknown_QueryService(this[2], &IID_IShellTaskScheduler, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v1);
  if ( result >= 0 )
    return CUNCBar::_EnsurePathCompleteQueryCache((CUNCBar *)this);
  return result;
}
