/*
 * XREFs of ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18049AB98
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x180359ED0 (SHELL32_CreateSharePointView.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     WPP_SF_Sd @ 0x18027DC10 (WPP_SF_Sd.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x18049D120 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x18059D0D4 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x18059D3F0 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::Initialize(CSharePointView *this, wchar_t *a2)
{
  HANDLE FileW; // r12
  signed int HTTPFromUNCPath; // eax
  int v6; // ebx
  signed int Error; // eax
  int v8; // r9d
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  WCHAR *v11; // r9
  signed int v12; // eax
  _UNKNOWN **v13; // rcx
  DWORD dwCreationDisposition[2]; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  struct URL_COMPONENTSW v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+B0h] [rbp-50h] BYREF
  DWORD Size; // [rsp+B4h] [rbp-4Ch] BYREF
  IInternetSecurityManager *ppSM; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v21[84]; // [rsp+C0h] [rbp-40h] BYREF
  int v22; // [rsp+114h] [rbp+14h]
  char v23[4008]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v24[2048]; // [rsp+10C0h] [rbp+FC0h] BYREF
  WCHAR Url[2088]; // [rsp+20C0h] [rbp+1FC0h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, a2);
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    v6 = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
      v6 = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        dwCreationDisposition[0] = v6;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x12u,
          (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
          a2,
          *(_QWORD *)dwCreationDisposition);
      }
      goto LABEL_25;
    }
    memset_0(v24, 0, sizeof(v24));
    *((_DWORD *)this + 24) = 104;
    *((_QWORD *)this + 13) = (char *)this + 200;
    *((_DWORD *)this + 28) = 32;
    *((_QWORD *)this + 15) = (char *)this + 264;
    *((_DWORD *)this + 32) = 256;
    *((_QWORD *)this + 21) = v24;
    *((_DWORD *)this + 44) = 2048;
    if ( InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)((char *)this + 96)) )
    {
      *((_QWORD *)this + 21) = 0LL;
      *((_DWORD *)this + 44) = 0;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
      memset_0(v21, 0, 0x1000uLL);
      Error = BuildDavSendBufferAndPost(FileW, a2, v24, (struct _DAV_HTTP_SEND_BUFFER *)v21, dwCreationDisposition[0]);
      v6 = Error;
      if ( Error >= 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
        v6 = CSharePointView::_ProcessResult(
               this,
               &v23[v22],
               (unsigned __int16 *)this + 388,
               v8,
               (unsigned __int16 *)this + 648,
               dwFlagsAndAttributes);
        if ( v6 >= 0 )
        {
          v17 = *(struct URL_COMPONENTSW *)((char *)this + 96);
          v6 = BuildDavVerifySendBufferAndPost(
                 FileW,
                 (const unsigned __int16 *)this + 388,
                 (const unsigned __int16 *)this + 648,
                 &v17);
          if ( v6 >= 0 )
          {
            ppSM = 0LL;
            v6 = CoInternetCreateSecurityManager(0LL, &ppSM, 0);
            if ( v6 >= 0 )
            {
              v18 = 0;
              v6 = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, int *, _QWORD))ppSM->lpVtbl[1].Release)(
                     ppSM,
                     Url,
                     &v18,
                     0LL);
              if ( v6 >= 0 )
                v6 = (unsigned int)(v18 - 1) > 1 ? 0x80070510 : 0;
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppSM);
          }
        }
        goto LABEL_25;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_25:
        CloseHandle(FileW);
LABEL_40:
        v13 = (_UNKNOWN **)WPP_GLOBAL_Control;
        goto LABEL_41;
      }
      v10 = 16;
      v11 = a2;
    }
    else
    {
      Error = ResultFromLastError();
      v6 = Error;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_25;
      v10 = 17;
      v11 = Url;
    }
    dwCreationDisposition[0] = Error;
    WPP_SF_Sd(
      v9[2],
      v10,
      (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
      v11,
      *(_QWORD *)dwCreationDisposition);
    goto LABEL_25;
  }
  v12 = ResultFromLastError();
  v6 = v12;
  v13 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return (unsigned int)v6;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    dwCreationDisposition[0] = v12;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
      a2,
      *(_QWORD *)dwCreationDisposition);
    goto LABEL_40;
  }
LABEL_41:
  if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 )
    WPP_SF_d((__int64)v13[2], 0x14u, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, v6);
  return (unsigned int)v6;
}
