/*
 * XREFs of CmpGetCompleteFileName
 * Callers:
 *     CmpOpenHiveFile
 * Callees:
 *     CmSiAllocateMemory
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     SetFailureLocation
 */

__int64 __fastcall CmpGetCompleteFileName(UNICODE_STRING *Source, int a2, __int64 a3, UNICODE_STRING *a4)
{
  const WCHAR *v7; // rsi
  unsigned int v8; // ebx
  __int64 v10; // rax
  unsigned __int16 v11; // bp
  wchar_t *Memory; // rax

  v7 = (const WCHAR *)CmFileNameExtensions[a2];
  if ( v7 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v7[v10] );
    v11 = Source->Length + 2 * v10 + 2;
    Memory = (wchar_t *)CmSiAllocateMemory(v11, 'bwMC');
    a4->Buffer = Memory;
    if ( !Memory )
    {
      v8 = -1073741670;
      SetFailureLocation(a3, 0, 48, -1073741670, 16);
      return v8;
    }
    a4->Length = 0;
    a4->MaximumLength = v11;
    RtlAppendUnicodeStringToString(a4, Source);
    RtlAppendUnicodeToString(a4, v7);
  }
  else
  {
    *a4 = *Source;
  }
  return 0;
}
