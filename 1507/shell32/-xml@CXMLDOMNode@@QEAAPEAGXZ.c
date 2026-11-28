/*
 * XREFs of ?xml@CXMLDOMNode@@QEAAPEAGXZ @ 0x180599884
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x18013A668 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall CXMLDOMNode::xml(CXMLDOMNode *this)
{
  __int64 v1; // rdi
  unsigned __int16 *result; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  result = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v1 + 272LL))(v1, SecuritySet);
    return *(unsigned __int16 **)SecuritySet;
  }
  return result;
}
