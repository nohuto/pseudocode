/*
 * XREFs of _lambda_20be5559251878a159d56725e2c38698_::operator() @ 0x1802F46C8
 * Callers:
 *     ??$Adapt@V_lambda_20be5559251878a159d56725e2c38698_@@@?$CCLambdaAdapter@P6A_N_K_J@Z$01@@SA_N_K_J@Z @ 0x1802F4570 (--$Adapt@V_lambda_20be5559251878a159d56725e2c38698_@@@-$CCLambdaAdapter@P6A_N_K_J@Z$01@@SA_N_K_J.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4 (-_GetGroups@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPo.c)
 */

bool __fastcall lambda_20be5559251878a159d56725e2c38698_::operator()(__int64 a1, __int64 a2)
{
  __int64 Groups; // rax
  __int64 v5; // rdi
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD **v9; // rbx
  __int64 v10; // rax
  bool v11; // zf
  _QWORD **v13; // rbx
  __int64 v14; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF

  v15 = a2;
  Groups = CTileRearrangeEngine::_GetGroups(*(_QWORD *)(a1 + 8));
  **(_DWORD **)a1 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      Groups,
                      (__int64)&v15,
                      &v16);
  if ( **(int **)a1 < 0 || (v5 = *(_QWORD *)(a1 + 8), (_QWORD)v16 == *(_QWORD *)(v5 + 56)) )
  {
    **(_DWORD **)a1 = 0;
  }
  else
  {
    v16 = 0LL;
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v5 + 32)
                                                                                             + 216LL))(
                        *(_QWORD *)(v5 + 32),
                        a2,
                        0LL,
                        0LL,
                        &v16);
    if ( **(int **)a1 >= 0 )
    {
      v6 = **(_DWORD **)(a1 + 24);
      if ( **(_DWORD **)(a1 + 16) < (int)v16 )
        v6 = -v6;
      DWORD2(v16) += v6;
      v7 = *(_QWORD *)(a1 + 8);
      LODWORD(v16) = v6 + v16;
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v7 + 24) + 216LL))(
                          *(_QWORD *)(v7 + 24),
                          &v16);
    }
    if ( **(int **)a1 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      if ( **(_DWORD **)(a1 + 32) > (int)v16 + (DWORD2(v16) - (int)v16) / 2 )
      {
        v13 = *(_QWORD ***)(a1 + 48);
        v14 = CTileRearrangeEngine::_GetGroups(v8);
        **(_DWORD **)a1 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                            v14,
                            (__int64)&v15,
                            *v13);
        v11 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 32LL) + 320LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL)) == 1;
      }
      else
      {
        v9 = *(_QWORD ***)(a1 + 40);
        v10 = CTileRearrangeEngine::_GetGroups(v8);
        **(_DWORD **)a1 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                            v10,
                            (__int64)&v15,
                            *v9);
        v11 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 32LL) + 320LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL)) == 0;
      }
      if ( v11 )
        return 0;
    }
  }
  return **(_DWORD **)a1 >= 0;
}
