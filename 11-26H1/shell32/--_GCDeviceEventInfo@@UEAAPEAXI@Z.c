/*
 * XREFs of ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x180350880
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x180299F40 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x180350D4C (-CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEventInfo@@PEAX@Z @ 0x180355B40 (-_StandardDestroyCB@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEv.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CDeviceEventInfo@@UEAA@XZ @ 0x1801E45E0 (--1CDeviceEventInfo@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPVOID *__fastcall CDeviceEventInfo::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CDeviceEventInfo::~CDeviceEventInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
