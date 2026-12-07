/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CUADBLog::_LoadSession(CUADBLog *this)
{
  __int64 result; // rax
  char *v3; // rdi
  int v4; // ecx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( *((_DWORD *)this + 305) )
  {
    v5[0] = this;
    v3 = (char *)this + 1232;
    v5[1] = L"UEME_CTLSESSION";
    result = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, v5);
    v4 = *((_DWORD *)this + 711);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)this + 711) = v4 | 1;
    }
    else
    {
      if ( (v4 & 1) == 0 )
      {
        memset_0(v3, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
      result = 0LL;
    }
    *((_DWORD *)this + 305) = 0;
  }
  return result;
}
