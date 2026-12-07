/*
 * XREFs of ??1?$unique_ptr@UZonePreWarmWorkItem@@U?$default_delete@UZonePreWarmWorkItem@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z
 * Callees:
 *     ??_GZonePreWarmWorkItem@@QEAAPEAXI@Z
 */

void **__fastcall std::unique_ptr<ZonePreWarmWorkItem>::~unique_ptr<ZonePreWarmWorkItem>(void ***a1)
{
  void **v1; // rcx
  void **result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return ZonePreWarmWorkItem::`scalar deleting destructor'(v1);
  }
  return result;
}
