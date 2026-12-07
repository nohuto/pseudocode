/*
 * XREFs of ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 * Callers:
 *     ??1DXGDOORBELL@@IEAA@XZ
 *     ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?DdiDestroyDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESTROYDOORBELL@@@Z
 *     ?Disconnect@DXGDOORBELL@@QEAAJW4_D3DDDI_DOORBELLSTATUS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidMmCloseFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_DEVICE@@_N@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGDOORBELL::DestroyCoreState(DXGDOORBELL *this)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v3; // r8
  VIDMM_EXPORT *v4; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  if ( !*((_BYTE *)this + 169) )
  {
    v4 = (VIDMM_EXPORT *)*((_QWORD *)Global + 34);
    if ( (unsigned int)**((_QWORD **)this + 17) <= 1 && (int)DXGDOORBELL::Disconnect((__int64)this, 3) < 0 )
    {
      WdLogSingleEntry5(0LL, 275LL, 33LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 3563;
    }
    if ( *(_QWORD *)(*(_QWORD *)this + 32LL)
      && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 16LL) + 16LL) + 16LL)
                   + 200LL) != 4 )
    {
      v5 = *(_QWORD **)this;
      v7 = 0LL;
      v7 = v5[4];
      ADAPTER_RENDER::DdiDestroyDoorbell(
        *(ADAPTER_RENDER **)(*(_QWORD *)(v5[2] + 16LL) + 16LL),
        (struct _DXGKARG_DESTROYDOORBELL *)&v7,
        v3);
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 16LL)
                                                                                   + 16LL)
                                                                       + 16LL)
                                                           + 736LL)
                                               + 8LL)
                                   + 1136LL))(*(_QWORD *)(*(_QWORD *)this + 48LL));
    v6 = (_QWORD *)*((_QWORD *)this + 17);
    if ( v6 )
    {
      *v6 = 3LL;
      if ( *((_BYTE *)this + 170) )
      {
        VIDMM_EXPORT::VidMmCloseFenceStorageSlot(
          v4,
          (DXGDOORBELL *)((char *)this + 72),
          *(struct VIDMM_DEVICE **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 16LL) + 792LL));
        *((_BYTE *)this + 170) = 0;
      }
    }
    *((_BYTE *)this + 169) = 1;
  }
}
