/*
 * XREFs of LdrpMapDllRetry
 * Callers:
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     LdrpFindExistingModule
 *     LdrpGetNtPathFromDosPath
 *     LdrpLoadContextReplaceModule
 *     LdrpMapDllNtFileName
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpMapDllRetry(__int64 a1)
{
  __int64 v2; // r9
  int v3; // r8d
  __m128i *v4; // rsi
  int ExistingModule; // ebx
  __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v8; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v9[128]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0LL;
  memset_thunk_772440563353939046(&v8, 0, 0x110uLL);
  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_DWORD *)(a1 + 32);
  v8.Buffer = v9;
  v9[0] = 0;
  v4 = (__m128i *)(v2 + 72);
  *(_DWORD *)&v8.Length = 0x1000000;
  ExistingModule = LdrpFindExistingModule(
                     (PCUNICODE_STRING)(v2 + 88),
                     (PCUNICODE_STRING)(v2 + 72),
                     v3,
                     *(_DWORD *)(v2 + 264),
                     &v7);
  if ( v7 )
  {
    LdrpLoadContextReplaceModule(a1, v7);
  }
  else
  {
    ExistingModule = LdrpGetNtPathFromDosPath(v4, &v8);
    if ( ExistingModule >= 0 )
    {
      ExistingModule = LdrpMapDllNtFileName(a1, &v8);
    }
  }
  if ( v9 != v8.Buffer )
  {
    RtlpSysVolFree(v8.Buffer);
  }
  return (unsigned int)ExistingModule;
}
