/*
 * XREFs of ?DxgkCddNotifyGdiRendering@@YAJPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCddNotifyGdiRendering(struct _KTHREAD **a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  struct _KTHREAD *v5; // r9
  unsigned int v6; // edx
  int v7; // edx
  _EX_RUNDOWN_REF *v8; // rdx
  ULONG_PTR Count; // rcx
  unsigned int v10; // ebx
  _BYTE v12[40]; // [rsp+50h] [rbp-28h] BYREF
  _EX_RUNDOWN_REF *v13; // [rsp+80h] [rbp+8h] BYREF

  v2 = a2;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v12, a1);
  v4 = ((unsigned int)v2 >> 6) & 0xFFFFFF;
  if ( v4 < *((_DWORD *)a1 + 74) )
  {
    v5 = a1[35];
    v6 = *((_DWORD *)v5 + 4 * v4 + 2);
    if ( (unsigned int)v2 >> 30 == ((v6 >> 5) & 3) && (v6 & 0x2000) == 0 )
    {
      v7 = v6 & 0x1F;
      if ( v7 )
      {
        if ( v7 == 5 )
        {
          v8 = (_EX_RUNDOWN_REF *)*((_QWORD *)v5 + 2 * v4);
          goto LABEL_7;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v8 = 0LL;
LABEL_7:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v13, v8);
  if ( v13 )
  {
    Count = v13[6].Count;
    if ( Count )
    {
      *(_DWORD *)(Count + 4) &= ~0x400u;
    }
    v10 = 0;
  }
  else
  {
    v10 = -1073741811;
    WdLogSingleEntry2(3LL, v2, -1073741811LL);
    WdLogGlobalForLineNumber = 3754;
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v13);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return v10;
}
