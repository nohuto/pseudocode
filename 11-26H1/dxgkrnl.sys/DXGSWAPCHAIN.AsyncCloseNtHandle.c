/*
 * XREFs of ?AsyncCloseNtHandle@DXGSWAPCHAIN@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSWAPCHAIN::AsyncCloseNtHandle(void *a1)
{
  bool v1; // zf
  NTSTATUS v3; // eax
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-48h] BYREF

  v1 = *((_QWORD *)a1 + 4) == 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( v1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3110;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pWorkItem->pNtProcess != nullptr",
      3110LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeStackAttachProcess(*((PRKPROCESS *)a1 + 4), &ApcState);
  v3 = ObCloseHandle(*((HANDLE *)a1 + 5), 1);
  if ( v3 < 0 )
  {
    WdLogSingleEntry2(4LL, *((_QWORD *)a1 + 5), v3);
    WdLogGlobalForLineNumber = 3121;
  }
  KeUnstackDetachProcess(&ApcState);
  ObfDereferenceObject(*((PVOID *)a1 + 4));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}
