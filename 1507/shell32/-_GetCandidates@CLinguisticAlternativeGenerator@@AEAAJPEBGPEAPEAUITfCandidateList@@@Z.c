/*
 * XREFs of ?_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z @ 0x1803C7DB0
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1803C6540 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_GetCandidates(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2,
        struct ITfCandidateList **a3)
{
  int v5; // esi
  OLECHAR *v6; // rdi
  OLECHAR *v7; // rbx

  *a3 = 0LL;
  if ( *((_QWORD *)this + 10) )
  {
    v6 = SysAllocString(a2);
    if ( v6 )
    {
      v7 = SysAllocString(&pvParam);
      if ( v7 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, OLECHAR *, struct ITfCandidateList **))(**((_QWORD **)this + 10)
                                                                                                 + 32LL))(
               *((_QWORD *)this + 10),
               v6,
               v7,
               a3);
        if ( v5 >= 0 && !*a3 )
          v5 = -2147319765;
      }
      else
      {
        v5 = -2147024882;
      }
      SysFreeString(v7);
    }
    else
    {
      v5 = -2147024882;
    }
    SysFreeString(v6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
