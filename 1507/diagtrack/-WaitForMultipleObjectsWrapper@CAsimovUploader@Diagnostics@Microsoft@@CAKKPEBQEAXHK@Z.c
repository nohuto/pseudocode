/*
 * XREFs of ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x1800610D8
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(
        __int64 a1,
        void *const *a2,
        __int64 a3,
        DWORD a4)
{
  return WaitForMultipleObjects(4u, a2, 0, a4);
}
