/*
 * XREFs of ?SetIndependentFlipForceNotifyDwm@CIFlipPresentHistoryTokenRedirectedFlip@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipForceNotifyDwm(
        CIFlipPresentHistoryTokenRedirectedFlip *this,
        unsigned __int8 a2)
{
  *(_DWORD *)(*((_QWORD *)this + 1) + 44LL) = (a2 << 18) | *(_DWORD *)(*((_QWORD *)this + 1) + 44LL) & 0xFFFBFFFF;
}
