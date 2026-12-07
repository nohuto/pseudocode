/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YAJH@Z
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z
 *     ?Release@?$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Dd
 *     WPP_SF_SDD
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDBurn_OnDeviceAdded(int a1)
{
  int v1; // r15d
  int IsIMAPISupported; // ebx
  unsigned int v4; // esi
  int DiscMaster; // ebx
  const unsigned __int16 *v6; // r9
  int v7; // edi
  unsigned int v8; // r14d
  __int64 v9; // r8
  int v10; // ecx
  unsigned int v11; // r10d
  int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // r10d
  int v15; // edx
  unsigned __int16 *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+28h] [rbp-D8h]
  struct IDiscRecorder2 *v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  int v22; // [rsp+40h] [rbp-C0h]
  struct IEnumVARIANT *v23; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v26[264]; // [rsp+270h] [rbp+170h] BYREF

  v1 = a1;
  v22 = a1;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      v1,
      IsIMAPISupported);
  }
  if ( !IsIMAPISupported )
  {
    return 0LL;
  }
  v4 = 0;
  ppv[0] = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster(ppv);
  if ( DiscMaster >= 0 )
  {
    v23 = 0LL;
    DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct IEnumVARIANT **))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v23);
    if ( DiscMaster >= 0 )
    {
      ((void (__fastcall *)(struct IEnumVARIANT *))v23->lpVtbl->Reset)(v23);
      v19 = 0LL;
      if ( !(unsigned int)CCDBurn::_GetNextDiscRecorder(v23, &v19) )
      {
        do
        {
          if ( (int)CCDBurn::_GetDiscRecorderVolumeName(v19, v25) >= 0 )
          {
            v21 = 0;
            v20 = 0;
            if ( (int)CCDBurn::_GetDiscRecorderInfo(v19, &v21, &v20) >= 0 )
            {
              v7 = v20;
              v8 = v21;
              CCDBurn::_SetCachedDriveInfo(v25, v21, v20, v6);
              CCDBurn::_SetCachedStagingInfo(v25, 1);
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                LODWORD(v18) = v7;
                LODWORD(v17) = v8;
                WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, v9, v25, v17, v18);
              }
              if ( v7 )
              {
                v10 = 1;
                v11 = 0;
                v12 = 4;
                do
                {
                  v13 = v11 + v10;
                  if ( (v10 & v8) == 0 )
                  {
                    v13 = v11;
                  }
                  v11 = v13;
                  v10 *= 2;
                  --v12;
                }
                while ( v12 );
                if ( v13 > v4 )
                {
                  DiscMaster = StringCchCopyW(v26, 0x104uLL, v25);
                  v4 = v14;
                }
              }
            }
          }
          ATL::CComPtr<IDiscRecorder2>::Release(&v19);
        }
        while ( !(unsigned int)CCDBurn::_GetNextDiscRecorder(v23, &v19) );
        v1 = v22;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
  }
  if ( v1 || !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
  {
    if ( v4 )
    {
      v15 = 0;
      v16 = v26;
    }
    else
    {
      v15 = 1;
      v16 = (unsigned __int16 *)&pszStart;
    }
    CCDBurn::_SetDefaultBurnVolumeName((const BYTE *)v16, v15);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
  return (unsigned int)DiscMaster;
}
