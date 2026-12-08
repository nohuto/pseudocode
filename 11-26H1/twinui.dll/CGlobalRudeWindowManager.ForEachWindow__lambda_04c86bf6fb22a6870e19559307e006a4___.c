/*
 * XREFs of CGlobalRudeWindowManager::ForEachWindow__lambda_04c86bf6fb22a6870e19559307e006a4___
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGlobalRudeWindowManager::ForEachWindow__lambda_04c86bf6fb22a6870e19559307e006a4___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a1 + 800);
  v3 = v6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  v7 = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, const RECT ***), __int64))(*(_QWORD *)v3 + 56LL))(
         v3,
         EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_04c86bf6fb22a6870e19559307e006a4___,
         a2);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
