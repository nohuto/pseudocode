/*
 * XREFs of ??1?$unique_ptr@UZonePreWarmWorkItem@@U?$default_delete@UZonePreWarmWorkItem@@@std@@@std@@QEAA@XZ @ 0x180331F28
 * Callers:
 *     ?s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z @ 0x18034E00C (-s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GZonePreWarmWorkItem@@QEAAPEAXI@Z @ 0x1803334DC (--_GZonePreWarmWorkItem@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<ZonePreWarmWorkItem>::~unique_ptr<ZonePreWarmWorkItem>(
        ZonePreWarmWorkItem **a1,
        unsigned int a2)
{
  ZonePreWarmWorkItem *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return ZonePreWarmWorkItem::`scalar deleting destructor'(v2, a2);
  return result;
}
