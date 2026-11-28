/*
 * XREFs of ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x140004B8C
 * Callers:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000ECA0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1400257D8 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140029840 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x140004BD8 (-ResetPartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x14000A530 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 */

__int64 __fastcall SC_DISK::InitializePartitionCache(SC_DISK *this, unsigned int a2, unsigned __int8 a3)
{
  void *v4; // rax

  v4 = SC_ENV::Allocate(1 << *((_DWORD *)this + 60), a2, a3, 1u);
  *((_QWORD *)this + 33) = v4;
  if ( v4 )
    return SC_DISK::ResetPartitionCache(this);
  else
    return 3221225626LL;
}
