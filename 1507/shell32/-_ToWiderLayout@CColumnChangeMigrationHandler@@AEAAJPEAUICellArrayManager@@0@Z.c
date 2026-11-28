/*
 * XREFs of ?_ToWiderLayout@CColumnChangeMigrationHandler@@AEAAJPEAUICellArrayManager@@0@Z @ 0x1805D2F14
 * Callers:
 *     ?MigrateItems@CColumnChangeMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805D2D60 (-MigrateItems@CColumnChangeMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_5122ff2110dc99152fc4bbe2bd5ce362_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_5122ff2110dc99152fc4bbe2bd5ce362_@@@Z @ 0x1805D2978 (--$Enumerate@U_GUID@@_NV_lambda_5122ff2110dc99152fc4bbe2bd5ce362_@@@SimpleHashTableHelpers@@YA_N.c)
 */

__int64 __fastcall CColumnChangeMigrationHandler::_ToWiderLayout(
        CColumnChangeMigrationHandler *this,
        struct ICellArrayManager *a2,
        struct ICellArrayManager *a3)
{
  __int128 v3; // xmm0
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-40h] BYREF
  struct ICellArrayManager **v8; // [rsp+30h] [rbp-30h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  struct ICellArrayManager **v10; // [rsp+50h] [rbp-10h]
  CColumnChangeMigrationHandler *v11; // [rsp+80h] [rbp+20h] BYREF
  struct ICellArrayManager *v12; // [rsp+88h] [rbp+28h] BYREF
  struct ICellArrayManager *v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+98h] [rbp+38h] BYREF

  v13 = a3;
  v12 = a2;
  v11 = this;
  v14 = 0LL;
  v3 = *(_OWORD *)(*(__int64 (__fastcall **)(struct ICellArrayManager *))(*(_QWORD *)a2 + 40LL))(a2);
  v4 = *(_QWORD *)v12;
  v7 = v3;
  LODWORD(v11) = (*(__int64 (__fastcall **)(struct ICellArrayManager *, __int128 *, __int64 *))(v4 + 96))(
                   v12,
                   &v7,
                   &v14);
  v5 = (unsigned int)v11;
  if ( (int)v11 >= 0 )
  {
    *(_QWORD *)&v7 = &v11;
    *((_QWORD *)&v7 + 1) = &v12;
    v8 = &v13;
    if ( v14 )
    {
      v9 = v7;
      v10 = v8;
      SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_5122ff2110dc99152fc4bbe2bd5ce362_>(v14, (__int64)&v9);
      v5 = (unsigned int)v11;
    }
  }
  CSet<_GUID>::~CSet<_GUID>((void **)&v14);
  return v5;
}
