/*
 * XREFs of ?DestroyHandle@CChannel@DirectComposition@@SAJI@Z
 * Callers:
 *     NtDCompositionCreateChannel
 *     NtDCompositionDestroyChannel
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     ?RemoveObject@?$CGenericTable@IVCChannel@DirectComposition@@$0HEGDEDEE@$00@DirectComposition@@QEAAPEAVCChannel@2@I@Z
 */

__int64 __fastcall DirectComposition::CChannel::DestroyHandle(__int64 a1)
{
  int v1; // edi
  struct DirectComposition::CProcessData *v2; // rax
  struct DirectComposition::CProcessData *v3; // rbx
  DirectComposition::CChannel *v4; // rdi
  unsigned int v5; // ebx

  v1 = a1;
  v2 = DirectComposition::CProcessData::Current(a1);
  v3 = v2;
  if ( v2 )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)v2 + 1));
    v4 = (DirectComposition::CChannel *)DirectComposition::CGenericTable<unsigned int,DirectComposition::CChannel,1952662340,1>::RemoveObject(
                                          *(PRTL_GENERIC_TABLE *)v3,
                                          v1);
    ExReleaseResourceLite(*((PERESOURCE *)v3 + 1));
    KeLeaveCriticalRegion();
    v5 = v4 == 0LL ? 0xC0000022 : 0;
    if ( v4 )
    {
      DirectComposition::CChannel::Release(v4);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
