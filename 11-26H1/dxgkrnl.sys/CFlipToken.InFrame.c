/*
 * XREFs of ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 *     ?SetSyncRefreshTime@CompositionSurfaceObject@@QEAAX_K@Z
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipToken::InFrame(CompositionSurfaceObject **this, struct CCompositionFrame *a2, bool *a3)
{
  char CanReleaseToFrame; // si
  CompositionSurfaceObject *v7; // rcx
  int v8; // ebx
  CompositionSurfaceObject *v10; // rbx
  CompositionSurfaceObject *v11; // rdx
  __int64 v12; // rax
  bool v13; // [rsp+58h] [rbp+10h] BYREF

  CanReleaseToFrame = CFlipToken::CanReleaseToFrame((CFlipToken *)this, (struct CCompositionFrame *)((char *)a2 + 32));
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = this[77];
    if ( v7 )
    {
      if ( CanReleaseToFrame && (*(unsigned int (__fastcall **)(CompositionSurfaceObject *))(*(_QWORD *)v7 + 72LL))(v7) )
      {
        CanReleaseToFrame = 1;
        goto LABEL_10;
      }
      CanReleaseToFrame = 0;
LABEL_7:
      v8 = 0;
      ++*((_DWORD *)this + 10);
      goto LABEL_8;
    }
  }
  if ( !CanReleaseToFrame )
  {
    goto LABEL_7;
  }
LABEL_10:
  v13 = 0;
  *((_DWORD *)this + 6) = 3;
  CFlipToken::TraceStateChanged((CFlipToken *)this);
  v10 = this[6];
  (*(void (__fastcall **)(struct CCompositionFrame *))(*(_QWORD *)a2 + 72LL))(a2);
  v8 = CompositionSurfaceObject::NotifyTokenInFrame(v10, (const struct CToken *)this, &v13);
  if ( v8 >= 0 )
  {
    v11 = this[14];
    *((_BYTE *)this + 577) = v13;
    v12 = (*((__int64 (__fastcall **)(CompositionSurfaceObject **, CompositionSurfaceObject *, _QWORD, _QWORD))*this + 17))(
            this,
            v11,
            *((_QWORD *)a2 + 6),
            *((_QWORD *)a2 + 15));
    CompositionSurfaceObject::SetSyncRefreshTime(this[6], v12);
    CFlipToken::SignalGpuFenceAndPresentLimitSemaphore((CFlipToken *)this, 0);
  }
LABEL_8:
  *a3 = CanReleaseToFrame;
  return (unsigned int)v8;
}
