/*
 * XREFs of ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801C374C
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C3168 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C2124 (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801C3A3C (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 *     AreNewHandlersFound @ 0x180513990 (AreNewHandlersFound.c)
 */

__int64 __fastcall CActionExecutionBroker::s_EnsureUserChosenAssociation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        int a4,
        LPWSTR *ppwsz)
{
  LPWSTR *v5; // r14
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = ppwsz;
  ppwsz = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  if ( (int)SHCreateAssocHandler(2LL, a1, a3, &ppwsz) >= 0 )
  {
    v16[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(&ppwsz, v16) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16[0] + 24LL))(v16[0], 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  }
  if ( (unsigned __int8)AreNewHandlersFound(v10, a1, v11, v12) )
    v13 = CActionExecutionBroker::s_ShowOpenWith(a1, a2, a4 | 3u, v5);
  else
    v13 = SHStrDupW(a3, v5);
  v14 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  return v14;
}
