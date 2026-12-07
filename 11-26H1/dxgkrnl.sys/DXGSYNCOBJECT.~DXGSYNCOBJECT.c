/*
 * XREFs of ??1DXGSYNCOBJECT@@IEAA@XZ
 * Callers:
 *     ??1DXGSYNCOBJECTSA@@QEAA@XZ
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSYNCOBJECT::~DXGSYNCOBJECT(DXGSYNCOBJECT *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( (unsigned int)(*((_DWORD *)this + 105) - 5) <= 2 )
  {
    v3 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 34);
    LOBYTE(v2) = (*((_DWORD *)this + 106) & 1) != 0 || (*((_DWORD *)this + 107) & 0x20) != 0;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)(v3 + 8) + 880LL))((char *)this + 128, v2);
  }
  if ( (*((_DWORD *)this + 107) & 0x40) != 0 )
  {
    ObfDereferenceObject(*((PVOID *)this + 11));
    *((_DWORD *)this + 107) &= ~0x40u;
  }
  if ( *((_DWORD *)this + 20) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1677;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_hSyncObjHandle == NULL", 1677LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 6) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1678;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_cReference == 0", 1678LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSYNCOBJECT *)((char *)this + 32));
  *((_QWORD *)this + 2) = 0LL;
}
