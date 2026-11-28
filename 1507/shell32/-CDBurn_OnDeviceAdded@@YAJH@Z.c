/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801F1C70
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18014B4C0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801F1ED0 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800FE8BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18014B9AC (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18014BA3C (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x1801F9CDC (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1801F9E90 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1801FA708 (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801FBA1C (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1801FD674 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801FD7A8 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801FDD50 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     WPP_SF_SDD @ 0x180200BAC (WPP_SF_SDD.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 */

__int64 __fastcall CDBurn_OnDeviceAdded(unsigned int a1)
{
  unsigned int v1; // r15d
  int IsIMAPISupported; // ebx
  unsigned int v4; // r14d
  int DiscMaster; // esi
  unsigned int v6; // r8d
  const unsigned __int16 *v7; // r9
  int v8; // ebx
  unsigned int v9; // edi
  int v10; // r8d
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  int v14; // edx
  unsigned __int16 *v15; // rcx
  struct IDiscRecorder2 *i; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-C8h]
  unsigned int v18; // [rsp+44h] [rbp-C4h] BYREF
  int v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IEnumVARIANT *v20; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v22[264]; // [rsp+68h] [rbp-A0h] BYREF
  char v23[528]; // [rsp+278h] [rbp+170h] BYREF

  v1 = a1;
  v17 = a1;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      32LL,
      &WPP_c976f355a055615e20dd04c029177930_Traceguids,
      v1,
      IsIMAPISupported);
  if ( !IsIMAPISupported )
    return 0LL;
  v4 = 0;
  ppv[0] = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster(ppv);
  if ( DiscMaster >= 0 )
  {
    v20 = 0LL;
    DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct IEnumVARIANT **))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v20);
    if ( DiscMaster >= 0 )
    {
      ((void (__fastcall *)(struct IEnumVARIANT *))v20->lpVtbl[1].Release)(v20);
      for ( i = 0LL; !CCDBurn::_GetNextDiscRecorder(v20, &i); ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&i) )
      {
        if ( CCDBurn::_GetDiscRecorderVolumeName(i, v22, v6) >= 0
          && (int)CCDBurn::_GetDiscRecorderInfo(i, &v18, v19) >= 0 )
        {
          v8 = v19[0];
          v9 = v18;
          CCDBurn::_SetCachedDriveInfo(v22, v18, v19[0], v7);
          CCDBurn::_SetCachedStagingInfo(v22, 1);
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_SDD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 33, v10, (unsigned int)v22, v9, v8);
          if ( v8 )
          {
            v11 = 1;
            v12 = 0;
            v13 = 4LL;
            do
            {
              if ( (v11 & v9) != 0 )
                v12 += v11;
              v11 *= 2;
              --v13;
            }
            while ( v13 );
            if ( v12 > v4 )
            {
              DiscMaster = StringCchCopyW(v23, 260LL, (char *)v22);
              v4 = v12;
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&i);
      v1 = v17;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
  }
  if ( v1 || !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
  {
    if ( v4 )
    {
      v14 = 0;
      v15 = (unsigned __int16 *)v23;
    }
    else
    {
      v14 = 1;
      v15 = (unsigned __int16 *)&pvParam;
    }
    CCDBurn::_SetDefaultBurnVolumeName(v15, v14);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(ppv);
  return (unsigned int)DiscMaster;
}
