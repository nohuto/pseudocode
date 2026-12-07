/*
 * XREFs of LockChildPages
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 LockChildPages(__int64 a1, char a2, _DWORD *a3, int a4, ...)
{
  int v4; // eax
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdi
  int v15; // eax
  _BYTE v17[88]; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v18; // [rsp+B0h] [rbp+8h] BYREF
  va_list va; // [rsp+D0h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = *(_DWORD *)(a1 + 408);
  if ( (v4 & 0x100) != 0 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 592) + 592LL);
    v9 = (_QWORD *)(v8 + 160);
    v10 = v8 + 176;
    v11 = v8 + 228;
  }
  else if ( (v4 & 0x80u) == 0 )
  {
    v9 = 0LL;
    v10 = 16LL;
    v11 = 68LL;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 592);
    v9 = (_QWORD *)(v12 + 160);
    v10 = v12 + 176;
    v11 = v12 + 228;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v17, (struct _KTHREAD **)v10);
  LODWORD(v14) = -1073741823;
  if ( *(_BYTE *)v11 )
  {
    v18 = a3;
    LOBYTE(v13) = a2;
    *a3 = a4;
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD **, char *))qword_14016A7C0)(
            *v9,
            0LL,
            0LL,
            v13,
            1,
            &v18,
            va);
    v14 = v15;
    if ( v15 >= 0 )
    {
      _InterlockedIncrement(&g_VgpuNumLockedChildRanges);
    }
    else
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 16326;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmbChannelLockChildPages failed: 0x%I64x",
        v14,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
  return (unsigned int)v14;
}
