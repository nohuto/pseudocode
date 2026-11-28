/*
 * XREFs of ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x180092950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x1801BDC84 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::AddVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnailChild *a2,
        unsigned __int8 a3,
        struct IDCompThumbnailChild *a4)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, int *); // rax
  __int64 (__fastcall *v8)(CDCompAbstractThumbnail *, struct IDCompositionVisual **); // rdi
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v15; // rdx
  int v16[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int *))a2;
  *(_QWORD *)v16 = 0LL;
  v8 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, struct IDCompositionVisual **))v4[3];
  if ( v8 == CDCompAbstractThumbnail::GetClippingVisual )
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, int *))a2 + 14))(
           *((_QWORD *)a2 + 14),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           v16);
  else
    v9 = v8(a2, (struct IDCompositionVisual **)v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA5,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_10;
  }
  v18 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v18);
    v11 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 170LL;
      goto LABEL_18;
    }
  }
  else if ( a3 )
  {
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(&v18, (char *)this + 128);
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 18) + 128LL))(
          *((_QWORD *)this + 18),
          *(_QWORD *)v16,
          a3,
          v18);
  v10 = v11;
  if ( v11 >= 0 )
    goto LABEL_8;
  v15 = 178LL;
LABEL_18:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v11);
LABEL_8:
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_10:
  v13 = *(_QWORD *)v16;
  if ( *(_QWORD *)v16 )
  {
    *(_QWORD *)v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v10;
}
