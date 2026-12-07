/*
 * XREFs of PfSnLogVolumeCreate
 * Callers:
 *     PfFileInfoNotify
 * Callees:
 *     ExReleaseRundownProtection_0
 *     PfSnGetNLLogEntry
 *     PfSnLogHelper
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall PfSnLogVolumeCreate(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  int v4; // esi
  unsigned int v5; // ebx
  _EX_RUNDOWN_REF *v6; // r14
  __int64 v7; // r8
  __int64 v8; // rcx
  int *NLLogEntry; // rbx
  int v10; // edx
  unsigned int v11; // ebx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v15; // [rsp+70h] [rbp+20h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 30);
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  v3 = *(_QWORD *)a1;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  v4 = 2 * v1;
  v15 = 0LL;
  v5 = (unsigned int)(2 * v1 + 97) >> 4;
  v6 = PfSnLogHelper(v3, v5, &v15);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = (__int64)v15;
    *v15 = (16LL * (v5 - 1)) | 5;
    *(_QWORD *)(v8 + 8) = v7;
    NLLogEntry = PfSnGetNLLogEntry(v8, 2u, v4 + 66, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56));
    DestinationString.MaximumLength = v4;
    SourceString.Length = v4;
    SourceString.MaximumLength = v4;
    DestinationString.Buffer = (wchar_t *)(NLLogEntry + 14);
    DestinationString.Length = 0;
    SourceString.Buffer = *(wchar_t **)(a1 + 40);
    *((_QWORD *)NLLogEntry + 3) = *(_QWORD *)(a1 + 8);
    v10 = NLLogEntry[9] ^ (*(_DWORD *)(a1 + 48) ^ NLLogEntry[9]) & 0xF;
    NLLogEntry[9] = v10;
    NLLogEntry[9] = v10 ^ (*(_DWORD *)(a1 + 48) ^ v10) & 0xF0;
    *((_QWORD *)NLLogEntry + 2) = *(_QWORD *)(a1 + 16);
    NLLogEntry[8] = *(_DWORD *)(a1 + 24);
    *((_WORD *)NLLogEntry + 20) = v4;
    *((_WORD *)NLLogEntry + 21) = v4;
    RtlUpcaseUnicodeString(&DestinationString, &SourceString, 0);
    *((_WORD *)NLLogEntry + *(unsigned __int16 *)(a1 + 30) + 28) = 0;
    v11 = 0;
    ExReleaseRundownProtection_0(v6 + 45);
  }
  else
  {
    return (unsigned int)-1073741446;
  }
  return v11;
}
