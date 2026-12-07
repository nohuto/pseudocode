/*
 * XREFs of ??0CFlipResourceState@@IEAA@PEAVCFlipResource@@@Z
 * Callers:
 *     ??0CContentResourceState@@QEAA@PEAVCFlipResource@@@Z
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?Create@CPoolBufferResource@@SAJPEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@PEAPEAVCPoolBufferResourceState@@@Z
 * Callees:
 *     ?AddRef@CFlipResource@@QEAAKXZ
 */

CFlipResourceState *__fastcall CFlipResourceState::CFlipResourceState(
        CFlipResourceState *this,
        struct CFlipResource *a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rcx

  *((_QWORD *)this + 3) = a2;
  *(_QWORD *)this = &CFlipResourceState::`vftable';
  *((_BYTE *)this + 32) = *((_BYTE *)this + 32) & 0xF0 | 1;
  v3 = (__int64)this + 16;
  v4 = (_QWORD *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  if ( !this )
  {
    v3 = 8LL;
  }
  *v4 = v4;
  *(_QWORD *)v3 = v4;
  CFlipResource::AddRef(*((CFlipResource **)this + 3));
  return this;
}
