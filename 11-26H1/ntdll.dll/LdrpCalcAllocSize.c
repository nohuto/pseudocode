/*
 * XREFs of LdrpCalcAllocSize
 * Callers:
 *     RtlGetFileMUIPath
 *     RtlpAddLanguagesToMultiSZ
 *     RtlpIsQualifiedLanguage
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpCalcAllocSize(unsigned int a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  int v3; // ecx
  __int64 result; // rax

  v2 = a2 * a1;
  if ( is_mul_ok(a2, a1) )
  {
    v3 = 0;
  }
  else
  {
    v2 = -1LL;
    v3 = -1073741675;
  }
  result = 0LL;
  if ( v3 >= 0 )
  {
    return v2;
  }
  return result;
}
