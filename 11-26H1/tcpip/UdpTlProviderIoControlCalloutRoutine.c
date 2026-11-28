/*
 * XREFs of UdpTlProviderIoControlCalloutRoutine @ 0x14016D530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UdpTlProviderIoControlCalloutRoutine(_DWORD *Parameter)
{
  int v1; // eax

  if ( *(_DWORD *)(*(_QWORD *)Parameter + 16LL) == 8 )
  {
    v1 = 0;
    qword_1402358E8 = **(_QWORD **)(*(_QWORD *)Parameter + 24LL);
  }
  else
  {
    v1 = -1073741822;
  }
  Parameter[2] = v1;
}
