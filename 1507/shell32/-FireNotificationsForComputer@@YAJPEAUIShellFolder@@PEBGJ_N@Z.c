/*
 * XREFs of ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x18036045C
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180368E50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180360A58 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180364688 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     WPP_SF_DSS @ 0x1803693D0 (WPP_SF_DSS_ea_1803693D0.c)
 *     ConvertIDListEnumMode @ 0x1804F44D0 (ConvertIDListEnumMode.c)
 */

__int64 __fastcall FireNotificationsForComputer(struct IShellFolder *a1, const unsigned __int16 *a2, LONG a3, char a4)
{
  const wchar_t *v7; // rax
  HRESULT Instance; // r14d
  unsigned int v9; // esi
  LPVOID v10; // r14
  unsigned __int16 *v11; // r8
  void *v12; // rbx
  int v14; // [rsp+40h] [rbp-C0h]
  LPCVOID dwItem1; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  LPCVOID v19; // [rsp+68h] [rbp-98h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v22[528]; // [rsp+80h] [rbp-80h] BYREF

  pv = a1;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
  {
    v7 = L"ONLINE";
    if ( !a4 )
      v7 = L"OFFLINE";
    WPP_SF_DSS(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      214,
      (unsigned int)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      a3,
      (__int64)a2,
      (__int64)v7);
  }
  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, const unsigned __int16 *, _QWORD, _DWORD, __int64 *))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 L"ShellPublishing",
                 a2,
                 0LL,
                 0,
                 &v18);
    if ( Instance >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v21);
      Instance = v14;
      if ( v14 >= 0 )
      {
        v9 = 0;
        if ( v21 )
        {
          v10 = pv;
          do
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL))(
                   v18,
                   v9,
                   &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                   &v17) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v17 + 32LL))(v17, v22, 260LL) >= 0
                && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 56LL))(v17, &pv) >= 0 )
              {
                if ( (int)GetIDListAndUserFromPayload(v10, a2, v22, pv, 2 - (unsigned int)(a4 != 0), &dwItem1, 0LL) >= 0 )
                {
                  v12 = (void *)dwItem1;
                  TraceIDList(L"Sending shell notification to ", (LPCITEMIDLIST)dwItem1, v11);
                  SHChangeNotify(a3, 0, v12, 0LL);
                  if ( (int)ConvertIDListEnumMode(1LL, v12, &v19) >= 0 )
                  {
                    SHChangeNotify(a3, 0, v19, 0LL);
                    CoTaskMemFree((LPVOID)v19);
                  }
                  CoTaskMemFree(v12);
                }
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            ++v9;
          }
          while ( v9 < v21 );
          Instance = v14;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
