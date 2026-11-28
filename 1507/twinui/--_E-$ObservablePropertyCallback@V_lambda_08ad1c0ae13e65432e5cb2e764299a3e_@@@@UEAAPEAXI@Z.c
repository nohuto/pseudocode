/*
 * XREFs of ??_E?$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@UEAAPEAXI@Z @ 0x18038B0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6BCC (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 */

__int64 __fastcall ObservablePropertyCallback<_lambda_08ad1c0ae13e65432e5cb2e764299a3e_>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(
    (_DWORD **)(a1 + 16),
    a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
