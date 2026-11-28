/*
 * XREFs of ??1CLocalInterruptSource@@MEAA@XZ @ 0x1800CCA34
 * Callers:
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800CCB00 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 *     ?v_CloseHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800CC860 (-v_CloseHandle@CLocalInterruptSource@@MEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CLocalInterruptSource::~CLocalInterruptSource(CLocalInterruptSource *this)
{
  __int64 v2; // rsi
  void *v3; // rcx
  __int64 v4; // rsi
  struct _DSA *v5; // rcx

  *(_QWORD *)this = &CLocalInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &CFSInterruptSource::`vftable'{for `IPersistIDList'};
  v2 = *((_QWORD *)this + 282);
  *((_QWORD *)this + 282) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (void *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    UnregisterDeviceNotification(v3);
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (struct _DSA *)*((_QWORD *)this + 277);
  if ( v5 )
  {
    g_pfn_DSA_DestroyCallback(v5, _ClearFileNotifyInformationCopy, 0LL);
    *((_QWORD *)this + 277) = 0LL;
  }
  CLocalInterruptSource::v_CloseHandle(this);
  CFSInterruptSource::~CFSInterruptSource(this);
}
