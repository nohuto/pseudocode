/*
 * XREFs of ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 * Callers:
 *     DxgkCreateProtectedSession
 *     DxgkOpenProtectedSessionFromNtHandle
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AddReference@DXGPROTECTEDSESSION@@QEAAJ_N@Z
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROTECTEDSESSION::Open(DXGPROTECTEDSESSION *this, unsigned int *a2)
{
  struct DXGPROCESS *Current; // rbx
  _QWORD *v5; // r14
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // ecx
  _BYTE v11[72]; // [rsp+50h] [rbp-48h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1123;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"phHandle", 1123LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v11,
    (struct _KTHREAD **)Current);
  v5 = (_QWORD *)((char *)Current + 280);
  v6 = HMGRTABLE::AllocHandle((unsigned int *)Current + 70, (__int64)this, 14, 0, 0);
  *a2 = v6;
  v7 = v6;
  v8 = (v6 >> 6) & 0xFFFFFF;
  if ( v8 < *((_DWORD *)Current + 74) )
  {
    v9 = *(_DWORD *)(*v5 + 16LL * v8 + 8);
    if ( v7 >> 30 == ((v9 >> 5) & 3) && (v9 & 0x2000) == 0 && (v9 & 0x1F) != 0 )
    {
      *(_DWORD *)(*v5 + 16LL * v8 + 8) = v9 | 0x2000;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  DXGPROTECTEDSESSION::AddReference(this, 0);
  return 0LL;
}
