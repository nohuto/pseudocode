/*
 * XREFs of ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800D1404
 * Callers:
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800CAD40 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800D0A40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800ABD34 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ILIsHiddenEqual @ 0x1800B0314 (ILIsHiddenEqual.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E7C24 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CChangeNotify::RemoveAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CAnyAlias *a3)
{
  CIDLTree *v4; // rcx
  unsigned int v6; // r12d
  _QWORD *v7; // rsi
  _WORD *v8; // r15
  _WORD *v9; // rbp
  int v10; // eax
  __int64 v11; // r14
  int v12; // edi
  _WORD *v13; // rcx
  int v14; // r10d
  unsigned int v15; // edx
  _WORD *v16; // r8
  int v17; // r9d
  int v18; // ecx
  int v19; // eax
  int SecuritySet; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+38h] [rbp-50h] BYREF

  v4 = (CIDLTree *)*((_QWORD *)this + 7);
  v6 = 0;
  if ( v4 )
  {
    SecuritySet = CIDLTree::RemoveData(v4, a2, (__int64)a3);
    v6 = SecuritySet;
    if ( SecuritySet >= 0 )
    {
      v7 = 0LL;
      while ( 1 )
      {
        if ( v7 )
        {
          v7 = (_QWORD *)*v7;
        }
        else
        {
          if ( this == (CChangeNotify *)-80LL )
            return (unsigned int)SecuritySet;
          v7 = (_QWORD *)*((_QWORD *)this + 10);
        }
        if ( !v7 )
          return (unsigned int)SecuritySet;
        v8 = (_WORD *)v7[12];
        v9 = (_WORD *)*((_QWORD *)a3 + 1);
        v24 = 0LL;
        v10 = STORAGE_SHGetDesktopFolderWorker(&v24);
        v11 = v24;
        v12 = v10;
        if ( v10 >= 0 )
        {
          if ( v9 == v8 )
            goto LABEL_29;
          v13 = v9;
          v14 = 0;
          v15 = 0;
          if ( v9 )
          {
            v15 = 2;
            do
            {
              if ( !*v13 )
                break;
              ++v14;
              v15 += (unsigned __int16)*v13;
              v13 = (_WORD *)((char *)v13 + (unsigned __int16)*v13);
            }
            while ( v13 );
          }
          v16 = v8;
          v17 = 0;
          v18 = 0;
          if ( v8 )
          {
            v18 = 2;
            do
            {
              if ( !*v16 )
                break;
              ++v17;
              v18 += (unsigned __int16)*v16;
              v16 = (_WORD *)((char *)v16 + (unsigned __int16)*v16);
            }
            while ( v16 );
          }
          if ( v14 == v17 && v15 == v18 && !memcmp_0(v9, v8, v15) )
          {
LABEL_29:
            v12 = 0;
          }
          else
          {
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
                   v11,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v23) < 0 )
            {
              v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _WORD *, _WORD *))(*(_QWORD *)v11 + 56LL))(
                      v11,
                      0LL,
                      v9,
                      v8);
            }
            else
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
              v19 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, _WORD *))(*(_QWORD *)v11 + 56LL))(
                      v11,
                      0x10000000LL,
                      v9,
                      v8);
            }
            v11 = v24;
            v12 = v19;
          }
        }
        if ( v11 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        if ( !v12 && ILIsHiddenEqual((__int64)v9, (__int64)v8, -1) )
          CAnyAlias::Deactivate((CAnyAlias *)(v7 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)a3 + 1));
      }
    }
  }
  return v6;
}
