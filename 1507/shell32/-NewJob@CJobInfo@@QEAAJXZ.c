/*
 * XREFs of ?NewJob@CJobInfo@@QEAAJXZ @ 0x18045EE78
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x18045E988 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x18045EA8C (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x18045F9B8 (-Stop@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CJobInfo::NewJob(CJobInfo *this)
{
  HANDLE EventW; // rax
  unsigned int v3; // ecx

  CJobInfo::Stop(this);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = 0;
  *((_QWORD *)this + 3) = EventW;
  if ( !EventW )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
