/*
 * XREFs of DxgkSetIndirectDisplayHostProcess
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetIndirectDisplayHostProcess(__int64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v3; // rdi

  Current = DXGPROCESS::GetCurrent(a1, a2);
  v3 = Current;
  if ( Current )
  {
    DXGFASTMUTEX::Acquire((struct DXGPROCESS *)((char *)Current + 104));
    *((_DWORD *)v3 + 102) |= 0x4000u;
    DXGFASTMUTEX::Release((struct DXGPROCESS *)((char *)v3 + 104));
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 216;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Could not get DXGPROCESS for IndirectDisplay host process",
      216LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
}
