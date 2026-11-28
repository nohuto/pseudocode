/*
 * XREFs of ?SetCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@I@Z @ 0x1804C65F8
 * Callers:
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C59FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_UNKNOWN **__fastcall CUACount::SetCount(__int64 a1, int a2, int a3)
{
  _UNKNOWN **result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(
                              *(_QWORD *)(a1 + 72),
                              (unsigned int)(a3 - *(_DWORD *)(a1 + 8)));
      *(_DWORD *)(a1 + 8) = a3;
    }
  }
  else
  {
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 16LL))(
                            *(_QWORD *)(a1 + 72),
                            (unsigned int)(a3 - *(_DWORD *)(a1 + 4)));
    *(_DWORD *)(a1 + 4) = a3;
  }
  return result;
}
