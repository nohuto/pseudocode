/*
 * XREFs of ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x1804AE450
 * Callers:
 *     ?Release@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x1804AE480 (-Release@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ @ 0x1804AE490 (-Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x1804AE4A0 (-Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ @ 0x1804AE4B0 (-Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ.c)
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x1804B28B0 (CPublishedUsersFilesDescription_CreateInstance.c)
 * Callees:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x1804ABA24 (--_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::Release(CPublishedUsersFilesDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CPublishedUsersFilesDescription::`scalar deleting destructor'((struct _DPA **)this, 1);
  return v1;
}
