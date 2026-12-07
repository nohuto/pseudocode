/*
 * XREFs of NtDCompositionCommitSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Commit@CSynchronizationInfo@DirectComposition@@QEAAXXZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?ResolveHandle@SynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionCommitSynchronizationObject(void *a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // rax
  PERESOURCE *v7; // rsi
  struct DirectComposition::SynchronizationObject *v8; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  struct DirectComposition::SynchronizationObject *HasCapability; // [rsp+48h] [rbp+10h] BYREF

  if ( UserIsCurrentProcessDwm((__int64)a1, a2, a3)
    || (LOBYTE(HasCapability) = 0,
        DestinationString = 0LL,
        RtlInitUnicodeString(&DestinationString, L"shellExperienceComposer"),
        RtlCapabilityCheck(0LL, &DestinationString, (PBOOLEAN)&HasCapability) >= 0)
    && (_BYTE)HasCapability )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v5);
    v7 = (PERESOURCE *)DefaultConnection;
    if ( DefaultConnection )
    {
      DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)DefaultConnection + 2));
      HasCapability = 0LL;
      v4 = DirectComposition::SynchronizationObject::ResolveHandle(a1, 2u, 1, &HasCapability);
      if ( v4 >= 0 )
      {
        v8 = HasCapability;
        DirectComposition::CSynchronizationInfo::Commit((struct DirectComposition::SynchronizationObject *)((char *)HasCapability + 24));
        ObfDereferenceObject(v8);
      }
      ExReleaseResourceLite(v7[2]);
      KeLeaveCriticalRegion();
      DirectComposition::CConnection::Release((DirectComposition::CConnection *)v7);
    }
    else
    {
      v4 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v4;
}
