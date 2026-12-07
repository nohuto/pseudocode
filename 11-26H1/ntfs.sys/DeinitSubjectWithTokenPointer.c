/*
 * XREFs of DeinitSubjectWithTokenPointer
 * Callers:
 *     SrpGetEnterpriseContext
 *     SrpGetEvaluationFlags
 * Callees:
 *     <none>
 */

void __fastcall DeinitSubjectWithTokenPointer(__int64 a1)
{
  _SECURITY_SUBJECT_CONTEXT *v2; // rcx

  v2 = *(_SECURITY_SUBJECT_CONTEXT **)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)a1 = 0LL;
    SeReleaseSubjectContext(v2);
    ExFreePoolWithTag(*(PVOID *)(a1 + 8), 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
