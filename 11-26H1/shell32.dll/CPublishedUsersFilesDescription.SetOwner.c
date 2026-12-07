/*
 * XREFs of ?SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_SetString
 */

__int64 __fastcall CPublishedUsersFilesDescription::SetOwner(
        __int64 **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 || (result = INamedPropertyStore_SetString(this[5], (__int64)L"un", (__int64)a2), (int)result >= 0) )
  {
    if ( !a3 || (result = INamedPropertyStore_SetString(this[5], (__int64)L"a", (__int64)a3), (int)result >= 0) )
    {
      if ( a4 )
      {
        return INamedPropertyStore_SetString(this[5], (__int64)L"s", (__int64)a4);
      }
    }
  }
  return result;
}
