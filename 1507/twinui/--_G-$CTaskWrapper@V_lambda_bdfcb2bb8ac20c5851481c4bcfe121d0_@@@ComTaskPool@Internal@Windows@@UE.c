/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397930
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_::__lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_ @ 0x1803978A4 (_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_--__lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_::__lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
