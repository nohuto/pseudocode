/*
 * XREFs of RtlpFcInsertChangeRegistration
 * Callers:
 *     RtlpFtInitialize
 *     RtlRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpFcInsertChangeRegistration(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax

  RtlAcquireSRWLockExclusive(&stru_1801C9D60);
  v3 = (_QWORD *)qword_1801C9D70;
  if ( *(__int64 **)qword_1801C9D70 != &qword_1801C9D68 )
  {
    __fastfail(3u);
  }
  *a2 = &qword_1801C9D68;
  a2[1] = v3;
  *v3 = a2;
  qword_1801C9D70 = (__int64)a2;
  RtlReleaseSRWLockExclusive(&stru_1801C9D60);
}
