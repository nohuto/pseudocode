/*
 * XREFs of PiPnpRtlGatherContainerRemoveInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     ExAllocatePool2
 *     PiDmGetObject
 *     PiPnpRtlFreePanelRemoveInfo
 */

__int64 __fastcall PiPnpRtlGatherContainerRemoveInfo(unsigned __int16 *a1, unsigned __int16 *a2, void ***a3)
{
  void **Pool2; // rax
  unsigned int Object; // ebx
  int v8; // eax

  Pool2 = (void **)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'GpnP');
  *a3 = Pool2;
  if ( !Pool2 )
  {
    Object = -1073741670;
LABEL_8:
    PiPnpRtlFreePanelRemoveInfo(*a3);
    *a3 = 0LL;
    return Object;
  }
  Object = PiDmGetObject(1, a1, Pool2);
  if ( (int)(Object + 0x80000000) >= 0 && Object != -1073741772 )
  {
    goto LABEL_8;
  }
  v8 = PiDmGetObject(5, a2, *a3 + 1);
  Object = v8;
  if ( v8 == -1073741772 )
  {
    return 0;
  }
  else if ( v8 < 0 )
  {
    goto LABEL_8;
  }
  return Object;
}
