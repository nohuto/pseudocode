/*
 * XREFs of bFntCacheDisabled
 * Callers:
 *     ?FNTCachepInit@@YAXPEBG@Z
 * Callees:
 *     bQueryFntCacheReg
 */

__int64 __fastcall bFntCacheDisabled(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  Gre::Base *v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  SessionState = W32GetSessionState(a1, a2);
  if ( (unsigned int)bQueryFntCacheReg(
                       *(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19608LL),
                       L"DisableFontBootCache",
                       &v9)
    && v9 )
  {
    v4 = 1;
    Gre::Base::Globals(v3);
  }
  else
  {
    v4 = 0;
    if ( !*((_DWORD *)Gre::Base::Globals(v3) + 731) )
    {
      v7 = W32GetSessionState(v6, v5);
      if ( !(unsigned int)bQueryFntCacheReg(
                            *(HANDLE *)(*(_QWORD *)(v7 + 96) + 19608LL),
                            L"DisableRemoteFontBootCache",
                            &v9)
        || v9 )
      {
        return 1;
      }
    }
  }
  return v4;
}
