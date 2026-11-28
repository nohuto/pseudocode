/*
 * XREFs of ??$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@W4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCAdjacentDisplacementHandler@@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@$$QEAW4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Z @ 0x1805C24B0
 * Callers:
 *     ??$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@W4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAdjacentDisplacementHandler@@@WRL@Microsoft@@@012@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@$$QEAW4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Z @ 0x1805C2578 (--$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV-$CCoSimpleArray@W4DISPL_ea_1805C2578.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseDisplacementHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805C3A44 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$Implements@U-$RuntimeClassFlags@$01.c)
 *     ??$MergeEx@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@AEBV?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@AEAV0@W4SAMERGE_FLAGS@@@Z @ 0x1805C9274 (--$MergeEx@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V-$CSimpleArrayStand.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAdjacentDisplacementHandler,CAdjacentDisplacementHandler,CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>> &,enum SINGLE_TILE_ADJACENT_OPTION_FLAGS>(
        __int64 *a1,
        int a2,
        _DWORD *a3)
{
  unsigned int v3; // esi
  LPVOID v7; // rax
  __int64 v8; // rbx
  int v9; // r8d
  char v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v7 = operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64)v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CBaseDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CBaseDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v7);
    v12 = v8;
    *(_QWORD *)v8 = &CAdjacentDisplacementHandler::`vftable';
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_QWORD *)(v8 + 56) = 0LL;
    *(_QWORD *)(v8 + 64) = 0LL;
    *(_DWORD *)(v8 + 72) = 0;
    *(_DWORD *)(v8 + 72) = *a3;
    CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::MergeEx<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>(
      v8 + 40,
      (unsigned int)&v11,
      v9,
      a2,
      5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return v3;
}
