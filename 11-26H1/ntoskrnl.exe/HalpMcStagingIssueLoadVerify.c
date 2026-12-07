/*
 * XREFs of HalpMcStagingIssueLoadVerify
 * Callers:
 *     HalpMcStagePayload
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpMcStagingIssueLoadVerify(_DWORD *a1, _DWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 i; // rcx
  __int64 result; // rax
  __int64 j; // rdx
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v12; // [rsp+20h] [rbp-18h]

  v4 = 0;
  if ( (a1[1] & 1) == 0 && (int)a1[1] >= 0 )
  {
    v5 = (unsigned int)*a2;
    v6 = 0LL;
    *((_QWORD *)&v12 + 1) = 3LL;
    *(_QWORD *)&v12 = 0x404000B8086LL;
    do
    {
      a1[2] = *((_DWORD *)&v12 + v6);
      _InterlockedOr(v11, 0);
      ++v6;
    }
    while ( v6 != 4 );
    v7 = HalpMicrocodeData + v5;
    for ( i = 0LL; i != 1024; ++i )
    {
      a1[2] = *(_DWORD *)(v7 + 4 * i);
      _InterlockedOr(v11, 0);
    }
    *a1 |= 0x80000000;
    _InterlockedOr(v11, 0);
  }
  while ( (int)a1[1] >= 0 )
  {
    if ( (++v4 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
    {
      _mm_pause();
    }
    else
    {
      guard_dispatch_icall_no_overrides(v4);
    }
  }
  v12 = 0LL;
  if ( (int)a1[1] >= 0 )
  {
    return 3221225473LL;
  }
  result = 0LL;
  for ( j = 0LL; j != 4; ++j )
  {
    *((_DWORD *)&v12 + j) = a1[3];
    a1[3] = 0;
    _InterlockedOr(v11, 0);
  }
  *a2 = DWORD2(v12);
  return result;
}
