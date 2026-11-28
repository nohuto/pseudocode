/*
 * XREFs of ?_CreateVerbHandlers@CTileContextMenuProvider@@AEAAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAV?$CCoSimpleArray@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@@@@@@Z @ 0x1802A9E78
 * Callers:
 *     ?ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1802A97F0 (-ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@CVerbCommandHandler@@SAJIPEBGPEAPEAV1@@Z @ 0x1802A8FBC (-Create@CVerbCommandHandler@@SAJIPEBGPEAPEAV1@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileContextMenuProvider::_CreateVerbHandlers(
        struct CVerbCommandHandler *a1,
        __int64 *a2,
        _QWORD *a3)
{
  int v3; // ebp
  unsigned __int64 v4; // r14
  __int64 v5; // r15
  __int64 v8; // rax
  unsigned int v9; // edi
  const unsigned __int16 *v10; // rbx
  __int64 v11; // rdx
  struct CVerbCommandHandler **v12; // rdx
  struct CVerbCommandHandler *v13; // rbx
  struct CVerbCommandHandler *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  do
  {
    if ( v4 >= a2[1] )
      break;
    v8 = *a2;
    v15 = 0LL;
    v9 = *(_DWORD *)(v8 + v5 + 16);
    v10 = *(const unsigned __int16 **)(v8 + v5 + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v3 = CVerbCommandHandler::Create(v9, v10, &v15);
    if ( v3 >= 0 )
    {
      v11 = a3[1];
      if ( v11 != a3[3]
        || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  a3,
                  v11 + 1) >= 0 )
      {
        v12 = (struct CVerbCommandHandler **)(*a3 + 8 * a3[1]++);
        if ( v12 )
        {
          v13 = v15;
          *v12 = v15;
          if ( v13 )
            (*(void (__fastcall **)(struct CVerbCommandHandler *))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    ++v4;
    v5 += 32LL;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
