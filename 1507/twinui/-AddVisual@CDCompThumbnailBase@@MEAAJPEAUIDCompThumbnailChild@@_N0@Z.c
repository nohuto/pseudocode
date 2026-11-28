/*
 * XREFs of ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18008A4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompThumbnailBase::AddVisual(
        CDCompThumbnailBase *this,
        struct IDCompThumbnailChild *a2,
        unsigned __int8 a3,
        struct IDCompThumbnailChild *a4)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, int *); // rax
  __int64 (__fastcall *v8)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **); // rdi
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v16; // rdx
  int v17[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int *))a2;
  *(_QWORD *)v17 = 0LL;
  v8 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **))v4[3];
  if ( v8 == CDCompAbstractThumbnail::GetClippingVisual )
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, int *))a2 + 14))(
           *((_QWORD *)a2 + 14),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           v17);
  else
    v9 = v8(a2, (struct IDCompositionVisual **)v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_8;
  }
  v11 = 0LL;
  v19 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v19);
    v12 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v19);
    v10 = v12;
    if ( v12 < 0 )
    {
      v16 = 46LL;
      goto LABEL_17;
    }
    v11 = v19;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 128LL))(
          *((_QWORD *)this + 1),
          *(_QWORD *)v17,
          a3,
          v11);
  v10 = v12;
  if ( v12 >= 0 )
    goto LABEL_6;
  v16 = 48LL;
LABEL_17:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v12);
LABEL_6:
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_8:
  v14 = *(_QWORD *)v17;
  if ( *(_QWORD *)v17 )
  {
    *(_QWORD *)v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v10;
}
