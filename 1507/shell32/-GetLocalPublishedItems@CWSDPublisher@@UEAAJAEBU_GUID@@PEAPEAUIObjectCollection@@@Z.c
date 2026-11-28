/*
 * XREFs of ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x180360C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x180361898 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::GetLocalPublishedItems(
        CWSDPublisher *this,
        const struct _GUID *a2,
        struct IObjectCollection **a3)
{
  int v6; // eax
  int v7; // esi
  HRESULT Instance; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // r15d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  void *v15; // rdi
  int ppv; // [rsp+20h] [rbp-50h]
  void *v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  struct IObjectCollection *v20; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = CEnumerableObjectCollection::CreateInstance(4, a2, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x6Au,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v6);
  }
  else
  {
    Instance = CoCreateInstance(
                 &CLSID_PublicationServices,
                 0LL,
                 1u,
                 &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
                 (LPVOID *)SecuritySet);
    v7 = Instance;
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x69u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          Instance);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, char *, _QWORD, _DWORD, __int64 *))(**(_QWORD **)SecuritySet
                                                                                                 + 40LL))(
             *(_QWORD *)SecuritySet,
             L"ShellPublishing",
             (char *)this + 1048,
             0LL,
             0,
             &v19);
      v7 = v9;
      if ( v9 < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x68u,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v9);
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v24);
        v7 = v10;
        if ( v10 < 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            WPP_SF_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x67u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              v10);
          }
        }
        else
        {
          v11 = 0;
          do
          {
            if ( v11 >= v24 )
              break;
            v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int))(*(_QWORD *)v19 + 32LL))(
                    v19,
                    v11,
                    &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                    &v22,
                    ppv);
            v7 = v12;
            if ( v12 < 0 )
            {
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
              {
                ppv = v12;
                WPP_SF_dD(
                  *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                  0x66u,
                  (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                  v11);
              }
            }
            else
            {
              v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v22 + 56LL))(v22, &pv);
              v7 = v13;
              if ( v13 < 0 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                {
                  ppv = v13;
                  WPP_SF_dD(
                    *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                    0x65u,
                    (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                    v11);
                }
              }
              else
              {
                if ( GetObjectCollectionFromMessagePayload(a2, 0LL, (const unsigned __int16 *)pv, &v20) >= 0 )
                {
                  v14 = (*(__int64 (__fastcall **)(void *, struct IObjectCollection *))(*(_QWORD *)v18 + 40LL))(
                          v18,
                          v20);
                  v7 = v14;
                  if ( v14 < 0
                    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                    && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                  {
                    ppv = v14;
                    WPP_SF_dD(
                      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                      0x64u,
                      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                      v11);
                  }
                  ((void (__fastcall *)(struct IObjectCollection *))v20->lpVtbl->Release)(v20);
                }
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            ++v11;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
          {
            v15 = v18;
            *a3 = (struct IObjectCollection *)v18;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v7;
}
