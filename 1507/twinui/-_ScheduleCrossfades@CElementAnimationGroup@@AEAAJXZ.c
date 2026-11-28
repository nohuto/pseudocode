/*
 * XREFs of ?_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF82C
 * Callers:
 *     ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0 (-ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78 (-EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_4ed6d0c936efeda93e9c9aec7a93f612_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_4ed6d0c936efeda93e9c9aec7a93f612_@@@Z @ 0x1802FC8F4 (--$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_4ed6d0c936efeda93e9c9aec7a93f6.c)
 *     ??$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_972eb0dc282b208b51caf12b596b98ee_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_972eb0dc282b208b51caf12b596b98ee_@@@Z @ 0x1802FCA04 (--$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_972eb0dc282b208b51caf12b596b98.c)
 *     ?ClearPushedOpacityFromGridAncestors@@YAJPEAVElement@DirectUI@@@Z @ 0x1802FDDA4 (-ClearPushedOpacityFromGridAncestors@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::_ScheduleCrossfades(CElementAnimationGroup *this)
{
  unsigned int *v1; // rax
  unsigned int v2; // esi
  void *v4; // rdx
  unsigned int *v5; // rax
  unsigned int v6; // edx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // edi
  unsigned int v11; // ebx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v15; // ebx
  _QWORD *v16; // rcx
  struct HGADGET__ *v17; // rax
  bool v18; // r15
  int v19; // eax
  __int64 v20; // r9
  void *v21; // rdx
  __int64 v23; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v26; // [rsp+60h] [rbp-9h] BYREF
  __int128 v27; // [rsp+70h] [rbp+7h]
  int *v28; // [rsp+80h] [rbp+17h]
  __int128 v29; // [rsp+88h] [rbp+1Fh] BYREF
  int *v30; // [rsp+98h] [rbp+2Fh]
  int v31; // [rsp+D0h] [rbp+67h] BYREF
  int v32; // [rsp+D8h] [rbp+6Fh] BYREF
  int *v33; // [rsp+E0h] [rbp+77h] BYREF

  v1 = (unsigned int *)*((_QWORD *)this + 26);
  v2 = 0;
  v31 = 0;
  if ( v1 && *v1 )
  {
    v32 = 0;
    v31 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
            (__int64)&v23,
            *v1,
            1);
    if ( v31 < 0 )
      goto LABEL_34;
    v5 = (unsigned int *)*((_QWORD *)this + 26);
    v6 = 0;
    if ( v5 )
      v6 = *v5;
    v7 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           (__int64)&v25,
           v6,
           1);
    v31 = v7;
    if ( v7 < 0 )
      goto LABEL_34;
    *(_QWORD *)&v27 = &v23;
    *((_QWORD *)&v27 + 1) = &v25;
    v28 = &v32;
    v8 = *((_QWORD *)this + 26);
    if ( v8 )
    {
      v29 = v27;
      v30 = v28;
      SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::CROSSFADE_PARAMS,bool,_lambda_972eb0dc282b208b51caf12b596b98ee_>(
        v8,
        (__int64)&v29);
      v7 = v31;
    }
    if ( !*((_DWORD *)this + 6) || v32 == 1 )
    {
      v10 = 0;
      v11 = 0;
      do
      {
        if ( v11 >= ((unsigned int)v23 & 0xFFFFFFF) )
          break;
        v12 = v24;
        if ( (v23 & 0x10000000) != 0 )
          v12 = (_QWORD *)v24[0];
        v10 = ClearPushedOpacityFromGridAncestors((struct DirectUI::Element *)v12[v11]);
        if ( v10 >= 0 )
        {
          v13 = v24;
          if ( (v23 & 0x10000000) != 0 )
            v13 = (_QWORD *)v24[0];
          DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v13[v11]);
          SetGadgetFlags(DisplayNode, 0x4000LL, 0x4000LL);
        }
        ++v11;
      }
      while ( v10 >= 0 );
      v15 = 0;
      if ( v10 >= 0 )
      {
        while ( v15 < ((unsigned int)v25 & 0xFFFFFFF) )
        {
          v16 = &v26;
          if ( (v25 & 0x10000000) != 0 )
            v16 = v26;
          v17 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v16[v15]);
          SetGadgetFlags(v17, 0x4000LL, 0x4000LL);
          ++v15;
        }
      }
      LOBYTE(v8) = 1;
      ChangeCurrentAnimationScenario(v8, &unk_18068F2B0);
      v18 = v32 == 1;
      v19 = DirectUI::DuiPVLLauncherTrigger::EnsureObject((void **)this + 5);
      if ( v19 >= 0 )
      {
        LOBYTE(v20) = 1;
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, __int64, _BYTE, _BYTE, bool, int **))(**((_QWORD **)this + 5) + 96LL))(
                *((_QWORD *)this + 5),
                &v23,
                &v25,
                v20,
                0,
                0,
                v18,
                &v33);
      }
      v31 = v19;
      ChangeCurrentAnimationScenario(0LL, &unk_18068F2B0);
      if ( v31 < 0 )
        goto LABEL_34;
      v7 = CSet<unsigned int>::Add((__int64 *)this + 22, (__int64)&v33);
      v31 = v7;
    }
    else
    {
      v9 = *((_QWORD *)this + 26);
      if ( v9 )
      {
        v33 = &v31;
        SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::CROSSFADE_PARAMS,bool,_lambda_4ed6d0c936efeda93e9c9aec7a93f612_>(
          v9,
          (__int64)&v33);
        v7 = v31;
      }
    }
    if ( v7 >= 0 && v32 == 2 )
      (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 34) + 24LL))(*((_QWORD *)this + 34), &v25);
LABEL_34:
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)&v25,
      v4);
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)&v23,
      v21);
    return (unsigned int)v31;
  }
  return v2;
}
