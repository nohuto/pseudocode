/*
 * XREFs of ApiSetTransformPointForIvSpatialInput
 * Callers:
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetTransformPointForIvSpatialInput(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  int (*v7)(void); // rax
  unsigned int (__fastcall *v8)(__int64, __int64, __int64); // rax

  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7072LL);
  if ( !v7 || v7() < 0 )
  {
    return 0LL;
  }
  v8 = *(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48)
                                                                + 7080LL);
  if ( v8 )
  {
    return v8(a1, a2, a3);
  }
  return v6;
}
