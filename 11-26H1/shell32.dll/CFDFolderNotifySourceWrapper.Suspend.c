/*
 * XREFs of ?Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ
 *     ?Suspend@CFDFolderNotifySource@@QEAAJXZ
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Suspend(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (a2 & 1) != 0 && (a2 & 4) == 0 )
  {
    return CFDFolderNotifySource::Suspend(*(CFDFolderNotifySource **)(a1 + 32));
  }
  result = 0LL;
  if ( !a2 )
  {
    return CFDFolderNotifySource::Initialize(*(CFDFolderNotifySource **)(a1 + 32));
  }
  return result;
}
