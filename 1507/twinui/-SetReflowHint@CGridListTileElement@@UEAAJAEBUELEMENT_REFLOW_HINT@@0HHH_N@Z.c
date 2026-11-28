/*
 * XREFs of ?SetReflowHint@CGridListTileElement@@UEAAJAEBUELEMENT_REFLOW_HINT@@0HHH_N@Z @ 0x180359C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridListTileElement::SetReflowHint(
        CGridListTileElement *this,
        const struct ELEMENT_REFLOW_HINT *a2,
        const struct ELEMENT_REFLOW_HINT *a3,
        int a4,
        int a5)
{
  __int64 v5; // r10
  unsigned int v6; // ecx
  __int128 v7; // xmm1

  v5 = *((_QWORD *)this + 15);
  v6 = 0;
  if ( v5 )
  {
    *(_OWORD *)(v5 + 24) = *(_OWORD *)a2;
    *(_OWORD *)(v5 + 40) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(v5 + 56) = *(_OWORD *)a3;
    v7 = *((_OWORD *)a3 + 1);
    *(_DWORD *)(v5 + 96) = -1;
    *(_DWORD *)(v5 + 88) = a4;
    *(_OWORD *)(v5 + 72) = v7;
    *(_DWORD *)(v5 + 92) = a5;
    *(_BYTE *)(v5 + 101) = 1;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v6;
}
