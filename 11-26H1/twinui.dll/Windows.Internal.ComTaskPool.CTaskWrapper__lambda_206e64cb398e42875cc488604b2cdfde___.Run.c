/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run(
        __int64 a1)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 16),
              &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
              &v3,
              0) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 24LL))(v3);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
