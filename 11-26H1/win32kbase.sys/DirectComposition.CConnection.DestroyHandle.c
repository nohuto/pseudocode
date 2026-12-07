/*
 * XREFs of ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 * Callers:
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     NtDCompositionCreateConnection
 *     NtDCompositionDestroyConnection
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall DirectComposition::CConnection::DestroyHandle(struct HDCOMPOSITIONCONNECTION__ *a1)
{
  DirectComposition::CConnection *v2; // rsi
  struct DirectComposition::CProcessData *v3; // rax
  struct DirectComposition::CProcessData *v4; // rdi
  unsigned int v5; // ebx

  v2 = 0LL;
  v3 = DirectComposition::CProcessData::Current((__int64)a1);
  v4 = v3;
  if ( v3 )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)v3 + 4));
    if ( *((_QWORD *)v4 + 3) && a1 == *((struct HDCOMPOSITIONCONNECTION__ **)v4 + 2) )
    {
      v2 = (DirectComposition::CConnection *)*((_QWORD *)v4 + 3);
      *((_QWORD *)v4 + 3) = 0LL;
      v5 = 0;
    }
    else
    {
      v5 = -1073741790;
    }
    ExReleaseResourceLite(*((PERESOURCE *)v4 + 4));
    KeLeaveCriticalRegion();
    if ( v2 )
    {
      DirectComposition::CConnection::Disconnect(v2);
      DirectComposition::CConnection::Release(v2);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
