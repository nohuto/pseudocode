/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?_CheckRebuildSession@CUADBLog@@IEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUADBLog::_SaveSession(CUADBLog *this)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = this;
  v3[1] = L"UEME_CTLSESSION";
  CUADBLog::_CheckRebuildSession(this);
  result = 1LL;
  if ( (*((_BYTE *)this + 2844) & 2) != 0 )
  {
    result = off_180721128[0]((char *)this + 1232, 1612u, (struct NRWINFO *)v3);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)this + 711) &= ~2u;
    }
  }
  return result;
}
