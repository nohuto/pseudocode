/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18008FC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetParent(CDCompAbstractThumbnail *this, struct IDCompThumbnail *a2)
{
  _QWORD *v2; // r15
  __int64 (__fastcall *v5)(); // rbx
  __int64 v6; // rbx
  _QWORD *v7; // rsi
  __int64 (__fastcall *v8)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **); // rdi
  __int64 v9; // r14
  int v10; // eax
  int v11; // r14d
  __int64 *v12; // rsi
  _QWORD **v13; // r12
  int (*v14)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *); // rdi
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rax
  int v21; // eax
  struct IDCompThumbnailChild *v22; // rsi
  CDCompAbstractThumbnail *v23; // r12
  __int64 (__fastcall *v24)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *); // rdi
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rsi
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rsi
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rsi
  CDCompAbstractThumbnail *v35; // rsi
  CDCompAbstractThumbnail *v36; // r12
  __int64 v37; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  CDCompAbstractThumbnail *v40; // [rsp+60h] [rbp+28h] BYREF
  __int64 v41; // [rsp+68h] [rbp+30h] BYREF
  __int64 v42; // [rsp+70h] [rbp+38h]

  v2 = (_QWORD *)((char *)this - 16);
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    v5 = *(__int64 (__fastcall **)())(*v2 + 8LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 16);
    else
      ((void (__fastcall *)(char *))v5)((char *)this - 16);
  }
  v6 = v2[55];
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v6 + 24LL))(v6, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v40 = 0LL;
  if ( a2 )
  {
    v10 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, CDCompAbstractThumbnail **))a2)(
            a2,
            &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
            &v40);
  }
  else
  {
    v7 = (_QWORD *)*((_QWORD *)this + 52);
    v8 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **))(*v7 + 48LL);
    if ( v8 == CSwitchThumbnailFactory::GetRootVisual )
    {
      v9 = v7[2];
      if ( v9 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(v7[2]);
      v40 = (CDCompAbstractThumbnail *)v7[2];
      goto LABEL_15;
    }
    v10 = v8(*((CSwitchThumbnailFactory **)this + 52), &v40);
  }
  v11 = v10;
  if ( v10 < 0 )
  {
LABEL_58:
    v35 = v40;
    goto LABEL_59;
  }
LABEL_15:
  if ( v2 )
    v12 = (__int64 *)((char *)this + 8);
  else
    v12 = 0LL;
  v13 = (_QWORD **)*((_QWORD *)this + 54);
  v14 = (int (*)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *))(*v13)[4];
  if ( v14 == CDCompAbstractThumbnail::RemoveVisual )
  {
    v15 = *v12;
    v41 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v15 + 24))(v12, &v41);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v41);
      goto LABEL_32;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v13[18] + 136LL))(v13[18], v41);
    v11 = v17;
    if ( v17 >= 0 )
      goto LABEL_24;
    v18 = 185LL;
    goto LABEL_23;
  }
  if ( (char *)v14 != (char *)CDCompThumbnailBase::RemoveVisual )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64 *))v14)(*((_QWORD *)this + 54), v12);
    goto LABEL_32;
  }
  v20 = *v12;
  v41 = 0LL;
  v21 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v20 + 24))(v12, &v41);
  v11 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v41);
    goto LABEL_32;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v13[1] + 136LL))(v13[1], v41);
  v11 = v17;
  if ( v17 < 0 )
  {
    v18 = 55LL;
LABEL_23:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v17);
  }
LABEL_24:
  v19 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_32:
  if ( v11 < 0 )
    goto LABEL_58;
  if ( v2 )
    v22 = (CDCompAbstractThumbnail *)((char *)this + 8);
  else
    v22 = 0LL;
  v23 = v40;
  v24 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *))(*(_QWORD *)v40 + 24LL);
  if ( v24 == CDCompAbstractThumbnail::AddVisual )
  {
    v25 = *(_QWORD *)v22;
    v41 = 0LL;
    v26 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(v25 + 24))(v22, &v41);
    v11 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA5,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v26);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v41);
      goto LABEL_52;
    }
    v27 = *((_QWORD *)v23 + 18);
    v42 = 0LL;
    v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 128LL))(v27, v41, 0LL, 0LL);
    v11 = v28;
    if ( v28 >= 0 )
      goto LABEL_42;
    v29 = 178LL;
    goto LABEL_41;
  }
  if ( (char *)v24 != (char *)CDCompThumbnailBase::AddVisual )
  {
    v11 = v24(v40, v22, 0, 0LL);
    goto LABEL_52;
  }
  v32 = *(_QWORD *)v22;
  v41 = 0LL;
  v33 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(v32 + 24))(v22, &v41);
  v11 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v33);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v41);
    goto LABEL_52;
  }
  v34 = *((_QWORD *)v23 + 1);
  v42 = 0LL;
  v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v34 + 128LL))(v34, v41, 0LL, 0LL);
  v11 = v28;
  if ( v28 < 0 )
  {
    v29 = 48LL;
LABEL_41:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v28);
  }
LABEL_42:
  v30 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
LABEL_52:
  if ( v11 < 0 )
    goto LABEL_58;
  v35 = v40;
  if ( *((CDCompAbstractThumbnail **)this + 54) != v40 )
  {
    v36 = v40;
    if ( v40 )
    {
      (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v40 + 8LL))(v40);
      v35 = v40;
    }
    v37 = *((_QWORD *)this + 54);
    *((_QWORD *)this + 54) = v36;
    if ( v37 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      goto LABEL_58;
    }
  }
LABEL_59:
  if ( v35 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v35 + 16LL))(v35);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return (unsigned int)v11;
}
