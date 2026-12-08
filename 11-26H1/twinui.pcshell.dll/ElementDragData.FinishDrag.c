/*
 * XREFs of ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z
 * Callers:
 *     ?CancelDrag@ElementDragData@@AEAAXXZ
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::ExternalDragStarted
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()
 *     ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___
 *     ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___
 */

// Hidden C++ exception states: #wind=6
void __fastcall ElementDragData::FinishDrag(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-41h]
  __m128i v14; // [rsp+30h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v16[112]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v18; // [rsp+D0h] [rbp+67h] BYREF
  __int32 v19; // [rsp+E0h] [rbp+77h] BYREF
  __int32 v20; // [rsp+E4h] [rbp+7Bh]
  __int64 v21; // [rsp+E8h] [rbp+7Fh] BYREF

  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 184,
    (__int64)v16);
  v18 = *(_QWORD *)(a1 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v15, &v18, (__int64)&GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = 0;
  if ( a2 != -1 )
  {
    v4 = a2;
  }
  v21 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
  *(_DWORD *)(a1 + 520) = 3;
  *(_DWORD *)(a1 + 88) = 0;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 440LL))(
    *(_QWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 24),
    v4);
  if ( v4 == 2 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 464LL))(*(_QWORD *)(a1 + 40));
  }
  else if ( *(_DWORD *)(a1 + 108) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 200LL))(*(_QWORD *)(a1 + 40), a1 + 92);
  }
  v12 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
  v13 = v4;
  if ( v4 - 1 <= 1 )
  {
    v11 = 4LL;
    if ( v4 != 1 )
    {
      v11 = 0LL;
    }
    v8 = ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___(a1, v11, (int *)&v12);
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 323LL;
      goto LABEL_14;
    }
  }
  else
  {
    v5 = *(__int64 **)(a1 + 48);
    v6 = *v5;
    v18 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(v5, &v18);
    v14 = 0LL;
    ElementDragData::GetDragSourceLocation((ElementDragData *)a1, &v14);
    v19 = v14.m128i_i32[0] + *(_DWORD *)(a1 + 56);
    v20 = v14.m128i_i32[1] + *(_DWORD *)(a1 + 60);
    v8 = ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
           a1,
           (__int64)&v19,
           v7,
           (__int64)&v12);
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 341LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        v9,
        v10,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
        (const char *)(unsigned int)v8);
      lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()((int *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v15);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
}
