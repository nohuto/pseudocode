/*
 * XREFs of InitalizeClientGlobals
 * Callers:
 *     PtSocketClientInitialize
 * Callees:
 *     CreateListeningSocketContext
 *     CreatePartition
 *     FseDereference
 *     FseWskStartWorkQueue
 *     FseWskStopWorkQueue
 *     memset
 */

__int64 InitalizeClientGlobals()
{
  char v0; // si
  GUID *v1; // rdi
  int started; // ebx
  PVOID v3; // rcx
  __int64 v4; // rax
  PVOID Pool2; // rax
  char *v7; // rbx
  __int64 v8; // rdx

  v0 = 0;
  switch ( g_PortTrackerMode )
  {
    case 1:
      v1 = &GUID_FSE_PARENT_PARTITION_XBOX;
      break;
    case 2:
      v1 = (GUID *)&HV_GUID_PARENT;
      break;
    case 4:
      v1 = (GUID *)&HV_GUID_LOOPBACK;
      break;
    default:
      started = -1073741811;
      goto LABEL_6;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'lGsF');
  gPtClientGlobals = Pool2;
  v7 = (char *)Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x80uLL);
    started = FseWskStartWorkQueue(v7 + 48);
    if ( started >= 0 )
    {
      v0 = 1;
      started = CreatePartition(v1, v8, (__int64)gPtClientGlobals + 48, (__int64 *)gPtClientGlobals + 14);
      if ( started >= 0 )
      {
        started = CreateListeningSocketContext((__int64)gPtClientGlobals + 48, (_QWORD *)gPtClientGlobals + 15);
        if ( started >= 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)gPtClientGlobals + 15) + 8LL), 1u);
          return (unsigned int)started;
        }
      }
    }
  }
  else
  {
    started = -1073741670;
  }
LABEL_6:
  if ( gPtClientGlobals )
  {
    if ( v0 )
    {
      FseWskStopWorkQueue((__int64)gPtClientGlobals + 48);
    }
    v3 = gPtClientGlobals;
    v4 = *((_QWORD *)gPtClientGlobals + 14);
    if ( v4 )
    {
      FseDereference(*(_QWORD *)(v4 + 104) + 8LL);
      FseDereference(*((_QWORD *)gPtClientGlobals + 14) + 88LL);
      v3 = gPtClientGlobals;
      *((_QWORD *)gPtClientGlobals + 14) = 0LL;
    }
    ExFreePoolWithTag(v3, 'lGsF');
    gPtClientGlobals = 0LL;
  }
  return (unsigned int)started;
}
