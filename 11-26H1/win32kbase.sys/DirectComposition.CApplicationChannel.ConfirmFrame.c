/*
 * XREFs of ?ConfirmFrame@CApplicationChannel@DirectComposition@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CApplicationChannel::ConfirmFrame(
        DirectComposition::CApplicationChannel *this,
        __int64 a2)
{
  unsigned __int64 *v4; // rcx

  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
  *((_BYTE *)this + 416) = 1;
  *((_DWORD *)this + 109) = *((_DWORD *)this + 108);
  if ( a2 )
  {
    *((_QWORD *)this + 50) = a2;
  }
  v4 = (unsigned __int64 *)((char *)this + 408);
  if ( *((_BYTE *)this + 416) )
  {
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  *((_DWORD *)this + 676) = 0;
}
