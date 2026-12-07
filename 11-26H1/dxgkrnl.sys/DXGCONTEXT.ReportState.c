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
  __int64 v5; // r8
  __int64 v6; // rcx
  DXGHWQUEUE *i; // rbx
  DXGDEVICESYNCOBJECT *v8; // rcx
  int v9; // [rsp+20h] [rbp-68h]
  int v10; // [rsp+28h] [rbp-60h]
  int v11; // [rsp+30h] [rbp-58h]
  int v12; // [rsp+38h] [rbp-50h]
  int v13; // [rsp+40h] [rbp-48h]
  int v14; // [rsp+48h] [rbp-40h]
  int v15; // [rsp+50h] [rbp-38h]
  int v16; // [rsp+58h] [rbp-30h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
  {
    v16 = 0;
    v15 = *((_DWORD *)this + 54);
    v14 = *((_DWORD *)this + 53);
    v13 = *((_DWORD *)this + 52);
    v12 = *((_DWORD *)this + 51);
    v11 = *((_DWORD *)this + 50);
    v10 = *((_DWORD *)this + 96);
    v9 = *((_DWORD *)this + 95);
    McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
      (__int64)this,
      &EventReportContext,
      a3,
      *((_QWORD *)this + 2),
      v9,
      v10,
      v11,
      v12,
      v13,
      v14,
      v15,
      v16,
      this,
      *((unsigned int *)this + 6),
      0LL);
  }
  if ( *((_QWORD *)this + 29) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 440LL))();
  }
  if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
  {
    if ( *((_QWORD *)this + 35) )
    {
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL) + 304LL))();
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          v6,
          &EventAssociateContext,
          a3,
          this,
          *((_QWORD *)this + 35),
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
    }
    if ( *((_QWORD *)this + 36) )
    {
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL) + 312LL))();
    }
    for ( i = (DXGHWQUEUE *)*((_QWORD *)this + 50); i != (DXGCONTEXT *)((char *)this + 400) && i; i = *(DXGHWQUEUE **)i )
    {
      DXGHWQUEUE::ReportState(i, a2, a3);
    }
    v8 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 30);
    if ( v8 )
    {
      DXGDEVICESYNCOBJECT::ReportState(v8);
    }
  }
  else if ( *((_QWORD *)this + 32) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL) + 8LL) + 296LL))();
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      McTemplateK0pppp_EtwWriteTransfer(
        v4,
        &EventAssociateContext,
        v5,
        this,
        *((_QWORD *)this + 32),
        *((_QWORD *)this + 23),
        *((_QWORD *)this + 24));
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
