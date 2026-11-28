/*
 * XREFs of ?_CompareIds@CBaseCategorizer@@AEAAHKK@Z @ 0x18051CAE8
 * Callers:
 *     ?s_CompareCategories@CBaseCategorizer@@KAHPEAUICategoryDescription@@0_J@Z @ 0x18051CCA0 (-s_CompareCategories@CBaseCategorizer@@KAHPEAUICategoryDescription@@0_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseCategorizer::_CompareIds(CBaseCategorizer *this, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax

  if ( a2 == a3 )
  {
    result = 0LL;
  }
  else if ( a2 == -10 )
  {
    result = 1LL;
  }
  else if ( a3 == -10 )
  {
    result = 0xFFFFFFFFLL;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(CBaseCategorizer *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(this, a2, a3);
  }
  if ( *((_DWORD *)this + 36) != 1 && a2 != -10 && a3 != -10 )
    return (unsigned int)-(int)result;
  return result;
}
