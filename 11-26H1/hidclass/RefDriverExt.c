/*
 * XREFs of RefDriverExt @ 0x18003ED60
 * Callers:
 *     HidpPdoRecreateCollectionPdo @ 0x18003B580 (HidpPdoRecreateCollectionPdo.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003EA04 (HidpFdoCreateCollectionPdos.c)
 *     HidpQueryWmiRegInfo @ 0x18003EC10 (HidpQueryWmiRegInfo.c)
 *     HidpAddDevice @ 0x1800423F0 (HidpAddDevice.c)
 * Callees:
 *     TraceLoggingRefDriverExtFailed @ 0x18001F5F4 (TraceLoggingRefDriverExtFailed.c)
 */

_VPB **__fastcall RefDriverExt(_VPB *a1)
{
  _VPB **p_Vpb; // rbx
  _DEVICE_OBJECT *p_Queue; // rdx

  p_Vpb = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  p_Queue = (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
  while ( 1 )
  {
    p_Queue = *(_DEVICE_OBJECT **)&p_Queue->Type;
    if ( p_Queue == (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue )
      break;
    if ( p_Queue[-1].Vpb == a1 )
    {
      ++*((_DWORD *)&p_Queue[-1].Reserved + 2);
      p_Vpb = &p_Queue[-1].Vpb;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !p_Vpb )
    TraceLoggingRefDriverExtFailed();
  return p_Vpb;
}
