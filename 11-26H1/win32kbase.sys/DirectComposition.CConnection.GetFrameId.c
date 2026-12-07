/*
 * XREFs of ?GetFrameId@CConnection@DirectComposition@@QEAA_KW4COMPOSITION_FRAME_ID_TYPE@@@Z
 * Callers:
 *     NtDCompositionGetFrameId
 * Callees:
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

unsigned __int64 __fastcall DirectComposition::CConnection::GetFrameId(unsigned __int64 *a1, int a2)
{
  DirectComposition::CPushLockCriticalSection *v2; // rbp
  unsigned __int64 v5; // rbx
  int v6; // edi

  v2 = (DirectComposition::CPushLockCriticalSection *)(a1 + 47);
  v5 = 0LL;
  ExAcquirePushLockSharedEx(a1 + 47, 0);
  *((_BYTE *)v2 + 8) = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v5 = a1[52];
      }
    }
    else
    {
      v5 = a1[51];
    }
  }
  else
  {
    v5 = a1[50];
  }
  DirectComposition::CPushLockCriticalSection::Release(v2);
  return v5;
}
