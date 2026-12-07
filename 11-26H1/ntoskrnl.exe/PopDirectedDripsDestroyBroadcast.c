/*
 * XREFs of PopDirectedDripsDestroyBroadcast
 * Callers:
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 * Callees:
 *     PoClearBroadcast
 */

void PopDirectedDripsDestroyBroadcast()
{
  char *i; // rcx
  unsigned int v1; // eax
  __int64 v2; // rax

  for ( i = (char *)IopRootDeviceNode; *((_QWORD *)i + 1); i = (char *)*((_QWORD *)i + 1) )
  {
    ;
  }
  while ( i != IopRootDeviceNode )
  {
    _InterlockedAnd((volatile signed __int32 *)i + 74, 0xFFFFFEFF);
    *((_QWORD *)i + 92) = i + 728;
    *((_QWORD *)i + 91) = i + 728;
    *((_QWORD *)i + 94) = i + 744;
    *((_QWORD *)i + 93) = i + 744;
    v1 = *((_DWORD *)i + 190) & 0xFFF0FFFF;
    *((_DWORD *)i + 191) = 0;
    *((_DWORD *)i + 190) = v1;
    v2 = *(_QWORD *)i;
    if ( *(_QWORD *)i )
    {
      i = *(char **)i;
      if ( *(_QWORD *)(v2 + 8) )
      {
        do
        {
          i = (char *)*((_QWORD *)i + 1);
        }
        while ( *((_QWORD *)i + 1) );
      }
    }
    else
    {
      i = (char *)*((_QWORD *)i + 2);
    }
  }
  PoClearBroadcast();
}
