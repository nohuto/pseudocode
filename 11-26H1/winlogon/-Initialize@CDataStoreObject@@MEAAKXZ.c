/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140034A70
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140033FFC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x1400347F0 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140034A24 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140064670 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x140080920 (-Initialize@CMachine@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataStoreObject::Initialize(CDataStoreObject *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  *((_QWORD *)this + 1) = GetProcessHeap();
  if ( RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16)) < 0 )
    return 14;
  else
    *((_DWORD *)this + 14) = 1;
  return v2;
}
