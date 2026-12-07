/*
 * XREFs of ?IsAdapterSessionized@MONITOR_MGR@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall MONITOR_MGR::IsAdapterSessionized(MONITOR_MGR *this)
{
  return *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 4940LL) != 0LL;
}
