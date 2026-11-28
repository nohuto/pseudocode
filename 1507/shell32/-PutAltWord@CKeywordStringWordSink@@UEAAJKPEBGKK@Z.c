/*
 * XREFs of ?PutAltWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x1802A35C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CKeywordStringWordSink::PutAltWord(
        CKeywordStringWordSink *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 16) )
    return (*(__int64 (__fastcall **)(CKeywordStringWordSink *, _QWORD, const unsigned __int16 *, _QWORD, unsigned int))(*(_QWORD *)this + 24LL))(
             this,
             a2,
             a3,
             a4,
             a5);
  return result;
}
