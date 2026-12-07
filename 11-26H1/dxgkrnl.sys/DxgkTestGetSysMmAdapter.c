/*
 * XREFs of DxgkTestGetSysMmAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

struct _KTHREAD **__fastcall DxgkTestGetSysMmAdapter(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  struct _KTHREAD **result; // rax
  struct _KTHREAD **v4; // rbx
  unsigned int v5; // edi
  struct _KTHREAD *v6; // rsi
  __int64 v7; // rdx
  unsigned int v8; // ecx
  int v9; // ecx
  __int64 v10; // rbx
  struct _KTHREAD *v11; // rbx
  unsigned int v12; // ecx
  int v13; // ecx
  _BYTE v14[72]; // [rsp+50h] [rbp-48h] BYREF

  v2 = a1;
  result = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  v4 = result;
  if ( !result )
  {
    return result;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v14, result);
  v5 = (v2 >> 6) & 0xFFFFFF;
  if ( ((_DWORD)v4[51] & 0x100) != 0 )
  {
    v6 = v4[74];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v6 + 31);
    if ( v5 < *((_DWORD *)v6 + 74) )
    {
      v7 = *((_QWORD *)v6 + 35);
      v8 = *(_DWORD *)(v7 + 16LL * v5 + 8);
      if ( v2 >> 30 == ((v8 >> 5) & 3) && (v8 & 0x2000) == 0 )
      {
        v9 = v8 & 0x1F;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v10 = *(_QWORD *)(v7 + 16LL * v5);
            goto LABEL_10;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v10 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)v6 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v6 + 31, 0);
    KeLeaveCriticalRegion();
    goto LABEL_19;
  }
  if ( v5 < *((_DWORD *)v4 + 74) )
  {
    v11 = v4[35];
    v12 = *((_DWORD *)v11 + 4 * v5 + 2);
    if ( v2 >> 30 == ((v12 >> 5) & 3) && (v12 & 0x2000) == 0 )
    {
      v13 = v12 & 0x1F;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v10 = *((_QWORD *)v11 + 2 * v5);
          goto LABEL_19;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v10 = 0LL;
LABEL_19:
  if ( v10 )
  {
    v10 = *(_QWORD *)(v10 + 224);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  return (struct _KTHREAD **)v10;
}
