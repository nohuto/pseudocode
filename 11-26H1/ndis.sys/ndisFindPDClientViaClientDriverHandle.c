/*
 * XREFs of ?ndisFindPDClientViaClientDriverHandle@@YAPEAUNDIS_PD_CLIENT@@PEAX@Z
 * Callers:
 *     ?ndisOidPrePDCloseProvider@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPrePDOpenProvider@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 */

KPushLockBase *__fastcall ndisFindPDClientViaClientDriverHandle(void *a1)
{
  KPushLockBase *v2; // rbx
  KPushLockBase *Value; // rdx
  KLockThisExclusive v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  KLockThisExclusive::KLockThisExclusive(&v5, qword_140124F18);
  Value = (KPushLockBase *)qword_140124F18[1].m_Lock.Value;
  while ( Value != &qword_140124F18[1] )
  {
    v2 = Value;
    if ( Value[10].m_Lock.Ptr == a1 )
    {
      break;
    }
    Value = (KPushLockBase *)Value->m_Lock.Value;
    v2 = 0LL;
  }
  KLockHolder::~KLockHolder(&v5);
  return v2;
}
