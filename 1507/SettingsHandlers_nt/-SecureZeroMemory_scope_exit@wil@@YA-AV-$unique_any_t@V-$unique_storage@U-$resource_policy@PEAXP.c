/*
 * XREFs of ?SecureZeroMemory_scope_exit@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@1@PEAX_K@Z @ 0x1801C7448
 * Callers:
 *     ?AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE8A4 (-AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801C655C (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801C6898 (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z @ 0x1801D03AC (-_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall wil::SecureZeroMemory_scope_exit(_OWORD *a1, __int64 a2, __int64 a3)
{
  _OWORD *result; // rax
  __int128 v4; // [rsp+0h] [rbp-18h]

  *(_QWORD *)&v4 = a2;
  result = a1;
  *((_QWORD *)&v4 + 1) = a3;
  *a1 = v4;
  return result;
}
