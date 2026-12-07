/*
 * XREFs of KiCompareVarMtrr
 * Callers:
 *     KeLoadMTRR
 * Callees:
 *     <none>
 */

char KiCompareVarMtrr()
{
  unsigned int i; // r8d
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rax
  __int64 v4; // rdx

  if ( !KeGetCurrentPrcb()->Number )
  {
    for ( i = 0; i < (unsigned __int64)(unsigned __int8)qword_140F16228; ++i )
    {
      v2 = __readmsr(2 * i + 512);
      v3 = __readmsr(2 * i + 513);
      v4 = (v3 >> 11) & 1;
      if ( v4 != ((*((_QWORD *)qword_140F16238 + 2 * i + 1) >> 11) & 1LL)
        || v4 && (v2 != *((_QWORD *)qword_140F16238 + 2 * i) || v3 != *((_QWORD *)qword_140F16238 + 2 * i + 1)) )
      {
        return 0;
      }
    }
  }
  return 1;
}
