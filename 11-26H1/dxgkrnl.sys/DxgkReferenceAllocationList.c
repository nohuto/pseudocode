/*
 * XREFs of ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkRender
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReferenceAllocationList(
        unsigned int *a1,
        struct _D3DDDI_ALLOCATIONLIST *a2,
        struct DXGALLOCATION **a3,
        struct DXGDEVICE *a4)
{
  struct _D3DDDI_ALLOCATIONLIST *v4; // r12
  struct DXGPROCESS *Current; // r13
  unsigned int v7; // eax
  unsigned int v8; // r14d
  __int64 i; // rbx
  __int64 hAllocation; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // edx
  int v14; // edx
  _EX_RUNDOWN_REF *v15; // rsi
  unsigned int v17; // [rsp+54h] [rbp-64h]
  _BYTE v18[80]; // [rsp+68h] [rbp-50h] BYREF

  v4 = a2;
  Current = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v18, (struct _KTHREAD **)Current);
  v7 = *a1;
  v17 = *a1;
  v8 = 0;
  for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
  {
    hAllocation = v4->hAllocation;
    if ( (_DWORD)hAllocation )
    {
      v11 = ((unsigned int)hAllocation >> 6) & 0xFFFFFF;
      if ( v11 >= *((_DWORD *)Current + 74) )
      {
        goto LABEL_18;
      }
      v12 = *((_QWORD *)Current + 35);
      v13 = *(_DWORD *)(v12 + 16LL * v11 + 8);
      if ( (unsigned int)hAllocation >> 30 != ((v13 >> 5) & 3) )
      {
        goto LABEL_18;
      }
      if ( (v13 & 0x2000) != 0 )
      {
        goto LABEL_18;
      }
      v14 = v13 & 0x1F;
      if ( !v14 )
      {
        goto LABEL_18;
      }
      if ( v14 != 5 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_18:
        WdLogSingleEntry1(3LL, hAllocation);
        WdLogGlobalForLineNumber = 14467;
        v8 = -1071775468;
        break;
      }
      v15 = *(_EX_RUNDOWN_REF **)(v12 + 16LL * v11);
      if ( !v15 )
      {
        goto LABEL_18;
      }
      if ( a4 && *(_QWORD *)(*((_QWORD *)a4 + 2) + 16LL) != *(_QWORD *)(*(_QWORD *)(v15[1].Count + 16) + 16LL) )
      {
        WdLogSingleEntry1(3LL, hAllocation);
        WdLogGlobalForLineNumber = 14489;
        v8 = -1071775467;
        break;
      }
      if ( !ExAcquireRundownProtection(v15 + 11) )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, (__int64)v15, 0LL, 0LL);
        WdLogGlobalForLineNumber = 14349;
      }
      a3[i] = (struct DXGALLOCATION *)v15;
      v7 = v17;
    }
    ++v4;
  }
  *a1 = i;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v18);
  return v8;
}
