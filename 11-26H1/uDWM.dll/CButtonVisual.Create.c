/*
 * XREFs of ?Create@CButtonVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CButton@@MEAAJXZ
 * Callees:
 *     ??0CImage@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CButtonVisual::Create(struct CButtonVisual **a1)
{
  CImage *v2; // rax
  CImage *v3; // rbx
  DWORD v4; // edi

  if ( !a1 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x7Au, 0LL);
    return v4;
  }
  v2 = (CImage *)DefaultHeap::AllocClear(0xF8uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xF8uLL);
    CImage::CImage(v3);
    *(_QWORD *)v3 = &CButtonVisual::`vftable'{for `CNineGridVisual'};
    *((_QWORD *)v3 + 26) = &CButtonVisual::`vftable'{for `CGraphicsResourceOwner'};
    *((_QWORD *)v3 + 30) = 0LL;
    v4 = (*(__int64 (__fastcall **)(CImage *))(*(_QWORD *)v3 + 8LL))(v3);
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
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x7Au, 0LL);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v4;
}
