/*
 * XREFs of ??_ECAppResolverDataLayer@@UEAAPEAXI@Z @ 0x1800C8180
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C80D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@De.c)
 * Callees:
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1800A5FC4 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 */

CAppResolverDataLayer *__fastcall CAppResolverDataLayer::`vector deleting destructor'(
        CAppResolverDataLayer *this,
        char a2)
{
  CCacheInstance *v4; // rcx
  HANDLE ProcessHeap; // rax

  v4 = (CCacheInstance *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 && _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
    CCacheInstance::`scalar deleting destructor'(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
