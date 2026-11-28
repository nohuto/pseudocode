/*
 * XREFs of ?SetReflowHint@CGridTileElement@@UEAAJAEBUELEMENT_REFLOW_HINT@@0HHH_N@Z @ 0x180347A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridTileElement::SetReflowHint(
        CGridTileElement *this,
        const struct ELEMENT_REFLOW_HINT *a2,
        const struct ELEMENT_REFLOW_HINT *a3,
        int a4,
        int a5,
        int a6,
        bool a7)
{
  __int64 v7; // r10
  unsigned int v8; // ecx
  __int128 v9; // xmm1

  v7 = *((_QWORD *)this + 16);
  v8 = 0;
  if ( v7 )
  {
    *(_OWORD *)(v7 + 24) = *(_OWORD *)a2;
    *(_OWORD *)(v7 + 40) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(v7 + 56) = *(_OWORD *)a3;
    v9 = *((_OWORD *)a3 + 1);
    *(_DWORD *)(v7 + 92) = a5;
    *(_DWORD *)(v7 + 96) = a6;
    *(_BYTE *)(v7 + 101) = a7;
    *(_OWORD *)(v7 + 72) = v9;
    *(_DWORD *)(v7 + 88) = a4;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v8;
}
