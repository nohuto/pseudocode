/*
 * XREFs of SmpCreatePagingFile
 * Callers:
 *     SmpCreatePagefileOnVolume
 *     SmpEnableSwapOnPagingFiles
 * Callees:
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailureString
 */

__int64 __fastcall SmpCreatePagingFile(UNICODE_STRING *String2, LARGE_INTEGER a2, LARGE_INTEGER a3, ULONG a4)
{
  NTSTATUS v5; // eax
  unsigned __int32 v6; // esi
  _UNICODE_STRING *v7; // rbx
  LONG v8; // eax
  __int64 *v9; // rbp
  PWCH Buffer; // r8
  LARGE_INTEGER v12; // [rsp+48h] [rbp+10h] BYREF
  LARGE_INTEGER v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a2;
  v12 = a3;
  v5 = NtCreatePagingFile(String2, &v13, &v12, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( String2 )
    {
      Buffer = String2->Buffer;
    }
    else
    {
      Buffer = 0LL;
    }
    SmpLogFailureString("SmpCreatePagingFile", 2046, Buffer, v5);
  }
  else
  {
    v7 = (_UNICODE_STRING *)SmpExistingPageFilesList;
    if ( (__int64 *)SmpExistingPageFilesList != &SmpExistingPageFilesList )
    {
      do
      {
        v8 = RtlCompareUnicodeString(v7 + 1, String2, 1u);
        v9 = *(__int64 **)&v7->Length;
        if ( !v8 )
        {
          SmpFreeSavedRegistryEntry(v7);
        }
        v7 = (_UNICODE_STRING *)v9;
      }
      while ( v9 != &SmpExistingPageFilesList );
    }
  }
  return v6;
}
