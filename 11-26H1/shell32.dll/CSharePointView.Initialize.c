/*
 * XREFs of ?Initialize@CSharePointView@@QEAAJPEBG@Z
 * Callers:
 *     SHELL32_CreateSharePointView
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromLastError
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_Sd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::Initialize(CSharePointView *this, wchar_t *a2)
{
  HANDLE FileW; // r12
  signed int HTTPFromUNCPath; // eax
  int v6; // ebx
  signed int Error; // eax
  __int64 v8; // r9
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  WCHAR *v11; // r9
  signed int v12; // eax
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  DWORD dwCreationDisposition[2]; // [rsp+20h] [rbp-E0h]
  struct URL_COMPONENTSW v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+B0h] [rbp-50h] BYREF
  DWORD Size; // [rsp+B4h] [rbp-4Ch] BYREF
  IInternetSecurityManager *ppSM; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v20[84]; // [rsp+C0h] [rbp-40h] BYREF
  int v21; // [rsp+114h] [rbp+14h]
  char v22[4008]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v23[2048]; // [rsp+10C0h] [rbp+FC0h] BYREF
  WCHAR Url[2088]; // [rsp+20C0h] [rbp+1FC0h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, a2);
  }
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
    }
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    v6 = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
    {
      v6 = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    }
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        dwCreationDisposition[0] = v6;
        WPP_SF_Sd(
          WPP_GLOBAL_Control->Logger,
          0x12u,
          (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
          a2,
          *(_QWORD *)dwCreationDisposition);
      }
      goto LABEL_25;
    }
    memset_0(v23, 0, sizeof(v23));
    *((_DWORD *)this + 24) = 104;
    *((_QWORD *)this + 13) = (char *)this + 200;
    *((_DWORD *)this + 28) = 32;
    *((_QWORD *)this + 15) = (char *)this + 264;
    *((_DWORD *)this + 32) = 256;
    *((_QWORD *)this + 21) = v23;
    *((_DWORD *)this + 44) = 2048;
    if ( InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)((char *)this + 96)) )
    {
      *((_QWORD *)this + 21) = 0LL;
      *((_DWORD *)this + 44) = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
      }
      memset_0(v20, 0, 0x1000uLL);
      Error = BuildDavSendBufferAndPost(FileW, a2, v23, (struct _DAV_HTTP_SEND_BUFFER *)v20, dwCreationDisposition[0]);
      v6 = Error;
      if ( Error >= 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
        }
        v6 = CSharePointView::_ProcessResult(
               this,
               &v22[v21],
               (unsigned __int16 *)this + 388,
               v8,
               (unsigned __int16 *)this + 648);
        if ( v6 >= 0 )
        {
          v16 = *(struct URL_COMPONENTSW *)((char *)this + 96);
          v6 = BuildDavVerifySendBufferAndPost(FileW, (WCHAR *)this + 388, (const unsigned __int16 *)this + 648, &v16);
          if ( v6 >= 0 )
          {
            ppSM = 0LL;
            v6 = CoInternetCreateSecurityManager(0LL, &ppSM, 0);
            if ( v6 >= 0 )
            {
              v17 = 0;
              v6 = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, int *, _QWORD))ppSM->lpVtbl->MapUrlToZone)(
                     ppSM,
                     Url,
                     &v17,
                     0LL);
              if ( v6 >= 0 )
              {
                v6 = (unsigned int)(v17 - 1) > 1 ? 0x80070510 : 0;
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppSM);
          }
        }
        goto LABEL_25;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
      {
LABEL_25:
        CloseHandle(FileW);
LABEL_40:
        v13 = WPP_GLOBAL_Control;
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
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
      {
        goto LABEL_25;
      }
      v10 = 17;
      v11 = Url;
    }
    dwCreationDisposition[0] = Error;
    WPP_SF_Sd(
      v9->Logger,
      v10,
      (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
      v11,
      *(_QWORD *)dwCreationDisposition);
    goto LABEL_25;
  }
  v12 = ResultFromLastError();
  v6 = v12;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return (unsigned int)v6;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
  {
    dwCreationDisposition[0] = v12;
    WPP_SF_Sd(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
      a2,
      *(_QWORD *)dwCreationDisposition);
    goto LABEL_40;
  }
LABEL_41:
  if ( v13 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v13->Flags[0] & 0x20) != 0 )
  {
    WPP_SF_d(v13->Logger, 0x14u, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, v6);
  }
  return (unsigned int)v6;
}
