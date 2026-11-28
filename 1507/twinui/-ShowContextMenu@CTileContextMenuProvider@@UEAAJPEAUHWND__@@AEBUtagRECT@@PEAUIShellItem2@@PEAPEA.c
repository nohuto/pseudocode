/*
 * XREFs of ?ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1802A97F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180112628 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801CD4C4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A8C34 (--$As@UIInitializeWithWindow@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJ.c)
 *     ??$_MergeSort@VVerbComparer@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAXAEBVVerbComparer@TileVerbs@@_K1@Z @ 0x1802A8D2C (--$_MergeSort@VVerbComparer@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9B1C (-_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV-$CCoSimpleA.c)
 *     ?_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@@@@@PEAPEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1802A9D70 (-_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@VCVerbCommandHan.c)
 *     ?_CreateVerbHandlers@CTileContextMenuProvider@@AEAAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAV?$CCoSimpleArray@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@@@@@@Z @ 0x1802A9E78 (-_CreateVerbHandlers@CTileContextMenuProvider@@AEAAJPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0.c)
 */

__int64 __fastcall CTileContextMenuProvider::ShowContextMenu(
        CTileContextMenuProvider *this,
        HWND a2,
        const struct tagRECT *a3,
        struct IShellItem2 *a4,
        LPWSTR *ppwsz)
{
  LPWSTR *v5; // r12
  __int64 v8; // rdi
  __int64 *v9; // r15
  unsigned __int64 v10; // r14
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  int ScaleFactorForPart; // eax
  int v18; // edx
  __int64 v19; // r8
  unsigned __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 *v22; // rdi
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-40h]
  __int64 v27; // [rsp+48h] [rbp-38h]
  __int64 v28; // [rsp+50h] [rbp-30h]
  __int128 v29; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+58h] BYREF

  v5 = ppwsz;
  *ppwsz = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_TileContextMenuProvider_CreateMenu_Start);
  v32 = 0LL;
  v8 = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  v10 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( a4 )
  {
    v29 = 0uLL;
    pv[0] = 0LL;
    pv[1] = 0LL;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v11 = ((__int64 (__fastcall *)(struct IShellItem2 *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
            a4,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &v24);
    if ( v11 >= 0 )
    {
      v11 = CTileContextMenuProvider::_AddVerbsFromItemContextMenu(v12, v24, 0LL, &v29);
      if ( v11 >= 0 )
      {
        v13 = *((_QWORD *)&v29 + 1);
        v11 = 0;
        LOBYTE(ppwsz) = 0;
        if ( *((_QWORD *)&v29 + 1) > 1uLL )
        {
          pv[0] = 0LL;
          v13 = *((_QWORD *)&v29 + 1) >> 1;
          if ( is_mul_ok(*((_QWORD *)&v29 + 1) >> 1, 0x20uLL) )
          {
            v11 = CTCoAllocPolicy::Realloc(
                    (IMalloc *)pv,
                    ((*((_QWORD *)&v29 + 1) >> 1) * (unsigned __int128)0x20u) >> 64,
                    0LL,
                    32LL * (*((_QWORD *)&v29 + 1) >> 1),
                    pv);
            if ( v11 >= 0 )
            {
              CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_MergeSort<TileVerbs::VerbComparer>(
                (__int64)&v29,
                (__int64)&ppwsz,
                0LL,
                *((unsigned __int64 *)&v29 + 1));
              CoTaskMemFree(pv[0]);
              pv[0] = 0LL;
            }
          }
          else
          {
            v11 = -2147024362;
          }
        }
        if ( v11 >= 0 )
        {
          v11 = CTileContextMenuProvider::_CreateVerbHandlers(v13, &v29, &v25);
          if ( v11 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            v15 = CTileContextMenuProvider::_CreatePopupMenu(v14, &v25, &v32);
            v8 = v32;
            v11 = v15;
          }
          v9 = v25;
          v10 = v26;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)&v29);
  }
  else
  {
    v11 = -2147467259;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_TileContextMenuProvider_CreateMenu_Stop);
  if ( v11 >= 0 )
  {
    v24 = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IInitializeWithWindow>(&v32, &v24);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v24 + 24LL))(v24, a2);
      if ( v11 >= 0 )
      {
        ppwsz = 0LL;
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v16, 0);
        Geometry::CRect::MulDiv((int *)&v25, &a3->left, ScaleFactorForPart, 100);
        *(float *)&v29 = (float)(int)v25;
        *((float *)&v29 + 1) = (float)SHIDWORD(v25);
        *((float *)&v29 + 2) = (float)((int)v26 - (int)v25);
        *((float *)&v29 + 3) = (float)(HIDWORD(v26) - HIDWORD(v25));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
        v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, LPWSTR **))(*(_QWORD *)v8 + 64LL))(v8, &v29, &ppwsz);
        if ( v11 >= 0 )
        {
          v11 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
                  (__int64)ppwsz,
                  v18,
                  v19);
          if ( v11 >= 0 )
          {
            v20 = 0LL;
            if ( v10 )
            {
              v21 = v9;
              while ( !*(_BYTE *)(*v21 + 64) )
              {
                ++v20;
                ++v21;
                if ( v20 >= v10 )
                  goto LABEL_30;
              }
              v11 = SHStrDupW(*(LPCWSTR *)(*v21 + 40), v5);
            }
          }
        }
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  if ( v9 )
  {
    if ( v10 )
    {
      v22 = v9;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22++);
        --v10;
      }
      while ( v10 );
    }
    CoTaskMemFree(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return (unsigned int)v11;
}
