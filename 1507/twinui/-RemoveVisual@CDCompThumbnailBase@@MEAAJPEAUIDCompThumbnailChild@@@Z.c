/*
 * XREFs of ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x18008A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompThumbnailBase::RemoveVisual(CDCompThumbnailBase *this, struct IDCompThumbnailChild *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v4)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **); // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2;
  v13 = 0LL;
  v4 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **))v2[3];
  if ( v4 == CDCompAbstractThumbnail::GetClippingVisual )
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 14))(
           *((_QWORD *)a2 + 14),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           &v13);
  else
    v5 = v4(a2, (struct IDCompositionVisual **)&v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 54LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 136LL))(*((_QWORD *)this + 1), v13);
    v6 = v7;
    if ( v7 >= 0 )
      goto LABEL_5;
    v10 = (unsigned int)v7;
    v11 = 55LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)v10);
LABEL_5:
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
