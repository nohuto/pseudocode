/*
 * XREFs of DxgkWriteUserModeDiagEntry
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkWriteUserModeDiagEntry(struct _DXGK_DIAG_HEADER *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGGLOBAL *Global; // rbp
  __int64 CurrentProcess; // rax
  __int128 v6; // xmm0
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  DXGDIAGNOSTICS *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-38h]

  if ( *((_DWORD *)a1 + 1) >= 0x400u )
  {
    WdLogSingleEntry2(2LL, *((unsigned int *)a1 + 1), 1024LL);
    v13 = *((unsigned int *)a1 + 1);
    WdLogGlobalForLineNumber = 11907;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"User mode packet size of 0x%I64x is bigger than max allowed (0x%I64x)",
      v13,
      1024LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( Global )
    {
      CurrentProcess = PsGetCurrentProcess(v3, v2);
      v6 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
      *((_DWORD *)a1 + 9) &= ~0x80000000;
      *((_OWORD *)a1 + 1) = v6;
      *((_DWORD *)a1 + 9) ^= (PsGetCurrentProcessSessionId(v8, v7, v9, v10) ^ *((_DWORD *)a1 + 9)) & 0x7FFFFFFF;
      *((_DWORD *)a1 + 8) = (unsigned int)PsGetCurrentThreadId();
      *((_QWORD *)a1 + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
      v11 = (DXGDIAGNOSTICS *)*((_QWORD *)Global + 122);
      if ( v11 )
      {
        return DXGDIAGNOSTICS::WriteDiagnosticEntry(v11, a1);
      }
      WdLogSingleEntry2(2LL, (__int64)a1, (__int64)Global);
      WdLogGlobalForLineNumber = 11937;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to obtain DXGGLOBAL Diagnosibility buffer; i_pHeader = 0x%I64x, DXGGLOBAL::m_pDxgGlobal = 0x%I64x",
        (__int64)a1,
        (__int64)Global,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 11914;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to obtain DXGGLOBAL singleton; pKmHeader = 0x%I64x",
        (__int64)a1,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    return 3221225860LL;
  }
}
