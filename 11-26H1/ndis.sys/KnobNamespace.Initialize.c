/*
 * XREFs of ?Initialize@KnobNamespace@@QEAAXPEAU_DRIVER_OBJECT@@PEAU_CONFIG_KNOB_NAMESPACE@@@Z
 * Callers:
 *     ??0KnobNamespace@@QEAA@PEAU_DRIVER_OBJECT@@PEAU_CONFIG_KNOB_NAMESPACE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall KnobNamespace::Initialize(
        KnobNamespace *this,
        struct _DRIVER_OBJECT *a2,
        struct _CONFIG_KNOB_NAMESPACE *a3)
{
  int v3; // eax
  __int128 v5; // xmm0
  _LIST_ENTRY *v6; // rcx
  _LIST_ENTRY *p_m_globalLinkage; // rax

  v3 = *(_DWORD *)&a3->ObjectId.Data4[4];
  v5 = *(_OWORD *)&a3->NamespaceType;
  this->m_driverObject = a2;
  *(_OWORD *)&this->m_id.NamespaceType = v5;
  *(_DWORD *)&this->m_id.ObjectId.Data4[4] = v3;
  this->m_collectionList.Blink = &this->m_collectionList;
  this->m_collectionList.Flink = &this->m_collectionList;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&qword_140124AD0, 0);
  v6 = (_LIST_ENTRY *)qword_140124AE0;
  p_m_globalLinkage = &this->m_globalLinkage;
  if ( *(__int64 **)qword_140124AE0 != &qword_140124AD8 )
  {
    __fastfail(3u);
  }
  p_m_globalLinkage->Flink = (_LIST_ENTRY *)&qword_140124AD8;
  this->m_globalLinkage.Blink = v6;
  v6->Flink = p_m_globalLinkage;
  qword_140124AE0 = (__int64)&this->m_globalLinkage;
  ExReleasePushLockExclusiveEx((PULONG_PTR)&qword_140124AD0, 0);
  KeLeaveCriticalRegion();
}
