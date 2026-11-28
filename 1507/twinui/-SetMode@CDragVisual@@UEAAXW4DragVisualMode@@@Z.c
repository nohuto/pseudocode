/*
 * XREFs of ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x1804DC690
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DD6E4 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x1804DD940 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::SetMode(__int64 a1, int a2)
{
  int v4; // edx
  unsigned int v5; // esi
  unsigned int v6; // r13d
  __int64 v7; // r12
  __int64 v8; // r12
  __int64 v9; // rcx
  __int128 v10; // xmm0
  volatile int *v11; // rdx
  CSwitchThumbnailFactory *v12; // [rsp+38h] [rbp-38h] BYREF
  CSwitchThumbnailFactory *v13[2]; // [rsp+40h] [rbp-30h] BYREF
  GUID v14; // [rsp+50h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a1 + 116);
  if ( a2 != v4 )
  {
    v5 = 0;
    v6 = 0;
    v14 = GUID_NULL;
    if ( (unsigned int)(v4 - 5) <= 1 )
    {
      v14 = (GUID)xmmword_1806A5DC0;
    }
    else if ( v4 != 4
           || (v7 = *(_QWORD *)(a1 + 88)) == 0
           || !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 48LL))(*(_QWORD *)(a1 + 88)) )
    {
      if ( a2 != 6 )
      {
        v8 = *(_QWORD *)(a1 + 88);
        if ( v8 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 40LL))(
            *(_QWORD *)(a1 + 88),
            0LL,
            0LL,
            0LL);
      }
LABEL_11:
      if ( *(_DWORD *)(a1 + 116) == 1 || *(_DWORD *)(a1 + 116) == 4 )
      {
        *(_DWORD *)(a1 + 236) = MulDiv(
                                  *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 176),
                                  100,
                                  *(_DWORD *)(a1 + 184) - *(_DWORD *)(a1 + 176));
        v14 = (GUID)xmmword_1806A5DD0;
      }
      if ( !a2 )
      {
        if ( *(_DWORD *)(a1 + 116) == 5 )
        {
          v9 = *(_QWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 236) = 50;
          DwmpTransitionWindow(v9, 4095LL);
        }
        else if ( *(_DWORD *)(a1 + 116) == 2 )
        {
          v5 |= 2u;
        }
        goto LABEL_31;
      }
      if ( (*(_DWORD *)(a1 + 116) & 0xFFFFFFFB) != 0 || ((a2 - 2) & 0xFFFFFFFA) != 0 || a2 == 7 )
      {
        if ( *(_DWORD *)(a1 + 116) == 6 )
        {
LABEL_31:
          if ( (unsigned __int8)CDragVisual::_UpdateThumbnailRect(a1 - 64) )
            v5 |= 1u;
        }
      }
      else
      {
        if ( (unsigned __int8)CDragVisual::_UpdateThumbnailRect(a1 - 64) )
          v5 |= 1u;
        if ( a2 == 2 )
        {
          v10 = xmmword_1806A5DE0;
          v5 |= 2u;
        }
        else
        {
          if ( a2 != 3 )
            goto LABEL_33;
          v10 = xmmword_1806A5DA0;
        }
        v14 = (GUID)v10;
      }
LABEL_33:
      *(_DWORD *)(a1 + 116) = a2;
      if ( v5 )
      {
        v12 = *(CSwitchThumbnailFactory **)(a1 + 48);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
        DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v13, (__int64 *)&v12, &v14, 0LL);
        Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v12, v11);
        CDragVisual::_UpdateThumbnail(a1 - 64, 1LL, v5, v6);
        DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v13);
      }
      if ( *(_BYTE *)(a1 + 224) )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_ModeChange_Info);
      }
      return;
    }
    v6 = 1;
    v5 = 8;
    goto LABEL_11;
  }
  if ( *(_BYTE *)(a1 + 229) && (unsigned __int8)CDragVisual::_UpdateThumbnailRect(a1 - 64) )
    CDragVisual::_UpdateThumbnail(a1 - 64, 3LL, 1LL, 0LL);
}
