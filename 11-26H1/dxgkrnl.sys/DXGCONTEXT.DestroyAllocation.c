/*
 * XREFs of ?DestroyAllocation@DXGCONTEXT@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkDestroyClientAllocation
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::DestroyAllocation(DXGCONTEXT *this, __int64 a2, PERESOURCE **a3)
{
  unsigned int v4; // edi
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // r8d
  struct _KTHREAD *v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rcx
  struct _KTHREAD **v13; // rax
  _BYTE v15[72]; // [rsp+50h] [rbp-48h] BYREF

  v4 = a2;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent((__int64)this, a2);
  v7 = Current;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 200LL) == 4 )
  {
    return 0LL;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v15, Current);
  v8 = (v4 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v8 >= *((_DWORD *)v7 + 74) )
  {
    goto LABEL_14;
  }
  v9 = *((_DWORD *)v7[35] + 4 * v8 + 2);
  if ( v4 >> 30 != ((v9 >> 5) & 3) || (v9 & 0x2000) != 0 || (v9 & 0x1F) == 0 )
  {
    goto LABEL_14;
  }
  v10 = v7[35];
  if ( (*((_BYTE *)v10 + 16 * (unsigned int)v8 + 8) & 0x1F) != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_14:
    v11 = 0LL;
    goto LABEL_9;
  }
  v11 = *((_QWORD *)v10 + 2 * (unsigned int)v8);
  if ( v11 )
  {
    *((_DWORD *)v10 + 4 * (unsigned int)v8 + 2) |= 0x2000u;
  }
LABEL_9:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
  if ( v11 )
  {
    v12 = *(unsigned int *)(*((_QWORD *)this + 2) + 608LL);
    v13 = (struct _KTHREAD **)*((_QWORD *)this + 2);
    if ( (_DWORD)v12 == 4 )
    {
      DxgkDestroyClientAllocation(v12, v13, 0, 0LL, *(struct DXGALLOCATION ***)(v11 + 40));
    }
    else
    {
      DXGDEVICE::DestroyAllocationInternal((DXGDEVICE *)v13, 0LL, 0LL, *(struct DXGRESOURCE **)(v11 + 40), a3, 0);
    }
    return 0LL;
  }
  return 3221225485LL;
}
