/*
 * XREFs of ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18036657C
 * Callers:
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x180366278 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035F1B8 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x18035F2B4 (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18035F32C (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$_InsertAt@AEBQEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBQEAG_K@Z @ 0x18035F428 (--$_InsertAt@AEBQEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCase.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::_InitializeMembers(
        CUserFilesDescriptionEnum *this,
        struct IHomeGroupStatus *a2)
{
  int v3; // eax
  int v4; // r14d
  unsigned int i; // r15d
  __int64 v6; // rdx
  void *v7; // rdi
  bool v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-10h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IHomeGroupStatus *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0xCEu,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v3);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v15);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v15; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
               v13,
               i,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v14) >= 0 )
        {
          v10 = v14;
          if ( v14 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
          CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
            &v10,
            (__int64)L"DomainJoined",
            &v9);
          if ( !v9
            && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                      &v10,
                      (__int64)L"ComputerName",
                      (unsigned __int16 **)&pv) >= 0 )
          {
            v7 = pv;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
            {
              WPP_SF_S(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0xCCu,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                (const wchar_t *)pv);
            }
            CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              (_QWORD *)this + 4,
              v6,
              (LPCWCH *)&pv,
              &v12);
            if ( (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * const &>(
                        (_QWORD *)this + 4,
                        &pv,
                        v12) < 0 )
            {
              CoTaskMemFree(v7);
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
              {
                WPP_SF_S(
                  *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                  0xCDu,
                  (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                  (const wchar_t *)v7);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v10);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v4;
}
