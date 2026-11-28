/*
 * XREFs of ?FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CA248
 * Callers:
 *     ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z @ 0x1804CA620 (-ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::FindAdjacentItem(
        TabletModePositionerOperation *this,
        struct IAppLayoutItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (*(int (__fastcall **)(_QWORD, struct IAppLayoutItem *, __int64))(**((_QWORD **)this + 6) + 104LL))(
         *((_QWORD *)this + 6),
         a2,
         1LL) >= 0 )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct IAppLayoutItem *, __int64, __int64, GUID *, void **))(**((_QWORD **)this + 6) + 104LL))(
         *((_QWORD *)this + 6),
         a2,
         0xFFFFFFFFLL,
         5LL,
         &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
         a4);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x16A,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
