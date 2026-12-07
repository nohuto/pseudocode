/*
 * XREFs of ??_GGammaFlashAsyncOperation@@UEAAPEAXI@Z
 * Callers:
 *     ??_EGammaFlashAsyncOperation@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

RTL_SRWLOCK *__fastcall GammaFlashAsyncOperation::`scalar deleting destructor'(RTL_SRWLOCK *this, char a2)
{
  AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::~AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
