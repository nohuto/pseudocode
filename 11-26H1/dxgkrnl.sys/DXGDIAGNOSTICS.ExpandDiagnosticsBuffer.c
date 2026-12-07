/*
 * XREFs of ?ExpandDiagnosticsBuffer@DXGDIAGNOSTICS@@AEBAJXZ
 * Callers:
 *     ?WriteDiagnosticEntryInternal@DXGDIAGNOSTICS@@AEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGDIAGNOSTICS::ExpandDiagnosticsBuffer(DXGDIAGNOSTICS *this)
{
  unsigned int v1; // eax
  __int64 result; // rax
  POOL_FLAGS v4; // r8
  __int64 v5; // rbp
  char *v6; // rax
  char *v7; // rdi
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx

  v1 = *((_DWORD *)this + 5);
  if ( v1 == 1 )
  {
    return 128LL;
  }
  v4 = *((_QWORD *)this + 6);
  *((_DWORD *)this + 5) = v1 >> 1;
  v5 = (unsigned int)(2 * *((_DWORD *)this + 4));
  v6 = (char *)operator new[]((unsigned int)v5, 0x4B677844u, v4);
  v7 = v6;
  if ( v6 )
  {
    memmove(
      &v6[*((unsigned int *)this + 8)],
      (const void *)(*((unsigned int *)this + 8) + *((_QWORD *)this + 7)),
      (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 8)));
    v8 = *((_DWORD *)this + 9);
    if ( v8 < *((_DWORD *)this + 8) )
    {
      memmove(&v7[*((unsigned int *)this + 4)], *((const void **)this + 7), v8);
      *((_DWORD *)this + 9) += *((_DWORD *)this + 4);
    }
    v9 = *((_QWORD *)this + 1);
    if ( v9 )
    {
      v10 = *((_QWORD *)this + 7);
      if ( v9 < v10 + (unsigned __int64)*((unsigned int *)this + 8) )
      {
        *((_QWORD *)this + 1) = &v7[v9 + *((unsigned int *)this + 4) - v10];
      }
      else
      {
        *((_QWORD *)this + 1) = &v7[v9 - v10];
      }
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 7));
    result = 0LL;
    *((_QWORD *)this + 7) = v7;
    *((_DWORD *)this + 4) = v5;
  }
  else
  {
    WdLogSingleEntry1(6LL, (unsigned int)v5);
    WdLogGlobalForLineNumber = 1743;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Unable to allocate diagnosability buffer for new size 0x%I64x",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225626LL;
  }
  return result;
}
