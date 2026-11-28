/*
 * XREFs of ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x18033CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802BFC2C (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x18033B3E8 (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x18033B638 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x18033BAB8 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x18033BC64 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ParseDisplayNameChild @ 0x180517C44 (ParseDisplayNameChild.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180553334 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeListWithEntries(CAppListHelper *this)
{
  CAppListHelper *v1; // rsi
  unsigned int v2; // r12d
  volatile int *v3; // rdx
  void *v4; // rdi
  volatile int *v5; // rdx
  __int64 v6; // rcx
  char v7; // r13
  unsigned int v8; // r15d
  __int64 v9; // r14
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // r9
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v12; // rax
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  int inserted; // eax
  unsigned __int16 *v17; // rcx
  void *v18; // rdi
  ITEMIDLIST *v19; // rbx
  __int64 *v21; // [rsp+20h] [rbp-48h]
  unsigned __int64 v22; // [rsp+40h] [rbp-28h] BYREF
  __int64 v23; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 v24[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int16 *v26; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+58h] BYREF
  void *ppv; // [rsp+C8h] [rbp+60h] BYREF

  v1 = this;
  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)v1 + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v4 = ppv;
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v27, v3);
      v21 = &v27;
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)v4 + 24LL))(
             v4,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046) >= 0 )
      {
        v7 = 1;
        v8 = 0;
        do
        {
          if ( v8 >= *((_DWORD *)v1 + 12) )
            break;
          v9 = *((_QWORD *)v1 + 5);
          if ( *(_QWORD *)(v9 + 40LL * v8 + 16) <= 1uLL )
          {
            if ( *(_QWORD *)(v9 + 40LL * v8 + 16) == 1LL
              && (int)ParseDisplayNameChild(
                        v27,
                        (_DWORD)v5,
                        0,
                        **(_QWORD **)(v9 + 40LL * v8 + 8),
                        (_DWORD)v21,
                        (__int64)&v23) >= 0 )
            {
              v19 = (ITEMIDLIST *)v23;
              if ( CAppListHelper::PostMessageW(v1, 0x40Au, 0LL, v23) )
              {
                v19 = 0LL;
                v23 = 0LL;
              }
              else
              {
                v7 = 0;
              }
              ILFree(v19);
            }
          }
          else
          {
            v10 = *(const unsigned __int16 **)(v9 + 40LL * v8);
            v11 = -1LL;
            do
              ++v11;
            while ( v10[v11] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                        v6,
                        (__int64)v5,
                        v10,
                        v11,
                        (__int64)v21,
                        (unsigned __int16 **)&v22) >= 0 )
            {
              v12 = (CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)operator new(
                                                                            0x20uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
              v13 = v12;
              if ( v12 )
              {
                *(_QWORD *)v12 = 0LL;
                *((_QWORD *)v12 + 1) = 0LL;
                *((_QWORD *)v12 + 2) = 0LL;
                *((_QWORD *)v12 + 3) = 0LL;
              }
              else
              {
                v13 = 0LL;
              }
              if ( v13 )
              {
                v14 = 0LL;
                if ( *(_QWORD *)(v9 + 40LL * v8 + 16) )
                {
                  do
                  {
                    if ( (int)GetAppDisplayNameFromAppId(*(PCWSTR *)(*(_QWORD *)(v9 + 40LL * v8 + 8) + 8 * v14), &v26) >= 0 )
                    {
                      CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
                        v13,
                        v15,
                        (PCNZWCH *)&v26,
                        v24);
                      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                                   v13,
                                   &v26,
                                   v24[0]);
                      v17 = v26;
                      if ( inserted >= 0 )
                        v17 = 0LL;
                      v26 = v17;
                      CoTaskMemFree(v17);
                    }
                    v14 = ++v2;
                  }
                  while ( (unsigned __int64)v2 < *(_QWORD *)(v9 + 40LL * v8 + 16) );
                  v1 = this;
                }
                v18 = (void *)v22;
                v2 = 0;
                if ( CAppListHelper::PostMessageW(v1, 0x40Eu, v22, (LPARAM)v13) )
                {
                  v18 = 0LL;
                  v22 = 0LL;
                }
                else
                {
                  v7 = 0;
                  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(v13);
                }
              }
              else
              {
                v18 = (void *)v22;
              }
              CoTaskMemFree(v18);
            }
          }
          ++v8;
        }
        while ( v7 );
      }
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v27, v5);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  CAppListHelper::PostMessageW(v1, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release(v1);
  return 0LL;
}
