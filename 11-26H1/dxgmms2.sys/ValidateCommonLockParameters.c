/*
 * XREFs of ValidateCommonLockParameters
 * Callers:
 *     ?Lock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAXPEA_N@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ValidateCommonLockParameters(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rax
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r14
  __int64 v14; // r8

  v2 = *(__int64 **)a2;
  v4 = *(_QWORD *)(a2 + 96);
  v6 = **(_QWORD **)a2;
  if ( *(_WORD *)(v4 + 8) )
  {
    v13 = *(unsigned __int16 *)(v4 + 8);
    if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
    {
      WdLogSingleEntry2(1LL, a2, v13);
      WdLogGlobalForLineNumber = 277;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        v14,
        (__int64)L"Cannot lock alloc 0x%p while offered. OfferState=%u",
        a2,
        v13,
        0LL,
        0LL);
      return 3221225485LL;
    }
    WdLogSingleEntry2(2LL, a2, v13);
    WdLogGlobalForLineNumber = 284;
  }
  v7 = **(_DWORD **)(v6 + 392);
  if ( (v7 & 1) != 0 )
  {
    if ( (v7 & 8) != 0
      || (v8 = *(_QWORD *)(v2[1] + 16), v8 == PsGetCurrentProcess())
      || (*(_DWORD *)(v6 + 28) & 0x10) != 0 )
    {
      if ( (**(_DWORD **)(v6 + 392) & 0x60000000) != 0x20000000 )
      {
        return 0LL;
      }
      if ( (*(_DWORD *)(v6 + 24) & 2) != 0 )
      {
        return 0LL;
      }
      v10 = *(_QWORD *)(a1 + 24);
      v11 = *(_DWORD *)(v10 + 444);
      if ( (v11 & 0x10) != 0 || (v11 & 8) != 0 || (*(_DWORD *)(v10 + 2580) & 0x80u) != 0 || v2 == *(__int64 **)(v6 + 48) )
      {
        return 0LL;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 327;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          v12,
          (__int64)L"Only the owner of a shared allocation can lock it.",
          327LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 311;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Trying to lock a non-protected allocation in the wrong process context.",
        311LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 297;
  }
  return result;
}
