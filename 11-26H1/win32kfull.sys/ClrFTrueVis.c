/*
 * XREFs of ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 *     DecPaintCount
 *     SetOrClrWF
 */

void __fastcall ClrFTrueVis(struct tagWND *a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  struct tagWND *i; // rbx

  v1 = *((_QWORD *)a1 + 5);
  v3 = *(_QWORD *)(v1 + 136);
  if ( v3 || (*(_BYTE *)(v1 + 17) & 0x10) != 0 )
  {
    DeleteMaybeSpecialRgn(v3);
    SetOrClrWF(0, a1, 0x110u, 1);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 0LL;
    DecPaintCount((__int64)a1);
  }
  for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
  {
    if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) != 0 )
    {
      ClrFTrueVis(i);
    }
  }
}
