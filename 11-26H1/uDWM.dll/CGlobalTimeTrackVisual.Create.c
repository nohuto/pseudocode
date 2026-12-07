/*
 * XREFs of ?Create@CGlobalTimeTrackVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?GetRootGlobalTimeTrackVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ??0CSolidRectangleVisual@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CGlobalTimeTrackVisual::Create(struct CGlobalTimeTrackVisual **a1)
{
  signed __int32 v2; // edi
  CSolidRectangleVisual *v3; // rax
  CSolidRectangleVisual *v4; // rbx

  if ( a1 )
  {
    v3 = (CSolidRectangleVisual *)DefaultHeap::AllocClear(0xD8uLL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0xD8uLL);
      CSolidRectangleVisual::CSolidRectangleVisual(v4);
      *(_QWORD *)v4 = &CGlobalTimeTrackVisual::`vftable';
      *((_QWORD *)v4 + 26) = 0LL;
      v2 = ((__int64 (__fastcall *)(CSolidRectangleVisual *))*(&CGlobalTimeTrackVisual::`vftable' + 1))(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 7u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 7u, 0LL);
  }
  return (unsigned int)v2;
}
