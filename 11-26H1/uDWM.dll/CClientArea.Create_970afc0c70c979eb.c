/*
 * XREFs of ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Create@CClientArea@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callees:
 *     ??0CClientArea@@IEAA@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CClientArea::Create(struct CVisualProxy *this, struct CClientArea **a2)
{
  unsigned int v4; // ebx
  CClientArea *v5; // rax
  CClientArea *v6; // rax
  struct CClientArea *v7; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  v5 = (CClientArea *)DefaultHeap::AllocClear(0x90uLL);
  if ( !v5 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v6 = CClientArea::CClientArea(v5);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = this;
    if ( this )
    {
      CBaseObject::AddRef(this);
    }
    *a2 = v7;
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x29u, 0LL);
  }
  return v4;
}
