/*
 * XREFs of ??0BLTQUEUE_EMULATED_VSYNC_SOURCE@@QEAA@PEAVDXGDODPRESENT@@PEAU_EX_TIMER@@1@Z
 * Callers:
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 * Callees:
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 */

BLTQUEUE_EMULATED_VSYNC_SOURCE *__fastcall BLTQUEUE_EMULATED_VSYNC_SOURCE::BLTQUEUE_EMULATED_VSYNC_SOURCE(
        BLTQUEUE_EMULATED_VSYNC_SOURCE *this,
        struct DXGDODPRESENT *a2,
        struct _EX_TIMER *a3,
        struct _EX_TIMER *a4)
{
  char v8; // al
  DXGDODPRESENT *v9; // rcx
  bool v10; // zf
  BLTQUEUE_EMULATED_VSYNC_SOURCE *result; // rax

  *((_BYTE *)this + 8) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &BLTQUEUE_EMULATED_VSYNC_SOURCE::`vftable';
  KeInitializeEvent((PRKEVENT)this + 1, SynchronizationEvent, 0);
  v8 = 0;
  *((_BYTE *)this + 8) = 0;
  if ( a2 )
  {
    if ( (*((_DWORD *)DXGDODPRESENT::GetAdapter(a2) + 111) & 0x100) != 0 )
    {
      if ( !*(_QWORD *)((char *)DXGDODPRESENT::GetAdapter(v9) + 4940) || (v8 = 0, !g_bSkuSupportMultipleUsers) )
      {
        *((_BYTE *)this + 8) = 1;
        v8 = 1;
      }
    }
    else
    {
      v8 = 0;
    }
  }
  v10 = v8 == 0;
  result = this;
  if ( v10 )
  {
    a3 = a4;
  }
  *((_QWORD *)this + 2) = a3;
  return result;
}
