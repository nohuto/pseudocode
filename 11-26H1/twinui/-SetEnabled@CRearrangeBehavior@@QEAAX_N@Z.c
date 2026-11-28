/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x180250440
 * Callers:
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180257410 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18024F6F0 (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, char a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 110) != a2 )
  {
    *((_BYTE *)this + 110) = a2;
    v3 = 0LL;
    if ( a2 )
    {
      v4 = *(_QWORD *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                        (_lambda_aec159daf75c9a566e43618f77172940_ *)&v10,
                        this);
      if ( *((_QWORD *)this + 10) )
      {
        v5 = (v4 + 16) & -(__int64)(v4 != 0);
        do
        {
          v6 = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v3);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, v5);
          ++v3;
        }
        while ( v3 < *((_QWORD *)this + 10) );
      }
    }
    else
    {
      v7 = *(_QWORD *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                        (_lambda_aec159daf75c9a566e43618f77172940_ *)&v10,
                        this);
      if ( *((_QWORD *)this + 10) )
      {
        v8 = (v7 + 16) & -(__int64)(v7 != 0);
        do
        {
          v9 = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v3);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, v8);
          ++v3;
        }
        while ( v3 < *((_QWORD *)this + 10) );
      }
      CRearrangeBehavior::CancelActiveRearrange(this);
    }
  }
}
