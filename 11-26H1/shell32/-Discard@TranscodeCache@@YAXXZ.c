/*
 * XREFs of ?Discard@TranscodeCache@@YAXXZ @ 0x180514B1C
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     TranscodeCache::GetDir @ 0x18024364C (TranscodeCache--GetDir.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     TranscodeCache::EnumMatching__lambda_55118bd3cecdcd4421dcb0fc41511673___ @ 0x180512D70 (TranscodeCache--EnumMatching__lambda_55118bd3cecdcd4421dcb0fc41511673___.c)
 */

void __fastcall TranscodeCache::Discard(TranscodeCache *this)
{
  WCHAR *v1; // [rsp+20h] [rbp-448h] BYREF
  WCHAR pszPathIn[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( TranscodeCache::GetDir(pszPathIn) >= 0 && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"*") >= 0 )
  {
    v1 = pszPathIn;
    TranscodeCache::EnumMatching__lambda_55118bd3cecdcd4421dcb0fc41511673___(pszPathOut, (PCWSTR *)&v1);
  }
}
