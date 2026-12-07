/*
 * XREFs of PfSnLogStreamCreate
 * Callers:
 *     PfFileInfoNotify
 * Callees:
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     PfSnFailProcessTrace
 *     PfSnReferenceProcessTrace
 *     PfSnTraceGetLogEntry
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall PfSnLogStreamCreate(__int64 a1)
{
  unsigned int v1; // r13d
  unsigned int v3; // ebx
  _EX_RUNDOWN_REF *v4; // rax
  _EX_RUNDOWN_REF *v5; // r15
  __int64 v6; // r13
  unsigned __int64 v7; // rbx
  __int64 *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  wchar_t *v12; // r14
  int v13; // esi
  int v14; // edi
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  wchar_t *v18; // rcx
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  __int64 *v22; // [rsp+90h] [rbp+48h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 34);
  v3 = (unsigned __int16)*(_DWORD *)(a1 + 32);
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  v22 = 0LL;
  if ( v1 <= v3 )
  {
    return 3221225659LL;
  }
  v4 = PfSnReferenceProcessTrace(*(_QWORD *)a1);
  v5 = v4;
  if ( v4 )
  {
    v6 = v1 - v3;
    v7 = ((unsigned __int64)(unsigned int)(2 * v6 + 70) + 15) >> 4;
    if ( (int)PfSnTraceGetLogEntry((__int64)v4, v7, &v22) >= 0 )
    {
      v8 = v22;
      v9 = (unsigned int)(v7 - 1);
      v10 = *(_QWORD *)(a1 + 16);
      v11 = 2 * v6 + 54;
      *v22 = (16 * v9) | 5;
      v8[1] = v10;
      v12 = (wchar_t *)(((unsigned __int64)v8 + 23) & 0xFFFFFFFFFFFFFFF8uLL);
      v13 = *(_DWORD *)(a1 + 44);
      v14 = *(_DWORD *)(a1 + 40);
      memset_0(v12, 0, v11);
      v15 = *(_DWORD *)v12 & 0x80000000;
      *((_DWORD *)v12 + 1) = v14;
      *((_DWORD *)v12 + 2) = v13;
      DestinationString.MaximumLength = 2 * v6;
      *(_DWORD *)v12 = v15 | (8 * (v11 & 0xFFFFFFF));
      DestinationString.Buffer = v12 + 22;
      SourceString.Length = 2 * v6;
      DestinationString.Length = 0;
      v16 = (unsigned __int16)*(_DWORD *)(a1 + 32);
      v17 = *(_QWORD *)(a1 + 24);
      SourceString.MaximumLength = 2 * v6;
      v18 = (wchar_t *)(v17 + 2 * v16);
      *((_QWORD *)v12 + 3) = *(_QWORD *)(a1 + 8);
      *((_DWORD *)v12 + 8) = *(_DWORD *)(a1 + 48);
      *((_QWORD *)v12 + 2) = *(_QWORD *)(a1 + 16);
      LODWORD(v17) = *((_DWORD *)v12 + 10);
      SourceString.Buffer = v18;
      LODWORD(v18) = v17 ^ (*(_DWORD *)(a1 + 36) ^ v17) & 1;
      *((_DWORD *)v12 + 10) = (_DWORD)v18;
      *((_DWORD *)v12 + 10) = (unsigned int)v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(2 * *(_DWORD *)(a1 + 36))) & 4;
      v12[21] = v6;
      RtlUpcaseUnicodeString(&DestinationString, &SourceString, 0);
      v12[v6 + 22] = 0;
      ExReleaseRundownProtection_0(v5 + 45);
      return 0LL;
    }
    PfSnFailProcessTrace((__int64)v5);
    ExReleaseRundownProtection_0(v5 + 45);
  }
  return 3221225850LL;
}
