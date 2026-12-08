/*
 * XREFs of DxgkFlushHeapTransitions
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?FlushHeapTransitions@ADAPTER_RENDER@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendFlushHeapTransitions@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJXZ
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkFlushHeapTransitions(unsigned int *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER *v4; // rbx
  ADAPTER_RENDER *v5; // rcx
  DXGADAPTER *v7[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-28h] BYREF
  struct DXGADAPTER *v9; // [rsp+48h] [rbp-20h]
  char v10; // [rsp+50h] [rbp-18h]
  unsigned int ULongFromUser; // [rsp+78h] [rbp+10h]
  struct DXGADAPTER *v12; // [rsp+80h] [rbp+18h] BYREF

  ULongFromUser = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)a1);
  v12 = 0LL;
  Current = DXGPROCESS::GetCurrent(v2, v1);
  if ( !Current )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11739;
    return 3221225485LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v7, ULongFromUser, Current, &v12, 1);
  v4 = v12;
  if ( !v12 )
  {
    WdLogSingleEntry2(3LL, ULongFromUser, -1073741811LL);
    WdLogGlobalForLineNumber = 11750;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v7);
    return 3221225485LL;
  }
  v9 = v12;
  v10 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v8);
  if ( *((_DWORD *)v4 + 50) == 1 )
  {
    v5 = (ADAPTER_RENDER *)*((_QWORD *)v4 + 405);
    if ( v5 )
    {
      if ( *((_BYTE *)v4 + 209) )
      {
        DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushHeapTransitions((struct DXGADAPTER *)((char *)v4 + 4776));
      }
      else
      {
        ADAPTER_RENDER::FlushHeapTransitions(v5);
      }
    }
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v8);
  if ( v7[0] )
  {
    DXGADAPTER::ReleaseReference(v7[0]);
  }
  return 0LL;
}
