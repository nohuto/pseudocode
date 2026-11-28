/*
 * XREFs of ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805D0BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805C7F24 (-RemoveAll@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefau.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C9794 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_2b316ce543eb174ea2b1f685b71f2425_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2b316ce543eb174ea2b1f685b71f2425_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D05A4 (--$s_EnumAdaptor@V_lambda_2b316ce543eb174ea2b1f685b71f2425_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ??$s_EnumAdaptor@V_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D05E4 (--$s_EnumAdaptor@V_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ??$s_EnumAdaptor@V_lambda_ef05a863445ea79c68debd6f0c37db0f_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ef05a863445ea79c68debd6f0c37db0f_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D0794 (--$s_EnumAdaptor@V_lambda_ef05a863445ea79c68debd6f0c37db0f_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ?_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ @ 0x1805D1E50 (-_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ.c)
 *     ?_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z @ 0x1805D2008 (-_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CCellArrayManager::AbandonChanges(CCellArrayManager *this)
{
  __int128 v2; // xmm6
  bool v3; // zf
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  _DWORD *v10; // rsi
  _DWORD *v11; // rax
  char v12; // si
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  unsigned int v17; // eax
  __int64 v19[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v20; // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-2Ch]
  int v23; // [rsp+48h] [rbp-28h]
  __int64 v24; // [rsp+50h] [rbp-20h]
  CCellArrayManager *v25; // [rsp+A0h] [rbp+30h] BYREF
  CCellArrayManager *v26; // [rsp+A8h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v21 = 0;
    v23 = 0;
    v24 = 0LL;
    v2 = 0LL;
    v3 = *((_QWORD *)this + 14) == 0LL;
    v4 = 1;
    v19[1] = (__int64)&v21;
    v19[0] = (__int64)this;
    v22 = 31;
    if ( !v3 )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= *((_DWORD *)this + 25) )
          break;
        v6 = *((_QWORD *)this + 14);
        if ( *(_DWORD *)(v6 + 36 * v5) == 1 )
          v4 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_>(
                 v19,
                 v6 + 4 + 36 * v5,
                 (__int128 *)(v6 + 20 + 36 * v5));
        v5 = (unsigned int)(v5 + 1);
      }
      while ( v4 );
    }
    v3 = *((_QWORD *)this + 10) == 0LL;
    v7 = 1LL;
    v25 = this;
    if ( !v3 )
    {
      v8 = 0LL;
      do
      {
        if ( (unsigned int)v8 >= *((_DWORD *)this + 17) )
          break;
        v9 = *((_QWORD *)this + 10);
        if ( *(_DWORD *)(v9 + 36 * v8) == 1 )
          v7 = (unsigned int)CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_2b316ce543eb174ea2b1f685b71f2425_>(
                               (__int64 *)&v25,
                               v9 + 4 + 36 * v8);
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (_DWORD)v7 );
    }
    v10 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 40LL))(
                      *((_QWORD *)this + 6),
                      v7);
    v11 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    if ( Geometry::operator==(v11, v10) )
    {
      v12 = 0;
    }
    else
    {
      v12 = 1;
      v2 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    }
    v13 = 1LL;
    v14 = _InterlockedExchange64((volatile __int64 *)this + 6, *((_QWORD *)this + 11));
    v15 = v24;
    *((_QWORD *)this + 11) = v14;
    v26 = this;
    if ( v15 )
    {
      v16 = 0LL;
      do
      {
        if ( (unsigned int)v16 >= v22 )
          break;
        if ( *(_DWORD *)(v15 + 36 * v16) == 1 )
        {
          v17 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ef05a863445ea79c68debd6f0c37db0f_>(
                  &v26,
                  (const struct _GUID *)(v15 + 4 + 36 * v16),
                  (struct tagRECT *)(v15 + 4 * (9 * v16 + 5)));
          v15 = v24;
          v13 = v17;
        }
        v16 = (unsigned int)(v16 + 1);
      }
      while ( (_DWORD)v13 );
    }
    if ( v12 )
    {
      v20 = v2;
      CCellArrayManager::_NotifyCellArrayBoundsChange(this, &v20, v13);
    }
    CCellArrayManager::_ClearCommittedCellArray(this);
    *(_OWORD *)((char *)this + 120) = xmmword_1806BAE18;
    CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&v21);
  }
  return 0LL;
}
