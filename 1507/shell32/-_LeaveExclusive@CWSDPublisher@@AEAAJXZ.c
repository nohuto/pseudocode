/*
 * XREFs of ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x180366A28
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x180363370 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180364180 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x180364830 (-Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CWSDPublisher::_LeaveExclusive(HANDLE *this)
{
  BOOL v1; // eax
  unsigned int v2; // ecx

  v1 = ReleaseMutex(this[143]);
  v2 = 0;
  if ( !v1 )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
