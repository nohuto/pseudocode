/*
 * XREFs of EmProviderRegister
 * Callers:
 *     <none>
 * Callees:
 *     EmpProviderRegister
 */

__int64 __fastcall EmProviderRegister(
        void *a1,
        __int64 a2,
        unsigned int a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned int a5,
        _QWORD *a6)
{
  if ( a1 )
  {
    return EmpProviderRegister(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    return 3221225485LL;
  }
}
