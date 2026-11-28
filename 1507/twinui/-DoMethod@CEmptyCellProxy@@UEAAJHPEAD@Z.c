/*
 * XREFs of ?DoMethod@CEmptyCellProxy@@UEAAJHPEAD@Z @ 0x1803048E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CEmptyCellProxy::DoMethod(CEmptyCellProxy *this, __int64 a2, char *a3)
{
  if ( (_DWORD)a2 == 25 )
    return DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
             *((_QWORD *)this + 1),
             *(_QWORD *)a3);
  else
    return BaseElementProxy<CEmptyCellProxy,DirectUI::ElementProxy>::DoMethod(this, a2, a3);
}
