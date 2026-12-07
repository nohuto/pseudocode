/*
 * XREFs of AVrfpQueryProcessVerifierOptions
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpCommitQueryDebugInfo
 *     RtlpDeCommitQueryDebugInfo
 */

__int64 __fastcall AVrfpQueryProcessVerifierOptions(_QWORD *a1)
{
  int v2; // r10d
  char *DebugInfo; // rax
  __int64 v4; // rbx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  v7 = 0;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x2000100) == 0 )
  {
    return 0LL;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, _QWORD))xmmword_1801C2628)(0LL, &v6, 0LL);
  if ( v2 == -1073741820 )
  {
    DebugInfo = RtlpCommitQueryDebugInfo(a1, v6);
    v4 = (__int64)DebugInfo;
    if ( DebugInfo )
    {
      v7 = v6;
      *(_DWORD *)DebugInfo = v6;
      *((_DWORD *)DebugInfo + 1) = 0;
      v2 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, char *))xmmword_1801C2628)(0LL, &v7, DebugInfo);
      if ( v2 < 0 )
      {
        RtlpDeCommitQueryDebugInfo((__int64)a1, v4, v6);
      }
      else
      {
        a1[18] = v4;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v2;
}
