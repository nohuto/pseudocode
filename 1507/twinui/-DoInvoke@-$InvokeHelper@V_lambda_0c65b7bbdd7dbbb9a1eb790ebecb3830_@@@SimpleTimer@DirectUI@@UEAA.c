/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_0c65b7bbdd7dbbb9a1eb790ebecb3830_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1801C4A00
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_0c65b7bbdd7dbbb9a1eb790ebecb3830_>::DoInvoke(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v1 + 88), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v3) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 296LL))(v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
