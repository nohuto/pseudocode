/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::Run @ 0x1804D62E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::Run(
        __int64 a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 184);
  v2 = (__int64 *)(a1 + 16);
  do
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2++);
  while ( v2 != v1 );
  return result;
}
