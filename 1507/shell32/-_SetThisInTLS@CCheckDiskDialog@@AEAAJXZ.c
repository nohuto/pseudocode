/*
 * XREFs of ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x1802148B4
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802129B0 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x180214B6C (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::_SetThisInTLS(CCheckDiskDialog *this)
{
  unsigned int v2; // ebx
  DWORD v3; // eax
  signed int Error; // eax

  v2 = 0;
  AcquireSRWLockExclusive(&g_srwTLSChkDskThreadData);
  v3 = g_iTLSChkDskThreadData;
  if ( !g_iTLSChkDskThreadData )
  {
    v3 = TlsAlloc();
    g_iTLSChkDskThreadData = v3;
    if ( v3 == -1 )
    {
      Error = ResultFromKnownLastError();
      g_cTLSChkDskThreadData = 0;
      v2 = Error;
      if ( Error )
        goto LABEL_9;
      v3 = g_iTLSChkDskThreadData;
    }
    else
    {
      g_cTLSChkDskThreadData = 0;
    }
  }
  if ( TlsSetValue(v3, this) )
    ++g_cTLSChkDskThreadData;
  else
    v2 = ResultFromKnownLastError();
LABEL_9:
  ReleaseSRWLockExclusive(&g_srwTLSChkDskThreadData);
  return v2;
}
