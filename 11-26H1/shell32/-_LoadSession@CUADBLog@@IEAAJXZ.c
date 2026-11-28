/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008D26C
 * Callers:
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180088BE8 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008B270 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008BCC0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008C9F4 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18008CA3C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x18008CC64 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18008CD9C (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008CF84 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D134 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051760C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
