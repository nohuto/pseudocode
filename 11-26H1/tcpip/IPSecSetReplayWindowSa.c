/*
 * XREFs of IPSecSetReplayWindowSa @ 0x140277340
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1402771BC (IPSecCheckReplayPostAuth.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecOptionalMergeSeqRangeWithNextRange @ 0x140277674 (IPsecOptionalMergeSeqRangeWithNextRange.c)
 *     IPsecInsertNewSeqRange @ 0x1402776A0 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecSetReplayWindowSa(unsigned int a1, __int64 a2)
{
  unsigned int v4; // r8d
  __int64 **v5; // rsi
  __int64 *v6; // r10
  __int64 *v7; // rax
  unsigned int v8; // edx
  int v9; // ecx
  __int64 result; // rax
  __int64 v11; // rbx
  __int64 *v12; // rdx

  if ( !*(_DWORD *)(a2 + 168) )
    return 0LL;
  v4 = 0;
  v5 = *(__int64 ***)(a2 + 512);
  v6 = (__int64 *)v5;
  v7 = *v5;
  while ( v4 < *((_DWORD *)v5 + 2) )
  {
    v8 = *((_DWORD *)v7 + 2);
    if ( a1 == v8 - 1 )
    {
      *((_DWORD *)v7 + 2) = v8 - 1;
      if ( v4 )
      {
        v12 = v6;
LABEL_12:
        IPsecOptionalMergeSeqRangeWithNextRange(*(_QWORD *)(a2 + 512), v12);
      }
      return 0LL;
    }
    v9 = *((_DWORD *)v7 + 3) + 1;
    if ( a1 == v9 )
    {
      *((_DWORD *)v7 + 3) = v9;
      if ( *v7 )
      {
        v12 = v7;
        goto LABEL_12;
      }
      return 0LL;
    }
    if ( a1 < v8 )
      break;
    v6 = v7;
    ++v4;
    v7 = (__int64 *)*v7;
  }
  result = IPsecInsertNewSeqRange(v5, v6, a1);
  v11 = result;
  if ( result )
  {
    WfpReportErrorIPSec(result, (int)"IPSecSetReplayWindowSa", 3120);
    return v11;
  }
  return result;
}
