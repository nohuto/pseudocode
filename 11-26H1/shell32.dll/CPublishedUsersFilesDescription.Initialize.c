/*
 * XREFs of ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z
 * Callers:
 *     CPublishedUsersFilesDescription_CreateInstance
 * Callees:
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z
 */

int __fastcall CPublishedUsersFilesDescription::Initialize(
        CPublishedUsersFilesDescription *this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CPublishBase::Initialize((void **)this, a2);
  if ( result >= 0 )
  {
    if ( CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 7)
      && CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 6) )
    {
      *((_DWORD *)this + 11) = 0;
      return CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 8) ? 0 : 0x8007000E;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
