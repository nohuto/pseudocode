/*
 * XREFs of ?InternalResumeRT@CWaitTask@@UEAAJXZ @ 0x180501A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitTask::InternalResumeRT(CWaitTask *this)
{
  DWORD v2; // eax

  v2 = WaitForMultipleObjects(*((_DWORD *)this + 19), (const HANDLE *)this + 10, 0, 0xFFFFFFFF);
  *((_DWORD *)this + 146) = v2;
  if ( v2 < *((_DWORD *)this + 19) )
  {
    *((_DWORD *)this + 146) = v2;
    if ( v2 )
      SetEvent(*((HANDLE *)this + 74));
  }
  *((_DWORD *)this + 19) = 0;
  return 0LL;
}
