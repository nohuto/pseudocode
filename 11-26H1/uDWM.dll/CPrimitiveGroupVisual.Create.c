/*
 * XREFs of ?Create@CPrimitiveGroupVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?CloneVisualTree@CPrimitiveGroupVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callees:
 *     ??0CPrimitiveGroupVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CPrimitiveGroupVisual::Create(struct CPrimitiveGroupVisual **a1)
{
  CPrimitiveGroupVisual *v2; // rax
  CPrimitiveGroupVisual *v3; // rbx
  CPrimitiveGroupVisual *v4; // rax
  struct CPrimitiveGroupVisual *v5; // rbx
  DWORD v6; // edi

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x17u, 0LL);
    return v6;
  }
  v2 = (CPrimitiveGroupVisual *)DefaultHeap::AllocClear(0x108uLL);
  v3 = v2;
  if ( !v2 )
  {
    v5 = 0LL;
    goto LABEL_8;
  }
  memset_0(v2, 0, 0x108uLL);
  v4 = CPrimitiveGroupVisual::CPrimitiveGroupVisual(v3);
  v5 = v4;
  if ( !v4 )
  {
LABEL_8:
    v6 = -2147024882;
    goto LABEL_9;
  }
  v6 = (*(__int64 (__fastcall **)(CPrimitiveGroupVisual *))(*(_QWORD *)v4 + 8LL))(v4);
  if ( (v6 & 0x80000000) == 0 )
  {
    *a1 = v5;
    return 0;
  }
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x17u, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v6;
}
