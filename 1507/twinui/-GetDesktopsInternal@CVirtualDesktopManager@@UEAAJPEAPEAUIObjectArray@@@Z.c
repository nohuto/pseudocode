/*
 * XREFs of ?GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800AC300
 * Callers:
 *     ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800AC370 (-GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042C90 (-GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::GetDesktopsInternal(CVirtualDesktopManager *this, struct IObjectArray **a2)
{
  __int64 (__fastcall *v2)(CVirtualDesktopCollection *, const struct _GUID *, void **); // rdi
  int AsArray; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(__int64 (__fastcall **)(CVirtualDesktopCollection *, const struct _GUID *, void **))(**((_QWORD **)this + 6)
                                                                                            + 40LL);
  if ( v2 == CVirtualDesktopCollection::GetAsArray )
    AsArray = CVirtualDesktopCollection::GetAsArray(
                *((CVirtualDesktopCollection **)this + 6),
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                (void **)a2);
  else
    AsArray = v2(*((CVirtualDesktopCollection **)this + 6), &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
  v4 = AsArray;
  if ( AsArray < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xBE,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)AsArray);
  return v4;
}
