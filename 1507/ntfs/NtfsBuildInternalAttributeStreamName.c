/*
 * XREFs of NtfsBuildInternalAttributeStreamName @ 0x1C0101E1C
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsBuildInternalAttributeStreamName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v7; // eax
  __int64 v8; // rbx
  const unsigned __int16 *v9; // rax
  unsigned __int16 v10; // ax
  const UNICODE_STRING *v11; // rbx
  const UNICODE_STRING *v12; // r14
  __int16 v13; // r8
  char result; // al
  unsigned int v15; // ecx
  __int64 v16; // rax
  const WCHAR *v17; // rdi
  __int64 v18; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a2 + 168);
  v7 = *(_DWORD *)(v4 + 8);
  if ( v7 > 0xB )
  {
    if ( (*(_DWORD *)(v4 + 4) & 0x20100) == 0 )
      return 0;
    v10 = *(_WORD *)(v4 + 34);
    if ( !v10 )
      return 0;
    v8 = v10;
    v9 = (const unsigned __int16 *)&NtfsSystemFilesEx;
  }
  else
  {
    v8 = v7;
    v9 = "\n";
  }
  v11 = (const UNICODE_STRING *)&v9[8 * v8];
  if ( !v11 )
    return 0;
  v12 = (const UNICODE_STRING *)(a2 + 248);
  v13 = *(_WORD *)(a2 + 248);
  if ( !v13 && ((*(_DWORD *)(a2 + 240) - 128) & 0xFFFFFFDF) == 0 )
  {
    *(_WORD *)(a3 + 2) = v11->MaximumLength;
    *(_WORD *)a3 = v11->Length;
    *(_QWORD *)(a3 + 8) = v11->Buffer;
    return 0;
  }
  v15 = *(_DWORD *)(a2 + 240);
  v16 = (v15 >> 4) - 1;
  if ( (unsigned int)v16 >= 0x11 || (v15 & 0xF) != 0 || *(_DWORD *)&NtfsAttributeDefinitions[160 * v16 + 128] != v15 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741595, 327954);
    NtfsRaiseStatusInternal(a1, -1073741595, 0, *(_QWORD *)(a2 + 168), 327954LL);
  }
  v17 = (const WCHAR *)&NtfsAttributeDefinitions[160 * v16];
  v18 = -1LL;
  do
    ++v18;
  while ( v17[v18] );
  DestinationString.Length = v13 + v11->Length + 2 * (v18 + 2);
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, DestinationString.Length, 0x3066744Eu);
  if ( !DestinationString.Buffer )
    return 0;
  RtlCopyUnicodeString(&DestinationString, v11);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeStringToString(&DestinationString, v12);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeToString(&DestinationString, v17);
  result = 1;
  *(_WORD *)(a3 + 2) = DestinationString.MaximumLength;
  *(_WORD *)a3 = DestinationString.Length;
  *(_QWORD *)(a3 + 8) = DestinationString.Buffer;
  return result;
}
