/*
 * XREFs of ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x1802461E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800C7250 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x180245E88 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 *     ?set_ClientCertThumb@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x180249364 (-set_ClientCertThumb@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_Discovery@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x18024941C (-set_Discovery@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_Key@Enrollment@@QEAAJAEBU_GUID@@@Z @ 0x180249524 (-set_Key@Enrollment@@QEAAJAEBU_GUID@@@Z.c)
 *     ?set_RootCertThumb@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x18024964C (-set_RootCertThumb@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_SID@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x180249704 (-set_SID@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_SspHyperLink@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x18024980C (-set_SspHyperLink@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 *     ?set_UPN@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x1802498F0 (-set_UPN@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EEDBManager::GetEnrollmentByKey(EEDBManager *this, struct _GUID *a2, struct Enrollment **a3)
{
  struct IUnknown *v6; // rbx
  int v7; // esi
  LSTATUS ValueW; // eax
  HKEY v9; // rax
  HKEY v10; // rax
  HKEY v11; // rax
  HKEY v12; // rax
  HKEY v13; // rax
  HKEY v14; // rax
  HKEY v15; // rax
  struct Enrollment *v16; // rax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  struct IUnknown *v20; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey[3]; // [rsp+60h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v23[40]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 v24[264]; // [rsp+118h] [rbp+10h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v6 = 0LL;
  v20 = 0LL;
  hKey[0] = 0LL;
  hkey = 0LL;
  v24[0] = 0;
  v23[0] = 0;
  sz[0] = 0;
  if ( StringFromGUID2(a2, sz, 39) == 39 )
  {
    v7 = EEDBTrimGuidBracket((const unsigned __int16 *)sz, (char *)v23);
    if ( v7 >= 0 )
    {
      v7 = StringCchPrintfW(v24, 260LL, L"%s\\%s", L"Software\\Microsoft\\Enrollments", v23);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(EEDBManager *, unsigned __int16 *, __int64, HKEY *))(*(_QWORD *)this + 344LL))(
               this,
               v24,
               131097LL,
               &hkey);
        if ( v7 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            hKey,
            hkey);
          pcbData[0] = 0;
          pcbData[1] = 4;
          ValueW = RegGetValueW(hkey, 0LL, L"EnrollmentType", 0x18u, 0LL, pcbData, &pcbData[1]);
          v7 = ValueW;
          if ( ValueW )
          {
            if ( ValueW > 0 )
              v7 = (unsigned __int16)ValueW | 0x80070000;
          }
          else
          {
            v9 = (HKEY)operator new(0x520uLL, (const struct std::nothrow_t *)&std::nothrow);
            hKey[2] = v9;
            if ( v9 )
            {
              *(_QWORD *)v9 = &Enrollment::`vftable'{for `IEnrollmentInfo'};
              *((_QWORD *)v9 + 1) = &Enrollment::`vftable'{for `IAttachEnrollEngine'};
              *((_QWORD *)v9 + 2) = 0LL;
              *((_DWORD *)v9 + 6) = 5;
              *((_DWORD *)v9 + 15) = 19;
              *((_QWORD *)v9 + 8) = 0LL;
              *((_QWORD *)v9 + 159) = 0LL;
              *((_QWORD *)v9 + 160) = 0LL;
              *((_QWORD *)v9 + 161) = 0LL;
              *((_QWORD *)v9 + 162) = 0LL;
              *((_QWORD *)v9 + 163) = 0LL;
              *(_QWORD *)(v9 + 7) = 0LL;
              *(_QWORD *)(v9 + 9) = 0LL;
              *((_WORD *)v9 + 36) = 0;
              *((_WORD *)v9 + 75) = 0;
            }
            else
            {
              v9 = 0LL;
            }
            if ( v9 && (ATL::AtlComPtrAssign(&v20, (struct IUnknown *)v9), (v6 = v20) != 0LL) )
            {
              v7 = Enrollment::set_Key((Enrollment *)v20, a2);
              if ( v7 >= 0 )
              {
                HIDWORD(v6[7].__vftable) = pcbData[0];
                v10 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
                v7 = Enrollment::set_RootCertThumb((Enrollment *)v6, v10, v24);
                if ( v7 >= 0 )
                {
                  v11 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
                  v7 = Enrollment::set_ClientCertThumb((Enrollment *)v6, v11, v24);
                  if ( v7 >= 0 )
                  {
                    v12 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
                    v7 = Enrollment::set_SspHyperLink((Enrollment *)v6, v12, v24);
                    if ( v7 >= 0 )
                    {
                      v13 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
                      v7 = Enrollment::set_SID((Enrollment *)v6, v13, v24);
                      if ( v7 >= 0 )
                      {
                        v14 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
                        v7 = Enrollment::set_UPN((Enrollment *)v6, v14, v24);
                        if ( v7 >= 0 )
                        {
                          v15 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
                          v7 = Enrollment::set_Discovery((Enrollment *)v6, v15, v24);
                          if ( v7 >= 0 )
                          {
                            v16 = (struct Enrollment *)v6;
                            v6 = 0LL;
                            v20 = 0LL;
                            *a3 = v16;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              v7 = -2147024882;
            }
          }
        }
      }
    }
  }
  else
  {
    v7 = -2147418113;
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  if ( v6 )
    ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
  return (unsigned int)v7;
}
