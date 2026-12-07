/*
 * XREFs of ?xxxSendChildNCPaint@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxBeginPaint
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 */

void __fastcall xxxSendChildNCPaint(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  struct tagWND *v4; // rbx
  __int64 v5; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 56);
  BugCheckParameter3[0] = v3;
  *((_QWORD *)v2 + 56) = BugCheckParameter3;
  v4 = (struct tagWND *)*((_QWORD *)a1 + 14);
  BugCheckParameter3[1] = 0LL;
  while ( v4 )
  {
    v5 = *((_QWORD *)v4 + 5);
    if ( !*(_QWORD *)(v5 + 136) && (*(_BYTE *)(v5 + 17) & 8) != 0 )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)v4, (__int64)BugCheckParameter3);
      xxxSendNCPaint(v4, 1LL);
    }
    v4 = (struct tagWND *)*((_QWORD *)v4 + 11);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v3);
}
