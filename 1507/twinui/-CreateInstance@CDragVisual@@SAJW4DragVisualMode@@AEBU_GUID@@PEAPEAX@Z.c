/*
 * XREFs of ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DAFE4
 * Callers:
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z @ 0x1804CF0D4 (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDragVisual@@QEAA@XZ @ 0x1804DA9F8 (--0CDragVisual@@QEAA@XZ.c)
 *     ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z @ 0x1804DD2E4 (-_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z.c)
 */

__int64 __fastcall CDragVisual::CreateInstance(unsigned int a1, __int64 a2, _QWORD *a3)
{
  CDragVisual *v5; // rbx
  CDragVisual *v6; // rax
  CDragVisual *v7; // rax
  int v8; // esi

  *a3 = 0LL;
  v5 = 0LL;
  v6 = (CDragVisual *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CDragVisual::CDragVisual(v6), (v5 = v7) != 0LL) )
  {
    v8 = CDragVisual::_Initialize(v7, a1);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CDragVisual *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_6a699862_935a_465a_814b_6f53ab6541b6,
             a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(CDragVisual *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
