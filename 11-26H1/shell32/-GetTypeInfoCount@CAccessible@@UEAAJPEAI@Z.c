/*
 * XREFs of ?GetTypeInfoCount@CAccessible@@UEAAJPEAI@Z @ 0x180561B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::GetTypeInfoCount(CAccessible *this, unsigned int *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  *a2 = 1;
  return 0LL;
}
