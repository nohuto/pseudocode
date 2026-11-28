/*
 * XREFs of ?AddNewItem@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagSIZE@@@Z @ 0x1805C68F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$s_EnumAdaptor@V_lambda_9b0f45ef4b409cdd22bcf36326226155_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9b0f45ef4b409cdd22bcf36326226155_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805C5FD0 (--$s_EnumAdaptor@V_lambda_9b0f45ef4b409cdd22bcf36326226155_@@@-$CSimpleHashTable@PEAUIGroupBound.c)
 *     ??$s_EnumAdaptor@V_lambda_6b0d29f7f2c5e307340850ba17dc07c7_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6b0d29f7f2c5e307340850ba17dc07c7_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805CE5AC (--$s_EnumAdaptor@V_lambda_6b0d29f7f2c5e307340850ba17dc07c7_@@@-$CSimpleHashTable@PEAUIGroupBound.c)
 */

__int64 __fastcall CItemLayoutResolver::AddNewItem(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagSIZE *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // edi
  __int64 v12; // rdi
  int v13; // edx
  __int64 v14; // rbx
  __int64 v15; // rax
  _BYTE v17[16]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF

  v6 = 1LL;
  if ( *((_QWORD *)this + 24) )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *((_DWORD *)this + 45) )
        break;
      v8 = *((_QWORD *)this + 24);
      if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
        v6 = (unsigned int)CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9b0f45ef4b409cdd22bcf36326226155_>(
                             (__int64)v17,
                             v8 + 8 + 24 * v7,
                             (_QWORD *)(v8 + 16 + 24 * v7));
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (_DWORD)v6 );
  }
  *(struct tagSIZE *)&v18 = *a3;
  v9 = *(_QWORD *)this;
  v19 = 0LL;
  v10 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, __int64))(v9 + 312))(this, v6);
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v10 + 32LL))(v10, &v18, &v19);
  if ( v11 >= 0 )
  {
    v12 = *((_QWORD *)this + 5);
    v18 = v19;
    v11 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int128 *, __int64))(*(_QWORD *)v12 + 152LL))(
            v12,
            a2,
            &v18,
            1LL);
  }
  v13 = 1;
  if ( *((_QWORD *)this + 24) )
  {
    v14 = 0LL;
    do
    {
      if ( (unsigned int)v14 >= *((_DWORD *)this + 45) )
        break;
      v15 = *((_QWORD *)this + 24);
      if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
        v13 = CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6b0d29f7f2c5e307340850ba17dc07c7_>(
                v17,
                v15 + 8 + 24 * v14,
                v15 + 16 + 24 * v14);
      v14 = (unsigned int)(v14 + 1);
    }
    while ( v13 );
  }
  return (unsigned int)v11;
}
