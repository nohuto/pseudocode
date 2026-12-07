/*
 * XREFs of PopRecordHibernateDiagnosticInfo
 * Callers:
 *     PopRequestWrite
 *     PopWriteHiberPages
 * Callees:
 *     <none>
 */

__int64 __fastcall PopRecordHibernateDiagnosticInfo(__int64 a1)
{
  int v1; // r9d
  int v2; // r10d
  unsigned int v3; // edx
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rcx

  v1 = 0;
  LOBYTE(PopHibernateDiagnosticInfo) = byte_140F11F76;
  v2 = 0;
  v3 = 0;
  qword_140F131E8 = qword_140F11930;
  qword_140F131F0 = qword_140F11938;
  qword_140F131F8 = qword_140F11958;
  qword_140F13200 = qword_140F11948;
  qword_140F13208 = qword_140F11940;
  qword_140F13210 = qword_140F11960;
  qword_140F13218 = qword_140F11950;
  qword_140F13220 = qword_140F11968;
  dword_140F13228 = dword_140F11970;
  result = (unsigned int)dword_140F11364;
  dword_140F13234 = dword_140F11364;
  for ( qword_140F1322C = 0LL; v3 < *(_DWORD *)(a1 + 288); HIDWORD(qword_140F1322C) = v2 )
  {
    v6 = v3++;
    v7 = 168 * v6;
    v1 += *(_DWORD *)(*(_QWORD *)(a1 + 296) + 168 * v6 + 160);
    LODWORD(qword_140F1322C) = v1;
    result = *(_QWORD *)(a1 + 296);
    v2 += *(_DWORD *)(v7 + result + 164);
  }
  return result;
}
