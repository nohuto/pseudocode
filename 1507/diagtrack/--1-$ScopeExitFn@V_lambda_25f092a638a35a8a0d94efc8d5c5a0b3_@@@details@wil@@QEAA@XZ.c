/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_25f092a638a35a8a0d94efc8d5c5a0b3_@@@details@wil@@QEAA@XZ @ 0x1800A10E0
 * Callers:
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl_::_1_::dtor$4 @ 0x1800EAD0F (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateKeyImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl_::_1_::dtor$1 @ 0x1800EAD57 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateValuesImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl_::_1_::dtor$3 @ 0x1800EADBD (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateSingleValueImpl_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::details::ScopeExitFn<_lambda_25f092a638a35a8a0d94efc8d5c5a0b3_>::~ScopeExitFn<_lambda_25f092a638a35a8a0d94efc8d5c5a0b3_>(
        __int64 a1)
{
  HKEY *v1; // rbx
  LSTATUS result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(HKEY **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *v1 )
    {
      result = RegCloseKey(*v1);
      *v1 = 0LL;
    }
  }
  return result;
}
