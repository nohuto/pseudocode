/*
 * XREFs of ?Create@CFindMyMouseVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callees:
 *     ??0CFindMyMouseVisual@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CFindMyMouseVisual::Create(struct CFindMyMouseVisual **a1)
{
  DWORD v2; // edi
  CFindMyMouseVisual *v3; // rax
  CFindMyMouseVisual *v4; // rbx
  CFindMyMouseVisual *v5; // rax
  struct CFindMyMouseVisual *v6; // rbx

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 8u, 0LL);
    return v2;
  }
  v3 = (CFindMyMouseVisual *)DefaultHeap::AllocClear(0x120uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x120uLL);
    v5 = CFindMyMouseVisual::CFindMyMouseVisual(v4);
    v6 = v5;
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(CFindMyMouseVisual *))(*(_QWORD *)v5 + 8LL))(v5);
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
