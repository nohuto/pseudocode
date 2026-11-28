/*
 * XREFs of ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180362410
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x180362390 (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     CFDFolderNotifySource_CreateInstance @ 0x1803691DC (CFDFolderNotifySource_CreateInstance.c)
 */

HRESULT __fastcall CFDFolderNotifySourceWrapper::Initialize(
        CFDFolderNotifySourceWrapper *this,
        struct IChangeNotifySink *a2,
        IUnknown *a3)
{
  HRESULT result; // eax

  result = CFDFolderNotifySource_CreateInstance((char *)this + 32, a2);
  if ( result >= 0 )
  {
    result = CFDFolderNotifySource::Initialize(*((CFDFolderNotifySource **)this + 4));
    if ( result >= 0 )
      return SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 3);
  }
  return result;
}
