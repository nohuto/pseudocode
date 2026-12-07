/*
 * XREFs of ?AddMultipleAndSet@?$DynArray@PEAVCDrawListEntryBatch@@$0A@@@QEAAJPEFBQEAVCDrawListEntryBatch@@I@Z
 * Callers:
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 * Callees:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DynArray<CDrawListEntryBatch *,0>::AddMultipleAndSet(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // eax
  signed __int32 v6; // eax
  unsigned __int32 v7; // edi
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 24);
  v4 = v3 + 1;
  if ( v3 + 1 < v3 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB7u, 0LL);
    return 2147942934LL;
  }
  else if ( v4 > *(_DWORD *)(a1 + 20) )
  {
    v8 = a2;
    v6 = DynArrayImpl<0>::Grow(a1, 8u, 1, 0, (unsigned __int64 *)&v8);
    v7 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xC2u, 0LL);
    }
    else
    {
      *(_QWORD *)((unsigned int)(8 * (*(_DWORD *)(a1 + 24))++) + *(_QWORD *)a1) = *v8;
    }
    return v7;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * v3) = *a2;
    *(_DWORD *)(a1 + 24) = v4;
    return 0LL;
  }
}
