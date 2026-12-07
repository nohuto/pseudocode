/*
 * XREFs of ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ
 * Callers:
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 */

CSlideshowWorker *__fastcall CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(CSlideshowWorker **a1)
{
  CSlideshowWorker *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CSlideshowWorker *)CSlideshowWorker::Release(result);
  }
  return result;
}
