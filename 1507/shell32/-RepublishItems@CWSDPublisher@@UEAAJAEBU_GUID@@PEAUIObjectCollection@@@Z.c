/*
 * XREFs of ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180363D30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803636B0 (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 */

__int64 __fastcall CWSDPublisher::RepublishItems(
        CWSDPublisher *this,
        const struct _GUID *a2,
        struct IObjectCollection *a3)
{
  HRESULT Instance; // eax
  int v6; // esi
  int v7; // eax
  unsigned int v8; // r15d
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wchar_t *v12; // rbx
  wchar_t *v13; // rax
  unsigned __int16 *v14; // rax
  int ppv; // [rsp+20h] [rbp-40h]
  struct IObjectCollection *v17; // [rsp+30h] [rbp-30h] BYREF
  wchar_t *Str; // [rsp+38h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-Ch] BYREF

  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
               (LPVOID *)SecuritySet);
  v6 = Instance;
  if ( Instance < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x75u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        Instance);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v22);
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x74u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          v7);
    }
    else
    {
      v8 = 0;
      do
      {
        if ( v8 >= v22 )
          break;
        v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct IObjectCollection **, int))a3->lpVtbl->GetAt)(
               a3,
               v8,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v17,
               ppv);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            ppv = v9;
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x73u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              v8);
          }
        }
        else
        {
          v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))v17->lpVtbl->GetCount)(v17, &v21);
          v6 = v10;
          if ( v21 )
          {
            v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v17->lpVtbl->GetAt)(
                   v17,
                   0LL,
                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v20);
            if ( v6 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, wchar_t **, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(
                      v20,
                      0LL,
                      0LL,
                      &Str,
                      0LL,
                      0LL);
              v6 = v11;
              if ( v11 < 0 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
                {
                  ppv = v11;
                  WPP_SF_dD(
                    *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                    0x71u,
                    (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                    v8);
                }
              }
              else
              {
                v12 = Str;
                v13 = wcschr(Str, 0x5Fu);
                if ( v13 )
                  v14 = v13 + 1;
                else
                  v14 = v12;
                v6 = PublishToAllPublishers(*(struct IPublicationServicesPublisher **)SecuritySet, a2, v17, v14);
                CoTaskMemFree(Str);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
          }
          else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                 && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            ppv = v10;
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x72u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              v8);
          }
          ((void (__fastcall *)(struct IObjectCollection *))v17->lpVtbl->Release)(v17);
        }
        ++v8;
      }
      while ( v6 >= 0 );
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)v6;
}
