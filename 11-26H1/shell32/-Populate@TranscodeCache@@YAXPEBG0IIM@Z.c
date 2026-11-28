/*
 * XREFs of ?Populate@TranscodeCache@@YAXPEBG0IIM@Z @ 0x18027E77C
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TranscodeCache::ResolveKeyAndDir @ 0x180231EAC (TranscodeCache--ResolveKeyAndDir.c)
 *     TranscodeCache::Write @ 0x18027E834 (TranscodeCache--Write.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall TranscodeCache::Populate(
        TranscodeCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  int v7; // esi
  int v9; // eax
  int v10[8]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszPathIn[264]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v7 = (int)a3;
  if ( TranscodeCache::ResolveKeyAndDir((const WCHAR *)this, pszPathIn, (__int64)a3, (__int64)v10) )
  {
    v9 = TranscodeCache::Write(pszPathIn, (int)v10, (unsigned __int16 *)this, a2, v7, a4, a5);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
        (const char *)(unsigned int)v9);
  }
}
