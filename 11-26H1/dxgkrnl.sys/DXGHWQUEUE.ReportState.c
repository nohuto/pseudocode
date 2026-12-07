/*
 * XREFs of ?ReportState@DXGHWQUEUE@@IEAAXXZ
 * Callers:
 *     ?ReportState@DXGCONTEXT@@QEAAXXZ
 * Callees:
 *     ?ReportState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0ppp_EtwWriteTransfer
 */

void __fastcall DXGHWQUEUE::ReportState(DXGHWQUEUE *this, __int64 a2, __int64 a3)
{
  DXGDEVICESYNCOBJECT *v4; // rcx

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
  {
    McTemplateK0ppp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventReportHwQueue,
      a3,
      *((_QWORD *)this + 2),
      *((unsigned int *)this + 6),
      this);
  }
  v4 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 12);
  if ( v4 )
  {
    DXGDEVICESYNCOBJECT::ReportState(v4);
  }
  if ( *((_QWORD *)this + 6) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL)
                                  + 8LL)
                      + 312LL))();
  }
}
