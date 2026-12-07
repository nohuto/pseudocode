/*
 * XREFs of DxgkIddGetAdapterSessionDiagnostics
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkIddGetAdapterSessionDiagnostics(
        unsigned int a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // ebx
  const wchar_t *v10; // r9
  DXGDIAGNOSTICS *v11; // rcx
  int v12; // eax
  struct DXGADAPTER *v14[2]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF

  v15 = a2;
  v14[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle(v14, a1);
  if ( !v14[0] )
  {
    v7 = a1;
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry2(3LL, v7, -1073741811LL);
    WdLogGlobalForLineNumber = 2003;
    goto LABEL_15;
  }
  if ( *(_QWORD *)((char *)v14[0] + 4940) )
  {
    v9 = *((_DWORD *)v14[0] + 1237);
  }
  else
  {
    v9 = -1;
  }
  if ( !DXGGLOBAL::GetGlobal() )
  {
    v8 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v10 = L"Unable to obtain DXGGLOBAL, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 2022;
LABEL_10:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v8, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_15;
  }
  v11 = (DXGDIAGNOSTICS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 121);
  if ( !v11 )
  {
    v8 = -1073741436LL;
    WdLogSingleEntry1(2LL, -1073741436LL);
    v10 = L"Unable to obtain DXGGLOBAL Diagnosibility buffer, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 2029;
    goto LABEL_10;
  }
  v12 = DXGDIAGNOSTICS::ReadDiagnostics(v11, a3, &v15, v9);
  if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147483643 )
  {
    *a4 = v15;
  }
  LODWORD(v8) = v12;
LABEL_15:
  DXGADAPTER_REFERENCE::Assign(v14, 0LL);
  return (unsigned int)v8;
}
