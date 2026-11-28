/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18014FB4C
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18014EEE0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1802C284C (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18014F8C8 (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B85B0 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?Release@?$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ @ 0x1801D5970 (-Release@-$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x180235568 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x18027C558 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x1802CB398 (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1802CB558 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1802CBBCC (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1802CCF14 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1802CEE90 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     WPP_SF_SDD @ 0x1802D1604 (WPP_SF_SDD.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDBurn_OnDeviceAdded(unsigned int a1)
{
  unsigned int v1; // r15d
  int IsIMAPISupported; // ebx
  unsigned int v4; // esi
  int DiscMaster; // ebx
  unsigned int v6; // r8d
  const unsigned __int16 *v7; // r9
  int v8; // edi
  unsigned int v9; // r14d
  int v10; // r8d
  int v11; // ecx
  unsigned int v12; // r10d
  int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // r10d
  int v16; // edx
  unsigned __int16 *v17; // rcx
  struct IDiscRecorder2 *v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-C0h]
  struct IEnumVARIANT *v22; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v24[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v25[264]; // [rsp+270h] [rbp+170h] BYREF

  v1 = a1;
  v21 = a1;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      v1,
      IsIMAPISupported);
  if ( !IsIMAPISupported )
    return 0LL;
  v4 = 0;
  ppv[0] = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster(ppv);
  if ( DiscMaster >= 0 )
  {
    v22 = 0LL;
    DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct IEnumVARIANT **))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v22);
    if ( DiscMaster >= 0 )
    {
      ((void (__fastcall *)(struct IEnumVARIANT *))v22->lpVtbl[1].Release)(v22);
      v18 = 0LL;
      if ( !CCDBurn::_GetNextDiscRecorder(v22, &v18) )
      {
        do
        {
          if ( CCDBurn::_GetDiscRecorderVolumeName(v18, v24, v6) >= 0 )
          {
            v20 = 0;
            v19 = 0;
            if ( (int)CCDBurn::_GetDiscRecorderInfo(v18, &v20, &v19) >= 0 )
            {
              v8 = v19;
              v9 = v20;
              CCDBurn::_SetCachedDriveInfo(v24, v20, v19, v7);
              CCDBurn::_SetCachedStagingInfo(v24, 1);
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 33, v10, (unsigned int)v24, v9, v8);
              }
              if ( v8 )
              {
                v11 = 1;
                v12 = 0;
                v13 = 4;
                do
                {
                  v14 = v12 + v11;
                  if ( (v11 & v9) == 0 )
                    v14 = v12;
                  v12 = v14;
                  v11 *= 2;
                  --v13;
                }
                while ( v13 );
                if ( v14 > v4 )
                {
                  DiscMaster = StringCchCopyW(v25, 0x104uLL, v24);
                  v4 = v15;
                }
              }
            }
          }
          ATL::CComPtr<IDiscRecorder2>::Release(&v18);
        }
        while ( !CCDBurn::_GetNextDiscRecorder(v22, &v18) );
        v1 = v21;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  }
  if ( v1 || !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
  {
    if ( v4 )
    {
      v16 = 0;
      v17 = v25;
    }
    else
    {
      v16 = 1;
      v17 = (unsigned __int16 *)&pszStart;
    }
    CCDBurn::_SetDefaultBurnVolumeName(v17, v16);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
  return (unsigned int)DiscMaster;
}
