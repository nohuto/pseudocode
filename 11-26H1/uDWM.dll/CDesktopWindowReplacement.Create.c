/*
 * XREFs of ?Create@CDesktopWindowReplacement@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 * Callees:
 *     ??0CSolidRectangleVisual@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDesktopWindowReplacement::Create(struct CDesktopWindowReplacement **a1)
{
  CSolidRectangleVisual *v2; // rax
  CSolidRectangleVisual *v3; // rbx
  DWORD v4; // edi

  if ( !a1 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x447u, 0LL);
    return v4;
  }
  v2 = (CSolidRectangleVisual *)DefaultHeap::AllocClear(0xD0uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    CSolidRectangleVisual::CSolidRectangleVisual(v3);
    *(_QWORD *)v3 = &CSolidRectangleVisual::`vftable';
    v4 = ((__int64 (__fastcall *)(CSolidRectangleVisual *))*(&CSolidRectangleVisual::`vftable' + 1))(v3);
    if ( (v4 & 0x80000000) == 0 )
    {
      *a1 = v3;
      return 0;
    }
  }
  else
  {
    v3 = 0LL;
    v4 = -2147024882;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x447u, 0LL);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v4;
}
