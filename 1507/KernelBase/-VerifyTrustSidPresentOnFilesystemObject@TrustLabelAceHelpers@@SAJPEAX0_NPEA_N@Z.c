/*
 * XREFs of ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18003FB60
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18003FAC0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 */

int __fastcall TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(void *a1, void *a2, __int64 a3, bool *a4)
{
  int result; // eax
  char *AceByType; // rax
  char *v8; // rbx
  HLOCAL hMem; // [rsp+40h] [rbp-18h] BYREF
  ULONG Index; // [rsp+70h] [rbp+18h] BYREF
  PACL Acl; // [rsp+78h] [rbp+20h] BYREF

  Acl = 0LL;
  hMem = 0LL;
  Index = 0;
  *a4 = 0;
  result = GetSecurityInfo(a1, SE_FILE_OBJECT, 0x80u, 0LL, 0LL, 0LL, &Acl, &hMem);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    do
    {
      AceByType = (char *)RtlFindAceByType(Acl, 0x14u, &Index);
      v8 = AceByType;
      if ( AceByType && (AceByType[1] & 8) == 0 )
        break;
      ++Index;
    }
    while ( AceByType );
    if ( AceByType && RtlEqualSid(a2, AceByType + 8) )
      *a4 = (v8[4] & 0x20) != 0;
    if ( hMem )
      LocalFree(hMem);
    return 0;
  }
  return result;
}
