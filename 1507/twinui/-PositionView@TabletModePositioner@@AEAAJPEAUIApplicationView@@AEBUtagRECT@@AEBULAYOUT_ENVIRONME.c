/*
 * XREFs of ?PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONMENT_DETAILS@@PEAUIApplicationViewOperation@@@Z @ 0x1804C0614
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModePositioner::PositionView(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        const struct tagRECT *a3,
        const RECT *a4,
        struct IApplicationViewOperation *a5)
{
  bool v6; // zf
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  RECT v12; // xmm0
  __int64 (__fastcall *v13)(struct IApplicationViewOperation *, RECT *); // rbx
  RECT v14; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = !EqualRect(a3, a4);
  v7 = *(_QWORD *)a5;
  if ( v6 )
  {
    v12 = *a3;
    v13 = *(__int64 (__fastcall **)(struct IApplicationViewOperation *, RECT *))(v7 + 32);
    v14 = v12;
    v8 = v13(a5, &v14);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 2003LL;
      goto LABEL_4;
    }
    v8 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)a5 + 24LL))(a5, 4LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 2004LL;
      goto LABEL_4;
    }
    v8 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)a5 + 40LL))(a5, 3LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 2005LL;
      goto LABEL_4;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(v7 + 24))(a5, 3LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1998LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  v8 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)a5 + 48LL))(a5, 1LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 2008LL;
    goto LABEL_4;
  }
  return 0LL;
}
