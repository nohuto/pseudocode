/*
 * XREFs of ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x180409F48
 * Callers:
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180409D04 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18040A0E8 (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CEfsUtil::FailIfOtherPromptsActive(CEfsUtil *this, void *a2)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = 0;
  v3 = WaitForSingleObject(a2, 0);
  if ( v3 )
  {
    if ( v3 == -1 )
      return (unsigned int)ResultFromKnownLastError();
    else
      return (unsigned int)-2147024864;
  }
  return v2;
}
