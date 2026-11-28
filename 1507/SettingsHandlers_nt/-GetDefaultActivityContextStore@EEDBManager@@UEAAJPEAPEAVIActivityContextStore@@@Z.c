/*
 * XREFs of ?GetDefaultActivityContextStore@EEDBManager@@UEAAJPEAPEAVIActivityContextStore@@@Z @ 0x180245F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EEDBManager::GetDefaultActivityContextStore(EEDBManager *this, struct IActivityContextStore **a2)
{
  __int64 result; // rax
  struct IActivityContextStore *v3; // rcx

  result = 0LL;
  if ( !a2 )
    return 2147500035LL;
  v3 = (struct IActivityContextStore *)*((_QWORD *)this + 1);
  if ( !v3 )
    return 2147942414LL;
  *a2 = v3;
  return result;
}
