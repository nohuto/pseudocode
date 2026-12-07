/*
 * XREFs of IoDiagTraceDevicesRundown
 * Callers:
 *     PopDiagDeviceRundownWorker
 * Callees:
 *     IoControlPnpDeviceActionQueue
 *     PoDiagTraceDeviceRundown
 */

void IoDiagTraceDevicesRundown()
{
  unsigned __int16 *i; // rbx
  unsigned __int16 *v1; // rax

  IoControlPnpDeviceActionQueue(1);
  for ( i = (unsigned __int16 *)IopRootDeviceNode; *((_QWORD *)i + 1); i = (unsigned __int16 *)*((_QWORD *)i + 1) )
  {
    ;
  }
  while ( i != IopRootDeviceNode )
  {
    PoDiagTraceDeviceRundown((__int64)i, i + 20, i + 28, *((_DWORD *)i + 39));
    v1 = *(unsigned __int16 **)i;
    if ( *(_QWORD *)i )
    {
      i = *(unsigned __int16 **)i;
      if ( *((_QWORD *)v1 + 1) )
      {
        do
        {
          i = (unsigned __int16 *)*((_QWORD *)i + 1);
        }
        while ( *((_QWORD *)i + 1) );
      }
    }
    else
    {
      i = (unsigned __int16 *)*((_QWORD *)i + 2);
    }
  }
  IoControlPnpDeviceActionQueue(0);
}
