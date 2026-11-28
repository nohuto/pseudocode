/*
 * XREFs of NtfsBuildInternalAttributeStreamName @ 0x140233688
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsSystemFileName @ 0x1402338A4 (NtfsSystemFileName.c)
 */

char __fastcall NtfsBuildInternalAttributeStreamName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rsi
  const UNICODE_STRING *v6; // rbx
  __int64 v7; // r8
  const UNICODE_STRING *v9; // r12
  __int16 v10; // r11
  int *v11; // rax
  __int64 *v12; // rdx
  int v13; // r9d
  __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  v3 = (__int64 *)(a2 + 184);
  v6 = (const UNICODE_STRING *)NtfsSystemFileName(*(_QWORD *)(a2 + 184));
  if ( !v6 )
    return 0;
  v9 = (const UNICODE_STRING *)(v7 + 264);
  v10 = *(_WORD *)(v7 + 264);
  v11 = (int *)(v7 + 256);
  if ( v10 )
  {
    v12 = v3;
  }
  else
  {
    if ( *v11 == 128 || *v11 == 160 )
    {
      *(_WORD *)(a3 + 2) = v6->MaximumLength;
      *(_WORD *)a3 = v6->Length;
      *(_QWORD *)(a3 + 8) = v6->Buffer;
      return 0;
    }
    v12 = (__int64 *)(v7 + 184);
  }
  v13 = *v11;
  v14 = *(_QWORD *)(v7 + 192);
  v15 = ((unsigned int)*v11 >> 4) - 1;
  DestinationString = 0LL;
  if ( *(_DWORD *)(v14 + 4712) <= (unsigned int)v15
    || (v3 = v12, (v13 & 0xF) != 0)
    || (v16 = *(_QWORD *)(v14 + 4704) + 160 * v15, *(_DWORD *)(v16 + 128) != v13) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x501C4u);
    NtfsRaiseStatusInternal(a1, 3221225701LL, 0LL, *v3, 328132LL);
  }
  v17 = -1LL;
  do
    ++v17;
  while ( *(_WORD *)(v16 + 2 * v17) );
  DestinationString.Length = v10 + v6->Length + 2 * (v17 + 2);
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, DestinationString.Length, 0x3066744Eu);
  if ( !DestinationString.Buffer )
    return 0;
  RtlCopyUnicodeString(&DestinationString, v6);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeStringToString(&DestinationString, v9);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeToString(&DestinationString, (PCWSTR)v16);
  *(_WORD *)(a3 + 2) = DestinationString.MaximumLength;
  *(_WORD *)a3 = DestinationString.Length;
  *(_QWORD *)(a3 + 8) = DestinationString.Buffer;
  return 1;
}
