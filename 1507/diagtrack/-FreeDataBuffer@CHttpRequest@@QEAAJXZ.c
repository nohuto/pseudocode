/*
 * XREFs of ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x1800C8D78
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x1800C5E40 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x1800C7CDC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHttpRequest::FreeDataBuffer(CHttpRequest *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 109);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 109) = 0LL;
  }
  *((_DWORD *)this + 221) = 0;
  *((_DWORD *)this + 220) = 0;
  return 0LL;
}
