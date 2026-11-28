/*
 * XREFs of ??$WaitForCompletionAndGetResults@PEAVPlayToSource@PlayTo@Media@Windows@@UIPlayToSource@234@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIPlayToSource@PlayTo@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18047AA7C
 * Callers:
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18047D740 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18047A93C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 */

__int64 __fastcall WaitForCompletionAndGetResults<Windows::Media::PlayTo::PlayToSource *,Windows::Media::PlayTo::IPlayToSource>(
        __int64 a1,
        __int64 *a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  result = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *>>(
             a1,
             v4,
             v5);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2);
  return result;
}
