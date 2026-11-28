/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___::Run @ 0x1805B59E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___::Run(
        __int64 a1)
{
  LOBYTE(a1) = *(_BYTE *)(a1 + 16);
  HomeFolderSettings::GetAndUpdateIsAadAttached(a1);
}
