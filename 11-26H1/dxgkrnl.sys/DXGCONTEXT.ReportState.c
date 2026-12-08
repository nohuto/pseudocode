/*
 * XREFs of ?ReportState@DXGCONTEXT@@QEAAXXZ
 * Callers:
 *     ?ReportState@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?ReportState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?ReportState@DXGHWQUEUE@@IEAAXXZ
 *     ?VidMmReportContextAllocList@VIDMM_EXPORT@@QEAAXPEAVDXGDEVICE@@PEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 */

void __fastcall DXGCONTEXT::ReportState(DXGCONTEXT *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  DXGHWQUEUE *i; // rbx
  DXGDEVICESYNCOBJECT *v15; // rcx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-68h]
  int v18; // [rsp+28h] [rbp-60h]
  int v19; // [rsp+30h] [rbp-58h]
  int v20; // [rsp+38h] [rbp-50h]
  int v21; // [rsp+40h] [rbp-48h]
  int v22; // [rsp+48h] [rbp-40h]
  int v23; // [rsp+50h] [rbp-38h]
  int v24; // [rsp+58h] [rbp-30h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
  {
    v24 = 0;
    v23 = *((_DWORD *)this + 54);
    v22 = *((_DWORD *)this + 53);
    v21 = *((_DWORD *)this + 52);
    v20 = *((_DWORD *)this + 51);
    v19 = *((_DWORD *)this + 50);
    v18 = *((_DWORD *)this + 96);
    v17 = *((_DWORD *)this + 95);
    McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
      (__int64)this,
      &EventReportContext,
      a3,
      *((_QWORD *)this + 2),
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24,
      this,
      *((unsigned int *)this + 6),
      0LL);
  }
  v4 = *((_QWORD *)this + 29);
  if ( v4 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(v16 + 440))(v4, v16, a3);
  }
  if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
  {
    v9 = *((_QWORD *)this + 35);
    if ( v9 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL);
      (*(void (__fastcall **)(__int64, __int64, __int64))(v10 + 304))(v9, v10, a3);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          v11,
          &EventAssociateContext,
          a3,
          this,
          *((_QWORD *)this + 35),
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
    }
    v12 = *((_QWORD *)this + 36);
    if ( v12 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL);
      (*(void (__fastcall **)(__int64, __int64, __int64))(v13 + 312))(v12, v13, a3);
    }
    for ( i = (DXGHWQUEUE *)*((_QWORD *)this + 50); i != (DXGCONTEXT *)((char *)this + 400) && i; i = *(DXGHWQUEUE **)i )
    {
      DXGHWQUEUE::ReportState(i, a2, a3);
    }
    v15 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 30);
    if ( v15 )
    {
      DXGDEVICESYNCOBJECT::ReportState(v15);
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 32);
    if ( v5 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL);
      (*(void (__fastcall **)(__int64, __int64, __int64))(v6 + 296))(v5, v6, a3);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          v7,
          &EventAssociateContext,
          v8,
          this,
          *((_QWORD *)this + 32),
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
    }
  }
  if ( !*((_BYTE *)this + 438) )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGCONTEXT *)((char *)this + 304));
    VIDMM_EXPORT::VidMmReportContextAllocList(
      *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
      *((struct DXGDEVICE **)this + 2),
      (struct _LIST_ENTRY *)this + 21);
    *((_QWORD *)this + 39) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 38, 0);
    KeLeaveCriticalRegion();
  }
}
