/*
 * XREFs of ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180414C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::CreateViewObject(
        __int64 a1,
        HWND a2,
        const struct _GUID *a3,
        struct IDropTarget **a4)
{
  return CMergedFolder::CreateViewObject((struct _DPA **)(a1 - 16), a2, a3, a4);
}
