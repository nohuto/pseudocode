/*
 * XREFs of sub_1805A2784 @ 0x1805A2784
 * Callers:
 *     ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x1800FBA50 (--$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPi.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??0CAppEntrySearch@@QEAA@PEBG@Z @ 0x1800FAC18 (--0CAppEntrySearch@@QEAA@PEBG@Z.c)
 *     ?_GetAppID@CAppEnumerator@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800FAD74 (-_GetAppID@CAppEnumerator@@AEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ClearStartMenuItem @ 0x1800FB950 (ClearStartMenuItem.c)
 *     ??$FindEx@VCompareByAppID@CAppEntryBase@@@?$CTSimpleFixedArray@PEAVCAppEntryBase@@VCompareByUAInfo@1@@@QEBAJAEBVCompareByAppID@CAppEntryBase@@AEBQEAV2@PEA_K_K@Z @ 0x1800FB9C4 (--$FindEx@VCompareByAppID@CAppEntryBase@@@-$CTSimpleFixedArray@PEAVCAppEntryBase@@VCompareByUAIn.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$_InsertAt@AEBQEAVCAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAJAEBQEAVCAppEntryBase@@_K@Z @ 0x1802180B8 (--$_InsertAt@AEBQEAVCAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x180457440 (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ??_GCPinnedListAppEntry@@QEAAPEAXI@Z @ 0x1805A2BBC (--_GCPinnedListAppEntry@@QEAAPEAXI@Z.c)
 *     ?CreateFromIDList@CPinnedListAppEntry@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1805A2CD4 (-CreateFromIDList@CPinnedListAppEntry@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 */

void __fastcall sub_1805A2784(CAppEnumerator **a1, const ITEMIDLIST *a2)
{
  char v4; // r15
  unsigned __int16 *v5; // r14
  CAppEnumerator *v6; // rcx
  int AppID; // eax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  int *v11; // rcx
  unsigned __int64 v12; // rbx
  int v13; // r8d
  _DWORD *v14; // rax
  unsigned int v15; // edx
  _DWORD *v16; // rbx
  char HasLength; // al
  const unsigned __int16 *v18; // r8
  CAppEnumerator *v19; // rax
  unsigned __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  void ***v21; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  void **v26; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v27; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v28[264]; // [rsp+F0h] [rbp-10h] BYREF

  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, v28, 0x104u, 0LL) >= 0 )
  {
    v23 = 0LL;
    v4 = 0;
    v24 = 0LL;
    v5 = 0LL;
    v25 = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v6 = *a1;
      v24 = -1LL;
      v25 = -1LL;
      AppID = CAppEnumerator::_GetAppID(v6, (struct IShellItem *)ppv, &v23);
      v5 = v23;
      if ( AppID >= 0 )
      {
        CAppEntrySearch::CAppEntrySearch((CAppEntrySearch *)&v26, v23);
        v8 = (_QWORD *)((char *)*a1 + 16);
        v21 = &v26;
        if ( (int)CTSimpleFixedArray<CAppEntryBase *,CAppEntryBase::CompareByUAInfo>::FindEx<CAppEntryBase::CompareByAppID>(
                    v8,
                    v9,
                    &v21,
                    &v20) >= 0 )
        {
          v10 = v20;
          if ( v20 < *((_QWORD *)*a1 + 3) )
          {
            v11 = (int *)a1[1];
            v12 = *(_QWORD *)(*((_QWORD *)*a1 + 2) + 8 * v20);
            v13 = *v11 - 1;
            v20 = v12;
            if ( v10 < v13 )
              *v11 = v13;
            if ( (int)CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
                        (_QWORD *)*a1 + 2,
                        v10) >= 0
              && (int)CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_InsertAt<CAppEntryBase * const &>(
                        (_QWORD *)*a1 + 2,
                        &v20,
                        *(_DWORD *)a1[1] - 1) >= 0 )
            {
              v4 = 1;
              *(_DWORD *)(v12 + 80) = ++*(_DWORD *)a1[1];
            }
          }
        }
        v26 = &CAppEntryBase::`vftable';
        ClearStartMenuItem(&v27);
      }
    }
    v14 = operator new((DirectUI *)0xB8, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v14;
    if ( v14 )
    {
      v14[20] = -1;
      *((_BYTE *)v14 + 84) = 0;
      memset_0(v14 + 22, 0, 0x24uLL);
      memset_0(v16 + 2, 0, 0x48uLL);
      v16[17] = -1;
      *(_QWORD *)v16 = &CPinnedListAppEntry::`vftable';
      *((_QWORD *)v16 + 16) = 0LL;
      *((_QWORD *)v16 + 17) = 0LL;
      *((_QWORD *)v16 + 18) = 0LL;
      *((_QWORD *)v16 + 19) = 0LL;
      *((_QWORD *)v16 + 20) = 0LL;
      *((_QWORD *)v16 + 21) = 0LL;
      *((_QWORD *)v16 + 22) = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      if ( !v4 )
      {
        HasLength = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v23);
        v18 = v28;
        if ( HasLength )
          v18 = v5;
        if ( CPinnedListAppEntry::CreateFromIDList(
               (CPinnedListAppEntry *)v16,
               (const struct _ITEMIDLIST_ABSOLUTE *)a2,
               v18) >= 0 )
        {
          v19 = a1[1];
          v20 = (unsigned __int64)v16;
          if ( (int)CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_InsertAt<CAppEntryBase * const &>(
                      (_QWORD *)*a1 + 2,
                      &v20,
                      *(_DWORD *)v19 - 1) >= 0 )
          {
            v16[20] = *(_DWORD *)a1[1];
            v16 = 0LL;
            ++*(_DWORD *)a1[1];
          }
        }
      }
      if ( v16 )
        CPinnedListAppEntry::`scalar deleting destructor'((CPinnedListAppEntry *)v16, v15);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  }
}
