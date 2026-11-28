/*
 * XREFs of ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x18028CCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIEnumResources@@$$QEAPEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x18028C3E8 (--$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV-$CCoS.c)
 *     ??$_InternalSetAtIndex@AEBUSHELL_ITEM_RESOURCE@@@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QEAAX_KAEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18028C548 (--$_InternalSetAtIndex@AEBUSHELL_ITEM_RESOURCE@@@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QEAAJ_K0@Z @ 0x18028D98C (-_EnsureCapacity@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USHELL_IT.c)
 */

__int64 __fastcall CSimpleItemResources::EnumResources(CSimpleItemResources *this, struct IEnumResources **a2)
{
  bool v4; // zf
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rsi
  struct IEnumResources *v8; // rbx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v11; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  int v14; // [rsp+68h] [rbp-98h]
  WCHAR v15; // [rsp+6Ch] [rbp-94h]
  _BYTE v16[482]; // [rsp+6Eh] [rbp-92h] BYREF
  struct IEnumResources *v17; // [rsp+250h] [rbp+150h] BYREF
  LPVOID pv; // [rsp+258h] [rbp+158h] BYREF
  __int64 v19; // [rsp+260h] [rbp+160h]
  __int64 v20; // [rsp+268h] [rbp+168h]
  __int64 v21; // [rsp+270h] [rbp+170h]

  *a2 = 0LL;
  v4 = (*((_BYTE *)this + 32) & 0x10) == 0;
  v5 = 0;
  pv = 0LL;
  v6 = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( v4 )
  {
    LOWORD(v12[0]) = 0;
    v11 = IRT_DATA;
    memset_0((char *)v12 + 2, 0, 0x206uLL);
    v5 = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity(
           &pv,
           1LL);
    if ( v5 < 0 )
      goto LABEL_15;
    CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_InternalSetAtIndex<SHELL_ITEM_RESOURCE const &>(
      &pv,
      v19++,
      &v11);
    v7 = v21;
    v6 = v19;
  }
  if ( (unsigned int)(*((_DWORD *)this + 18) - 1) <= 0xFFFFFFFD )
  {
    v14 = *(_DWORD *)L"TA";
    v11 = IRT_ALTERNATE_DATA;
    v15 = aZoneIdentifier[22];
    v12[0] = *(_OWORD *)L":Zone.Identifier:$DATA";
    v12[1] = *(_OWORD *)L"entifier:$DATA";
    v13 = *(_QWORD *)L":$DATA";
    memset_0(v16, 0, 0x1DAuLL);
    v5 = 0;
    if ( v6 == v7 )
    {
      v5 = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity(
             &pv,
             v6 + 1);
      if ( v5 < 0 )
        goto LABEL_9;
      v6 = v19;
    }
    v19 = v6 + 1;
    CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_InternalSetAtIndex<SHELL_ITEM_RESOURCE const &>(
      &pv,
      v6,
      &v11);
  }
LABEL_9:
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    *(_QWORD *)SecuritySet = &pv;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
           &v17,
           (_QWORD **)SecuritySet);
    if ( v5 >= 0 )
    {
      v8 = v17;
      if ( v17 )
      {
        ((void (__fastcall *)(struct IEnumResources *))v17->lpVtbl->AddRef)(v17);
        v8 = v17;
      }
      *a2 = v8;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  }
LABEL_15:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v5;
}
