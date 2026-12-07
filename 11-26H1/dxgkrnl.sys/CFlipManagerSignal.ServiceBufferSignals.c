/*
 * XREFs of ?ServiceBufferSignals@CFlipManagerSignal@@QEAAXXZ
 * Callers:
 *     ??1CFlipManagerSignal@@UEAA@XZ
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 * Callees:
 *     ?Release@CFlipResource@@QEAAKXZ
 *     ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 */

void __fastcall CFlipManagerSignal::ServiceBufferSignals(CFlipManagerSignal *this)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  void *v4; // rcx

  if ( *((_DWORD *)this + 10) )
  {
    v2 = 0LL;
    do
    {
      v3 = *((_QWORD *)this + 4);
      CPoolBufferResource::RemoveUsageReference(*(CPoolBufferResource **)(v3 + 8 * v2));
      CFlipResource::Release(*(CFlipResource **)(v3 + 8 * v2));
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *((_DWORD *)this + 10) );
    v4 = (void *)*((_QWORD *)this + 4);
    *((_DWORD *)this + 10) = 0;
    ExFreePoolWithTag(v4, 0);
    *((_QWORD *)this + 4) = 0LL;
  }
}
