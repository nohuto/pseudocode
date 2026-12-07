/*
 * XREFs of ?InitializePartitionCache@SC_DISK@@QEAAJXZ
 * Callers:
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ
 */

__int64 __fastcall SC_DISK::InitializePartitionCache(SC_DISK *this, __int64 a2, __int64 a3)
{
  PVOID v4; // rax

  v4 = SC_ENV::Allocate(1 << *((_DWORD *)this + 60), a2, a3, 1);
  *((_QWORD *)this + 33) = v4;
  if ( v4 )
  {
    return SC_DISK::ResetPartitionCache(this);
  }
  else
  {
    return 3221225626LL;
  }
}
