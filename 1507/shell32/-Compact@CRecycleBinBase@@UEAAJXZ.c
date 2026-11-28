/*
 * XREFs of ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180457F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x18002E414 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x18014BE88 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$SortEx@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBVCCompareCompactItem@@@Z @ 0x180457BFC (--$SortEx@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ??$_InternalSetAtIndex@AEBUCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAX_KAEBUCompactItem@@@Z @ 0x180457C84 (--$_InternalSetAtIndex@AEBUCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180458660 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180458F30 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ @ 0x180458FCC (-_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJ_K0@Z @ 0x1804592AC (-_EnsureCapacity@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompactItem@@@@V.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x180459FD0 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     SHCreateFileOperation @ 0x1804E9E74 (SHCreateFileOperation.c)
 */

__int64 __fastcall CRecycleBinBase::Compact(CRecycleBinBase *this)
{
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // r14
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  struct IFileOperation *v11; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  void **v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h]
  CRecycleBinBase *v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v22[260]; // [rsp+98h] [rbp-68h] BYREF
  struct _WIN32_FIND_DATAW v23; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v3 = 1;
  CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
  if ( !(unsigned int)CRecycleBinBase::_CheckAndResetNeedToPurge(this) || !CRecycleBinBase::_ShouldCompact(this) )
    return (unsigned int)v3;
  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
         &pv,
         10LL);
  if ( v3 < 0 )
    goto LABEL_27;
  v20 = -1LL;
  v16 = &CRecycleBinBaseEnum::`vftable';
  v17 = 1;
  v18 = this;
  v19 = 64;
  _InterlockedIncrement((volatile signed __int32 *)this + 37);
  while ( (int)CRecycleBinBaseEnum::NextCompactData((CRecycleBinBaseEnum *)&v16, (struct CompactData *)&v21, &v23) >= 0 )
  {
    if ( (int)StringCchCopyW((char *)v22, 260LL, (char *)v23.cFileName) >= 0 )
    {
      v4 = v13;
      if ( v13 != v15 )
        goto LABEL_12;
      if ( (int)CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
                  &pv,
                  v13 + 1) >= 0 )
      {
        v4 = v13;
LABEL_12:
        v13 = v4 + 1;
        CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_InternalSetAtIndex<CompactItem const &>(
          &pv,
          v4,
          &v21);
      }
    }
  }
  LOBYTE(SecuritySet) = 0;
  v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::SortEx<CCompareCompactItem>(
         (__int64)&pv,
         (__int64)&SecuritySet);
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    if ( v13 )
    {
      v8 = (char *)pv + 8;
      while ( v6 <= *((_QWORD *)this + 11) )
      {
        v6 += *v8;
        ++v7;
        v8 += 68;
        if ( v7 >= v13 )
          goto LABEL_18;
      }
LABEL_19:
      --v7;
    }
    else
    {
LABEL_18:
      if ( v6 > *((_QWORD *)this + 11) )
        goto LABEL_19;
    }
    v3 = 0;
    if ( v7 < v13 )
    {
      v3 = SHCreateFileOperation(0LL, 1044LL, v5, &v11);
      if ( v3 >= 0 )
      {
        if ( v7 < v13 )
        {
          v9 = 544 * v7;
          do
          {
            CRecycleBinBase::_AddPurgeItem(this, (const unsigned __int16 *)((char *)pv + v9 + 24), v11);
            ++v7;
            v9 += 544LL;
          }
          while ( v7 < v13 );
        }
        ((void (__fastcall *)(struct IFileOperation *))v11->lpVtbl->PerformOperations)(v11);
        ((void (__fastcall *)(struct IFileOperation *))v11->lpVtbl->Release)(v11);
      }
    }
  }
  CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)&v16);
LABEL_27:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v3;
}
