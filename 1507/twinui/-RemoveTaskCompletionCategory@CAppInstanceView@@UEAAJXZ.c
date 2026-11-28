/*
 * XREFs of ?RemoveTaskCompletionCategory@CAppInstanceView@@UEAAJXZ @ 0x1803DE430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4CF4 (--$As@UIHostedApplicationTaskCompletion@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microso.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::RemoveTaskCompletionCategory(CAppInstanceView *this)
{
  _QWORD *v1; // rcx
  int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (_QWORD *)((char *)this + 248);
  if ( *v1 )
    v2 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(v1, &v4);
  else
    v2 = -2147467259;
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  return (unsigned int)v2;
}
