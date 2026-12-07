/*
 * XREFs of MiPurgeCandidate
 * Callers:
 *     MiPurgeSubsection
 * Callees:
 *     MiWaitForPageWriteCompletion
 */

__int64 __fastcall MiPurgeCandidate(int *a1, ULONG_PTR a2, ULONG_PTR BugCheckParameter4)
{
  int v3; // r9d
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  int v9; // eax
  __int64 result; // rax
  int v11; // eax
  int v12; // ecx

  v3 = *a1;
  v5 = *((_QWORD *)a1 + 4);
  v6 = *((_QWORD *)a1 + 6);
  if ( !qword_140E2DB00 || (BugCheckParameter4 & 0x10) != 0 )
  {
    v7 = BugCheckParameter4;
  }
  else
  {
    v7 = BugCheckParameter4 & qword_140E2DB08;
  }
  v8 = 48 * ((v7 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v9 = *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) + 4LL);
  if ( (v9 & 0x20) != 0 || (v9 & 0x100) != 0 )
  {
    return 3221225496LL;
  }
  if ( (BugCheckParameter4 & 0x400) != 0
    || (*(_BYTE *)(v8 + 16) & 1) != 0
    || (*(_QWORD *)(v8 + 8) | 0x8000000000000000uLL) != a2
    || (v3 & 2) == 0 && (v3 & 4) == 0 && (*(_QWORD *)(v8 + 16) & 0x400LL) == 0 )
  {
    KeBugCheckEx(0xDEu, 1uLL, a2, *(_QWORD *)(v8 + 8), BugCheckParameter4);
  }
  if ( (v3 & 4) != 0 && (*(_BYTE *)(v8 + 34) & 0x10) == 0 && (*(_QWORD *)(v8 + 16) & 0x400LL) != 0 )
  {
    return 3221225485LL;
  }
  if ( (v3 & 2) != 0 )
  {
    if ( (a1[2] & 4) != 0 && (unsigned __int16)*(_DWORD *)(v8 + 32) )
    {
      return 3221225485LL;
    }
    return 0LL;
  }
  if ( (*(_BYTE *)(v8 + 34) & 0x10) != 0 )
  {
    if ( (v3 & 1) == 0 )
    {
      return 3221225496LL;
    }
    *(_BYTE *)(v5 + 9) = 1;
  }
  v11 = *(_DWORD *)(v8 + 32);
  if ( !(_WORD)v11 )
  {
LABEL_15:
    if ( (a1[2] & 2) != 0 )
    {
      *(_BYTE *)(v5 + 8) = 1;
    }
    return 0LL;
  }
  v12 = a1[2];
  if ( (v12 & 4) != 0 )
  {
    return 3221225485LL;
  }
  if ( (v3 & 8) != 0 )
  {
    return 3221225496LL;
  }
  if ( (v3 & 4) != 0 || (v11 & 0x80000) == 0 )
  {
    if ( v12 & 1 | ((v12 & 2) != 0) )
    {
      *(_BYTE *)(v5 + 8) = 1;
    }
    goto LABEL_15;
  }
  MiWaitForPageWriteCompletion(v8, v6, *((_QWORD *)a1 + 3), *((_BYTE *)a1 + 12));
  result = 3221226029LL;
  *((_BYTE *)a1 + 12) = 17;
  return result;
}
