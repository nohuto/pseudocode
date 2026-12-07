/*
 * XREFs of ?Create@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CreateDisplayAnimatedVisual@CDisplayModeChangeHelper@@SAJW4DisplayModeChangeResult@@PEAPEAVCDisplayAnimatedVisual@@@Z
 * Callees:
 *     ??0CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplaySecondaryOnlyToDuplicateAnimatedVisual::Create(
        struct CDisplaySecondaryOnlyToDuplicateAnimatedVisual **a1)
{
  signed __int32 v2; // edi
  CDisplaySecondaryOnlyToDuplicateAnimatedVisual *v3; // rax
  struct CDisplaySecondaryOnlyToDuplicateAnimatedVisual *v4; // rbx

  if ( a1 )
  {
    v3 = (CDisplaySecondaryOnlyToDuplicateAnimatedVisual *)DefaultHeap::AllocClear(0x180uLL);
    if ( v3 )
    {
      v4 = CDisplaySecondaryOnlyToDuplicateAnimatedVisual::CDisplaySecondaryOnlyToDuplicateAnimatedVisual(v3);
    }
    else
    {
      v4 = 0LL;
    }
    if ( v4 )
    {
      v2 = (*(__int64 (__fastcall **)(struct CDisplaySecondaryOnlyToDuplicateAnimatedVisual *))(*(_QWORD *)v4 + 8LL))(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xFu, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xFu, 0LL);
  }
  return (unsigned int)v2;
}
