/*
 * XREFs of ??1CFlipExBuffer@@MEAA@XZ
 * Callers:
 *     ??_GCCompositionSwapchainBuffer@@UEAAPEAXI@Z
 *     ??_GCFlipExBuffer@@MEAAPEAXI@Z
 * Callees:
 *     ??1CCompositionBuffer@@UEAA@XZ
 *     ?DisableCascadedSignaling@CFlipExBuffer@@QEAAXXZ
 *     ?DisableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJPEAH@Z
 *     ?ReleaseHDR10MetaData@CFlipExBuffer@@IEAAXXZ
 *     ?ReleasePendingPresentLimits@CFlipExBuffer@@IEAAXXZ
 *     ?SignalMaxGpuFence@CFlipExBuffer@@IEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 */

void __fastcall CFlipExBuffer::~CFlipExBuffer(CFlipExBuffer *this)
{
  bool v1; // zf
  __int64 v3; // rbx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 100) == 0;
  *(_QWORD *)this = &CFlipExBuffer::`vftable';
  if ( !v1 )
  {
    CFlipExBuffer::DisableDxgkrnlIndependentFlipMode(this, 0LL);
  }
  CFlipExBuffer::SignalMaxGpuFence(this);
  CFlipExBuffer::DisableCascadedSignaling(this);
  CFlipExBuffer::ReleasePendingPresentLimits(this);
  CFlipExBuffer::ReleaseHDR10MetaData(this);
  if ( *((_BYTE *)this + 646) )
  {
    v6 = 0LL;
    if ( (int)DxgkGetSessionTokenManager(&v6) >= 0 )
    {
      v3 = v6;
      (*(void (__fastcall **)(__int64, char *, CFlipExBuffer *))(*(_QWORD *)v6 + 224LL))(v6, (char *)this + 376, this);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  v4 = (void *)*((_QWORD *)this + 43);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  v5 = (void *)*((_QWORD *)this + 45);
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  CCompositionBuffer::~CCompositionBuffer(this);
}
