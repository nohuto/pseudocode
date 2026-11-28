/*
 * XREFs of ?_OnAutoAnimateTiles_DelayedNotificationEnumCallback@CTickle@@AEAA_NIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@0@Z @ 0x1802F14BC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_5c7af5f39ac3aa0e713c049b6db662a2_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5c7af5f39ac3aa0e713c049b6db662a2_@@AEBIAEA_N@Z @ 0x1802F079C (--$s_EnumAdaptor@V_lambda_5c7af5f39ac3aa0e713c049b6db662a2_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?_GetFreezeAutoTickle@CTickle@@AEAAJPEBGPEAH@Z @ 0x1802F1084 (-_GetFreezeAutoTickle@CTickle@@AEAAJPEBGPEAH@Z.c)
 *     ?_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z @ 0x1802F11C0 (-_IsAnimatableTile@CTickle@@AEAAJIPEA_N@Z.c)
 */

char __fastcall CTickle::_OnAutoAnimateTiles_DelayedNotificationEnumCallback(
        CTickle *this,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rdi
  CTickle *v10; // rcx
  void *v11; // r8
  int FreezeAutoTickle; // r15d
  __int64 v13; // rdx
  unsigned int *v14; // rdx
  __int64 v15; // rdx
  unsigned int *v16; // rdx
  int v18; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-8h] BYREF
  int v20; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v21; // [rsp+78h] [rbp+48h] BYREF

  v21 = a2;
  v4 = *(_QWORD *)this;
  v18 = 0;
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  CoTaskMemFree(0LL);
  if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, a2, &pv) < 0 )
    goto LABEL_14;
  FreezeAutoTickle = CTickle::_GetFreezeAutoTickle(v10, (const unsigned __int16 *)pv, &v20);
  if ( FreezeAutoTickle < 0 )
    goto LABEL_14;
  if ( v20 )
  {
    if ( (int)CSet<unsigned int>::Contains((__int64 *)this + 22, (__int64)&v21) < 0 )
      (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)this + 88LL))(*(_QWORD *)this, pv);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, LPVOID, int *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, pv, &v18);
    if ( (v18 & 4) != 0 )
    {
      v13 = a3[1];
      if ( v13 != a3[3]
        || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                  (__int64)a3,
                  v13 + 1,
                  v11) >= 0 )
      {
        v14 = (unsigned int *)(*a3 + 4 * a3[1]++);
        if ( v14 )
          *v14 = a2;
      }
    }
    else if ( (v18 & 8) == 0 )
    {
      FreezeAutoTickle = -2147467259;
    }
  }
  if ( FreezeAutoTickle < 0 )
  {
LABEL_14:
    v15 = a4[1];
    if ( v15 != a4[3]
      || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                (__int64)a4,
                v15 + 1,
                v11) >= 0 )
    {
      v16 = (unsigned int *)(*a4 + 4 * a4[1]++);
      if ( v16 )
        *v16 = a2;
    }
    if ( (int)CTickle::_IsAnimatableTile((__int64 **)this, a2, (bool *)&v20) >= 0 && (_BYTE)v20 )
      CSet<unsigned int>::Add((__int64 *)this + 22, (__int64)&v21);
  }
  CoTaskMemFree(pv);
  return 1;
}
