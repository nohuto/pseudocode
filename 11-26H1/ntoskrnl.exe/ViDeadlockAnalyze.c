/*
 * XREFs of ViDeadlockAnalyze
 * Callers:
 *     VfDeadlockAcquireResource
 *     ViDeadlockAnalyze
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformation
 *     VfReportIssueWithOptions
 *     ViDeadlockAddParticipant
 *     ViDeadlockAnalyze
 *     ViDeadlockCertify
 *     ViDeadlockPreprocessOptions
 */

__int64 __fastcall ViDeadlockAnalyze(ULONG_PTR a1, ULONG_PTR a2, int a3, unsigned int a4, unsigned __int64 a5)
{
  PVOID v9; // rcx
  int v10; // r10d
  _DWORD *v11; // rbx
  int v12; // edx
  unsigned int v14; // edi
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 *v17; // r12
  __int64 *v18; // rbx
  unsigned int v19; // r10d
  __int64 *v20; // r14
  __int64 v21; // rdx
  unsigned int v22; // r9d
  unsigned int v23; // ecx

  if ( a3 )
  {
    v9 = ViDeadlockGlobals;
    v10 = *((_DWORD *)ViDeadlockGlobals + 8201);
    *((_DWORD *)ViDeadlockGlobals + 8199) = 0;
    *((_DWORD *)v9 + 8216) = 0;
    *((_QWORD *)v9 + 4107) = 0LL;
    *((_DWORD *)v9 + 8201) = v10 + 1;
    if ( v10 == 1073741821 )
    {
      ViDeadlockState |= 8u;
    }
    KeQueryCurrentStackInformation((_DWORD *)v9 + 8283, (char **)v9 + 4142, (unsigned __int64 *)v9 + 4143);
  }
  v11 = ViDeadlockGlobals;
  v12 = *((_DWORD *)ViDeadlockGlobals + 8201);
  if ( *(_DWORD *)(a2 + 72) >> 3 == v12 )
  {
    return 0LL;
  }
  v14 = 1;
  ++*((_DWORD *)ViDeadlockGlobals + 8199);
  *(_DWORD *)(a2 + 72) = (8 * v12) | *(_DWORD *)(a2 + 72) & 7;
  if ( a4 > v11[8202] )
  {
    ++v11[8204];
    return 0LL;
  }
  if ( v11[8199] >= v11[8203] )
  {
    ++v11[8205];
    return 0LL;
  }
  v15 = *((_QWORD *)v11 + 4142);
  if ( (unsigned __int64)&KeGetCurrentStackPointer()[-v15] <= 0x1630 )
  {
    ++*((_DWORD *)ViDeadlockGlobals + 8206);
    return 0LL;
  }
  v16 = *(_QWORD *)(a2 + 56);
  if ( a1 != *(_QWORD *)(v16 + 8) || (*(_DWORD *)(a2 + 72) & 4) != 0 )
  {
    v17 = (__int64 *)(v16 + 24);
    v18 = *(__int64 **)(v16 + 24);
    v19 = a4 + 1;
    while ( 1 )
    {
      v14 = 0;
      if ( v18 == v17 )
      {
        break;
      }
      v20 = v18 - 5;
      v21 = *(v18 - 5);
      *((_DWORD *)v18 + 8) = v18[4] & 7 | (8 * *((_DWORD *)ViDeadlockGlobals + 8201));
      if ( v21 )
      {
        v22 = a4;
        if ( v20 != (__int64 *)a2 )
        {
          v22 = v19;
        }
        v14 = ViDeadlockAnalyze(a1, v21, 0, v22, a5);
        if ( v14 )
        {
          ViDeadlockAddParticipant((__int64)(v18 - 5));
          if ( v20 == (__int64 *)a2 )
          {
            goto LABEL_27;
          }
          goto LABEL_15;
        }
        v19 = a4 + 1;
      }
      v18 = (__int64 *)*v18;
    }
    if ( !a3 )
    {
      return v14;
    }
  }
  else
  {
LABEL_15:
    ViDeadlockAddParticipant(a2);
LABEL_27:
    if ( !a3 )
    {
      return v14;
    }
    if ( (unsigned int)ViDeadlockCertify(a5, a2) )
    {
      *((_QWORD *)ViDeadlockGlobals + 4107) = a1;
      ViDeadlockPreprocessOptions(
        byte_140E0EBFC,
        "Type !deadlock in the debugger for more information.",
        4097LL,
        a1,
        a2,
        0LL);
      VfReportIssueWithOptions(0xC4u, 0x1001uLL, a1, a2, 0LL, byte_140E0EBFC);
      return 0LL;
    }
    v14 = 0;
  }
  v23 = *((_DWORD *)ViDeadlockGlobals + 8199);
  if ( v23 > *((_DWORD *)ViDeadlockGlobals + 8200) )
  {
    *((_DWORD *)ViDeadlockGlobals + 8200) = v23;
  }
  return v14;
}
