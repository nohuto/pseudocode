/*
 * XREFs of ?Create@CCaptureBorderVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 * Callees:
 *     ??0CCaptureBorderVisual@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CCaptureBorderVisual::Create(struct CCaptureBorderVisual **a1)
{
  DWORD v2; // edi
  CCaptureBorderVisual *v3; // rax
  CCaptureBorderVisual *v4; // rbx
  CCaptureBorderVisual *v5; // rax
  struct CCaptureBorderVisual *v6; // rbx

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 8u, 0LL);
    return v2;
  }
  v3 = (CCaptureBorderVisual *)DefaultHeap::AllocClear(0x120uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x120uLL);
    v5 = CCaptureBorderVisual::CCaptureBorderVisual(v4);
    v6 = v5;
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(CCaptureBorderVisual *))(*(_QWORD *)v5 + 8LL))(v5);
      if ( (v2 & 0x80000000) == 0 )
      {
        *a1 = v6;
        return 0;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v2 = -2147024882;
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 8u, 0LL);
  *a1 = 0LL;
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v2;
}
