/*
 * XREFs of ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 * Callers:
 *     ??1DXGCONTEXT@@QEAA@XZ
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPRESENT::DestroyStagingBuffer(DXGPRESENT *this, struct _KTHREAD **a2)
{
  struct DXGPROCESS *Current; // rbx
  unsigned int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ecx
  struct DXGALLOCATION **v8; // rbx
  __int64 v9; // [rsp+28h] [rbp-70h]
  _BYTE v10[72]; // [rsp+50h] [rbp-48h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10140;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pDevice", 10140LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 105) )
  {
    Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
    if ( !Current )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10150;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 10150LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v10,
      (struct _KTHREAD **)Current);
    v5 = (*((_DWORD *)this + 105) >> 6) & 0xFFFFFF;
    if ( v5 < *((_DWORD *)Current + 74) )
    {
      v6 = *((_QWORD *)Current + 35);
      v7 = *(_DWORD *)(v6 + 16LL * v5 + 8);
      if ( *((_DWORD *)this + 105) >> 30 == ((v7 >> 5) & 3) && (v7 & 0x2000) == 0 && (v7 & 0x1F) != 0 )
      {
        if ( (v7 & 0x1F) == 4 )
        {
          v8 = *(struct DXGALLOCATION ***)(v6 + 16LL * v5);
          if ( v8 )
          {
            *(_DWORD *)(v6 + 16LL * v5 + 8) = v7 | 0x2000;
          }
          goto LABEL_13;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v8 = 0LL;
LABEL_13:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    if ( v8 )
    {
      if ( *((_DWORD *)a2 + 152) == 4 )
      {
        DXGDEVICE::DestroyClientResource(a2, v8);
      }
      else
      {
        DXGDEVICE::DestroyAllocationInternal(
          (DXGDEVICE *)a2,
          0LL,
          0LL,
          (struct DXGRESOURCE *)v8,
          0LL,
          (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)a2, *((unsigned int *)this + 105));
      v9 = *((unsigned int *)this + 105);
      WdLogGlobalForLineNumber = 10166;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Invalid staging buffer resource handle (0x%I64x) specified",
        (__int64)a2,
        v9,
        0LL,
        0LL,
        0LL);
    }
    *((_QWORD *)this + 52) = 0LL;
  }
}
