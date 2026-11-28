/*
 * XREFs of ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180028A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180026808 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z @ 0x1800282B4 (--0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180028C78 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ @ 0x180028CB4 (-_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x1800291CC (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014E1F8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_Add@AEBUCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBUCompactItem@@PEA_K@Z @ 0x1801DF45C (--$_Add@AEBUCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompact.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180227AA8 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$SortEx@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBVCCompareCompactItem@@@Z @ 0x1804AA7CC (--$SortEx@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804AAB50 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJ_K0@Z @ 0x1804AB130 (-_EnsureCapacity@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompactItem@@@@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::Compact(CRecycleBinBase *this)
{
  int v3; // ebx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  _BYTE v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[40]; // [rsp+28h] [rbp-D8h] BYREF
  struct IFileOperation *v9; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID *v11; // [rsp+60h] [rbp-A0h]
  __int64 v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  _BYTE v14[24]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v15[260]; // [rsp+98h] [rbp-68h] BYREF
  struct _WIN32_FIND_DATAW v16; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v3 = 1;
  CRecycleBinBase::_CheckAndRefreshSetting(this);
  if ( (unsigned int)CRecycleBinBase::_CheckAndResetNeedToPurge(this) && CRecycleBinBase::_ShouldCompact(this) )
  {
    pv = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
           &pv,
           10LL);
    if ( v3 >= 0 )
    {
      CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v8, this, 64);
      memset_0(v14, 0, 0x220uLL);
      memset_0(&v16, 0, sizeof(v16));
      while ( (int)CRecycleBinBaseEnum::NextCompactData((CRecycleBinBaseEnum *)v8, (struct CompactData *)v14, &v16) >= 0 )
      {
        if ( (int)StringCchCopyW(v15, 0x104uLL, v16.cFileName) >= 0 )
          CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_Add<CompactItem const &>(
            &pv,
            v14);
      }
      v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::SortEx<CCompareCompactItem>(
             &pv,
             v7);
      if ( v3 >= 0 )
      {
        v4 = 0LL;
        v5 = 0LL;
        if ( v11 )
        {
          do
          {
            if ( v4 > *((_QWORD *)this + 11) )
              break;
            v4 += *((_QWORD *)pv + 68 * v5++ + 1);
          }
          while ( v5 < (unsigned __int64)v11 );
        }
        v6 = v5 - 1;
        if ( v4 <= *((_QWORD *)this + 11) )
          v6 = v5;
        v3 = 0;
        if ( v6 < (unsigned __int64)v11 )
        {
          v9 = 0LL;
          v3 = SHCreateFileOperation(0LL, 0x414u, v11, (void **)&v9);
          if ( v3 >= 0 )
          {
            while ( v6 < (unsigned __int64)v11 )
              CRecycleBinBase::_AddPurgeItem(this, (const unsigned __int16 *)pv + 272 * v6++ + 12, v9);
            ((void (__fastcall *)(struct IFileOperation *))v9->lpVtbl->PerformOperations)(v9);
            ((void (__fastcall *)(struct IFileOperation *))v9->lpVtbl->Release)(v9);
          }
        }
      }
      CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v8);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
