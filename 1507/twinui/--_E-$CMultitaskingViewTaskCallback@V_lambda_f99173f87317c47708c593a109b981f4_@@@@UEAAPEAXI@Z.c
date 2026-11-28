/*
 * XREFs of ??_E?$CMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@UEAAPEAXI@Z @ 0x18049DAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_f99173f87317c47708c593a109b981f4_::__lambda_f99173f87317c47708c593a109b981f4_ @ 0x18049D898 (_lambda_f99173f87317c47708c593a109b981f4_--__lambda_f99173f87317c47708c593a109b981f4_.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback<_lambda_f99173f87317c47708c593a109b981f4_>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_f99173f87317c47708c593a109b981f4_::__lambda_f99173f87317c47708c593a109b981f4_(a1 + 40, a2);
  *(_DWORD *)(a1 + 36) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
