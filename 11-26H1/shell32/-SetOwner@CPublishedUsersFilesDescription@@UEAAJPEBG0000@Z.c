/*
 * XREFs of ?SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z @ 0x1804AF0C0
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_SetString @ 0x18053A4D4 (INamedPropertyStore_SetString.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::SetOwner(
        CPublishedUsersFilesDescription *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 || (result = INamedPropertyStore_SetString(*((_QWORD *)this + 5), L"un", a2), (int)result >= 0) )
  {
    if ( !a3 || (result = INamedPropertyStore_SetString(*((_QWORD *)this + 5), L"a", a3), (int)result >= 0) )
    {
      if ( a4 )
        return INamedPropertyStore_SetString(*((_QWORD *)this + 5), L"s", a4);
    }
  }
  return result;
}
