/*
 * XREFs of ?RegisterSMNotify@CAppResolver@@UEAAJPEAUIStartMenuItemsNotify@@@Z @ 0x1800F8C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::RegisterSMNotify(CAppResolver *this, struct IStartMenuItemsNotify *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rsi

  v2 = 0;
  if ( CAppResolver::s_fIsExplorerProcess && (v4 = *((_QWORD *)this + 13)) != 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 96));
    *(_QWORD *)(v4 + 40) = a2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 96));
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
