/*
 * XREFs of ?_ScheduleUpdates@CElementAnimationGroup@@AEAAJXZ @ 0x180300330
 * Callers:
 *     ?UpdateLayout@CElementAnimationGroup@@UEAAJXZ @ 0x1802FE8E0 (-UpdateLayout@CElementAnimationGroup@@UEAAJXZ.c)
 * Callees:
 *     ??$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_94d424cf643e713ed88e33400671284d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_94d424cf643e713ed88e33400671284d_@@@Z @ 0x1802FC97C (--$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_94d424cf643e713ed88e3340067128.c)
 *     ??$s_EnumAdaptor@V_lambda_f71cd0055e1c2875568eaaff42d16f93_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f71cd0055e1c2875568eaaff42d16f93_@@AEBQEAVElement@DirectUI@@AEAUElementUpdate@@@Z @ 0x1802FCEC0 (--$s_EnumAdaptor@V_lambda_f71cd0055e1c2875568eaaff42d16f93_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 */

__int64 __fastcall CElementAnimationGroup::_ScheduleUpdates(CElementAnimationGroup *this)
{
  _DWORD *v1; // rax
  __int64 v3; // rcx
  bool v4; // zf
  int v5; // edx
  __int64 v6; // rdi
  __int64 v7; // rax
  CElementAnimationGroup **v9; // [rsp+30h] [rbp+8h] BYREF
  CElementAnimationGroup *v10; // [rsp+38h] [rbp+10h] BYREF
  CElementAnimationGroup ***v11; // [rsp+40h] [rbp+18h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 26);
  if ( v1 && *v1 > 1u )
  {
    v3 = *((_QWORD *)this + 26);
    v9 = (CElementAnimationGroup **)this;
    SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::CROSSFADE_PARAMS,bool,_lambda_94d424cf643e713ed88e33400671284d_>(
      v3,
      (__int64)&v9);
  }
  v4 = *((_QWORD *)this + 11) == 0LL;
  v9 = &v10;
  v5 = 1;
  v10 = this;
  v11 = &v9;
  if ( !v4 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *((_DWORD *)this + 19) )
        break;
      v7 = *((_QWORD *)this + 11);
      if ( *(_DWORD *)(v7 + 72 * v6) == 1 )
        v5 = CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f71cd0055e1c2875568eaaff42d16f93_>(
               &v11,
               (struct DirectUI::Element **)(v7 + 8 + 72 * v6),
               (const struct ElementUpdate *)(v7 + 16 + 72 * v6));
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 );
  }
  return 0LL;
}
