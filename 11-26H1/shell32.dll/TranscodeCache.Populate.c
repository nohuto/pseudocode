/*
 * XREFs of ?Populate@TranscodeCache@@YAXPEBG0IIM@Z
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     TranscodeCache::ResolveKeyAndDir
 *     TranscodeCache::Write
 */

void __fastcall TranscodeCache::Populate(
        TranscodeCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  int v7; // esi
  signed int v9; // eax
  unsigned __int16 v10[16]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszPathIn[264]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v7 = (int)a3;
  if ( TranscodeCache::ResolveKeyAndDir((const WCHAR *)this, pszPathIn, (__int64)a3, v10) )
  {
    v9 = TranscodeCache::Write(pszPathIn, (__int64)v10, (unsigned __int16 *)this, a2, v7, a4, a5);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        565LL,
        (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
        (const char *)(unsigned int)v9);
    }
  }
}
