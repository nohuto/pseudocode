/*
 * XREFs of ?InsertToDeviceList@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@@Z
 * Callers:
 *     ??0VIDMM_DEVICE@@QEAA@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 */

void __fastcall VIDMM_GLOBAL::InsertToDeviceList(struct _KTHREAD **this, struct VIDMM_DEVICE *a2)
{
  char *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rax
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v7, this + 5627);
  v4 = (char *)(this + 5639);
  v5 = (_QWORD *)((char *)a2 + 200);
  v6 = *(_QWORD *)v4;
  if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 )
  {
    __fastfail(3u);
  }
  *v5 = v6;
  v5[1] = v4;
  *(_QWORD *)(v6 + 8) = v5;
  *(_QWORD *)v4 = v5;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
}
