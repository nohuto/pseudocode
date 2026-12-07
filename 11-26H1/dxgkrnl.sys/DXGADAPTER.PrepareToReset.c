/*
 * XREFs of ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ?DdiResetFromTimeout@ADAPTER_RENDER@@QEAAJXZ
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     TdrBugcheckOnTimeout
 */

__int64 __fastcall DXGADAPTER::PrepareToReset(DXGADAPTER *this, struct _TDR_RECOVERY_CONTEXT *a2)
{
  BOOLEAN IsResourceAcquiredExclusiveLite; // r15
  ULONG IsResourceAcquiredSharedLite; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  ULONG v8; // ebp
  unsigned int v9; // esi
  int v11; // eax
  char v12; // [rsp+80h] [rbp+8h] BYREF
  char v13; // [rsp+81h] [rbp+9h]
  LARGE_INTEGER Interval; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8766;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pTdrContext", 8766LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_QWORD *)this + 405) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8771;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pRenderCore != NULL", 8771LL, 0LL, 0LL, 0LL, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 405) + 760LL) + 8LL) + 104LL))(*(_QWORD *)(*((_QWORD *)this + 405) + 768LL));
  if ( !KeResetEvent((PRKEVENT)((char *)this + 256)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8795;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"OldDdiAccess != 0", 8795LL, 0LL, 0LL, 0LL, 0LL);
  }
  v13 = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)&v12);
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 35));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite(*((PERESOURCE *)this + 35));
  v8 = IsResourceAcquiredSharedLite;
  if ( !IsResourceAcquiredExclusiveLite )
  {
    if ( IsResourceAcquiredSharedLite )
    {
      ExReleaseResourceLite(*((PERESOURCE *)this + 35));
    }
    v9 = 0;
    while ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)this + 35), 0) )
    {
      if ( v9 >= dword_14016ABD0 )
      {
        KeSetEvent((PRKEVENT)((char *)this + 256), 0, 0);
        DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)&v12);
        return 3221225653LL;
      }
      Interval.QuadPart = -10000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      ++v9;
    }
    *((_DWORD *)a2 + 699) = v9;
  }
  v11 = ADAPTER_RENDER::DdiResetFromTimeout(*((ADAPTER_RENDER **)this + 405), v6, v7);
  if ( v11 < 0 )
  {
    *((_QWORD *)a2 + 13) = *((_QWORD *)this + 72);
    TdrBugcheckOnTimeout(a2, v11, 3);
  }
  *((_BYTE *)this + 3166) = 1;
  if ( !IsResourceAcquiredExclusiveLite )
  {
    ExReleaseResourceLite(*((PERESOURCE *)this + 35));
    if ( v8 )
    {
      ExAcquireResourceSharedLite(*((PERESOURCE *)this + 35), 1u);
    }
  }
  KeSetEvent((PRKEVENT)((char *)this + 256), 0, 0);
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)&v12);
  return 0LL;
}
