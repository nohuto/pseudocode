/*
 * XREFs of ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CDragVisual::SetMode(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v5; // rdx
  int v7; // ebx
  char v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // ecx
  char updated; // al
  int v13; // ecx
  int v14; // eax
  char v15; // al
  int v16; // ecx
  __int128 v17; // xmm0
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  GUID v19; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+48h] [rbp-18h] BYREF

  v4 = a1 - 24;
  v5 = *(unsigned int *)(a1 - 24 + 148);
  if ( a2 != (_DWORD)v5 )
  {
    v7 = 4;
    v8 = 0;
    if ( (_DWORD)v5 != 6 )
    {
      v7 = 0;
    }
    v19 = GUID_NULL;
    if ( (_DWORD)v5 == 4
      && (v9 = *(_QWORD *)(a1 + 88)) != 0
      && (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, v5, a3) )
    {
      v7 |= 8u;
      v8 = 1;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 88);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, 0LL, 0LL, 0LL);
      }
    }
    if ( *(_DWORD *)(a1 + 124) == 1 || *(_DWORD *)(a1 + 124) == 4 )
    {
      *(_DWORD *)(a1 + 308) = MulDiv(
                                *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 200),
                                100,
                                *(_DWORD *)(a1 + 208) - *(_DWORD *)(a1 + 200));
      v19 = (GUID)xmmword_1807FCEE0;
    }
    v11 = *(_DWORD *)(a1 + 124);
    if ( !a2 )
    {
      *(_BYTE *)(a1 + 254) = 0;
      if ( v11 == 5 || v11 == 6 )
      {
        *(_DWORD *)(a1 + 308) = MulDiv(
                                  *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 216),
                                  100,
                                  *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216));
      }
      else if ( v11 == 2 )
      {
        v7 |= 2u;
      }
      updated = CDragVisual::_UpdateThumbnailRect(v4, 0);
      v13 = v7 | 1;
      if ( !updated )
      {
        v13 = v7;
      }
      v7 = v13;
      goto LABEL_36;
    }
    if ( a2 == 6 )
    {
      v14 = v7 | 2;
      if ( v11 != 2 )
      {
        v14 = v7;
      }
      v7 = v14;
      goto LABEL_36;
    }
    if ( (!v11 || ((v11 - 4) & 0xFFFFFFFD) == 0) && (unsigned int)(a2 - 2) <= 1 )
    {
      v15 = CDragVisual::_UpdateThumbnailRect(v4, a2);
      v16 = v7 | 1;
      if ( !v15 )
      {
        v16 = v7;
      }
      v7 = v16;
      if ( a2 == 2 )
      {
        v17 = xmmword_1807FCED0;
        v7 = v16 | 2;
LABEL_35:
        v19 = (GUID)v17;
        goto LABEL_36;
      }
      if ( a2 == 3 )
      {
        v17 = xmmword_1807FCEC0;
        goto LABEL_35;
      }
    }
LABEL_36:
    *(_DWORD *)(a1 + 124) = a2;
    if ( v7 )
    {
      v18 = *(_QWORD *)(a1 + 48);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v20, &v18, (__int64)&v19, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      CDragVisual::_UpdateThumbnail(v4, 1u, v7, v8, 0LL);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v20);
    }
    if ( *(_BYTE *)(a1 + 248) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          MICROSOFT_TWINUI_PUBLISHER_Context,
          &DragVisual_ModeChange_Info,
          a3,
          1u,
          &v20);
      }
    }
    return;
  }
  if ( *(_BYTE *)(a1 + 253) && CDragVisual::_UpdateThumbnailRect(a1 - 24, v5) )
  {
    CDragVisual::_UpdateThumbnail(v4, 4 - (*(_DWORD *)(a1 + 124) != 6), 1, 0, 0LL);
  }
}
