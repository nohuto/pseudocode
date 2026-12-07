/*
 * XREFs of ?NotifyDpc@DXGDODPRESENT@@QEAAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     DxgNotifyDpcCB
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PresentDisplayOnlySetProgress@DXGDODPRESENT@@QEAAXPEBU_DXGKARGCB_PRESENT_DISPLAYONLY_PROGRESS@@@Z
 *     ?SignalVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@I_K_N@Z
 *     ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 *     ?UpdateVsyncCount@BLTQUEUE@@QEAAIPEAT_LARGE_INTEGER@@@Z
 */

void __fastcall DXGDODPRESENT::NotifyDpc(DXGDODPRESENT *this, struct DXGADAPTER *a2)
{
  __int64 v2; // rbp
  unsigned __int64 i; // rsi
  __int64 v6; // rbx
  unsigned int updated; // eax
  struct DXGGLOBAL *Global; // rax
  _DXGKARGCB_PRESENT_DISPLAYONLY_PROGRESS v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  for ( i = _InterlockedExchange64((volatile __int64 *)this + 10, 0LL);
        (unsigned int)v2 < *(_DWORD *)this;
        v2 = (unsigned int)(v2 + 1) )
  {
    if ( _InterlockedExchange((volatile __int32 *)this + v2 + 4, 0) )
    {
      v6 = 3040LL * (unsigned int)v2;
      updated = BLTQUEUE::UpdateVsyncCount((BLTQUEUE *)(v6 + *((_QWORD *)this + 1)), 0LL);
      LODWORD(v6) = *(_DWORD *)(*((_QWORD *)this + 1) + v6 + 260);
      ADAPTER_DISPLAY::SignalVerticalBlankEvent(*((ADAPTER_DISPLAY **)a2 + 404), a2, v2, updated);
      Global = DXGGLOBAL::GetGlobal();
      HOSTVMMONITORMAPPING::TriggerRemoteVsync(
        (KSPIN_LOCK *)Global + 38168,
        *(struct _LUID *)((char *)a2 + 412),
        v6,
        0,
        0LL);
    }
    if ( (i & 3) != 0 )
    {
      v9.VidPnSourceId = v2;
      v9.ProgressId = ((unsigned __int8)i >> 1) & 1;
      DXGDODPRESENT::PresentDisplayOnlySetProgress(this, &v9);
    }
    i >>= 2;
  }
}
