/*
 * XREFs of ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1802386E0
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180237E7C (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        const WCHAR *a2)
{
  bool result; // al
  LPCWCH *v3; // rdi
  int v4; // ebx

  result = 0;
  v3 = (LPCWCH *)off_180686C10;
  v4 = 0;
  do
  {
    if ( result )
      break;
    result = CompareStringOrdinal(a2, -1, *v3, -1, 1) == 2;
    ++v4;
    ++v3;
  }
  while ( (unsigned __int64)v4 < 2 );
  return result;
}
