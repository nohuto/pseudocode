/*
 * XREFs of ??$element_interface_cast@UIDeferredImageElement@@@@YAPEAUIDeferredImageElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBCE4
 * Callers:
 *     ?_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z @ 0x1802D4F78 (-_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IDeferredImageElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_fe29aaf6_de7c_478d_989d_e491b0100656,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
