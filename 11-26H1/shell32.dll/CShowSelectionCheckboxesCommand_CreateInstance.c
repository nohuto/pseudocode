/*
 * XREFs of CShowSelectionCheckboxesCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParam_CToggleShellSettingCommand_int_
 */

__int64 __fastcall CShowSelectionCheckboxesCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  v4 = 0x800000;
  return CreateInstanceWithParam_CToggleShellSettingCommand_int_((__int64)&v4, a2, a3);
}
