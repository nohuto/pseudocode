/*
 * XREFs of ?EnsureShellPropertyAndTriggerAccess@CApplicationChannel@DirectComposition@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 */

__int64 __fastcall DirectComposition::CApplicationChannel::EnsureShellPropertyAndTriggerAccess(
        DirectComposition::CConnection **this,
        __int64 a2)
{
  int v3; // ecx

  v3 = 0;
  if ( (*((_BYTE *)this + 265) & 8) == 0 )
  {
    v3 = DirectComposition::CConnection::AcquireShellResourceAccess(this[5], a2);
    if ( v3 >= 0 )
    {
      *((_BYTE *)this + 265) |= 8u;
    }
  }
  return (unsigned int)v3;
}
