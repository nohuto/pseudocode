/*
 * XREFs of ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18042C05C
 * Callers:
 *     CreateSharePointView @ 0x18042EA08 (CreateSharePointView.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x18042DF68 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x180510DEC (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1805110C8 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 */

__int64 __fastcall CSharePointView::Initialize(CSharePointView *this, wchar_t *a2)
{
  HANDLE FileW; // r12
  signed int HTTPFromUNCPath; // eax
  int v6; // esi
  int v7; // r9d
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  WCHAR *v15; // r9
  signed int LastError; // eax
  signed int v17; // eax
  __int64 v18; // rcx
  ULONG dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  struct URL_COMPONENTSW v22; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Size; // [rsp+B0h] [rbp-50h] BYREF
  IInternetSecurityManager *ppSM; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v25[4]; // [rsp+C0h] [rbp-40h] BYREF
  char v26; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v27[83]; // [rsp+D1h] [rbp-2Fh] BYREF
  int v28; // [rsp+124h] [rbp+24h]
  char v29[4008]; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int16 v30; // [rsp+10D0h] [rbp+FD0h] BYREF
  _BYTE v31[4094]; // [rsp+10D2h] [rbp+FD2h] BYREF
  WCHAR Url[2088]; // [rsp+20D0h] [rbp+1FD0h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xCu,
      (__int64)&WPP_5c247263e93b6bec57945ee31cdb539d_Traceguids,
      a2);
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, (__int64)&WPP_5c247263e93b6bec57945ee31cdb539d_Traceguids);
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    v6 = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
      v6 = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    if ( v6 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_26;
      v14 = 18;
    }
    else
    {
      v30 = 0;
      memset_0(v31, 0, sizeof(v31));
      *((_DWORD *)this + 28) = 32;
      *((_QWORD *)this + 13) = (char *)this + 200;
      *((_DWORD *)this + 24) = 104;
      *((_QWORD *)this + 15) = (char *)this + 264;
      *((_DWORD *)this + 32) = 256;
      *((_QWORD *)this + 21) = &v30;
      *((_DWORD *)this + 44) = 2048;
      if ( !InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)((char *)this + 96)) )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        v13 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
          goto LABEL_26;
        v14 = 17;
        v15 = Url;
        goto LABEL_36;
      }
      *((_QWORD *)this + 21) = 0LL;
      *((_DWORD *)this + 44) = 0;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, (__int64)&WPP_5c247263e93b6bec57945ee31cdb539d_Traceguids);
      v26 = 0;
      memset_0(v27, 0, 0xFFFuLL);
      v6 = BuildDavSendBufferAndPost(FileW, a2, &v30, (struct _DAV_HTTP_SEND_BUFFER *)&v26, dwCreationDisposition);
      if ( v6 >= 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0xFu,
            (__int64)&WPP_5c247263e93b6bec57945ee31cdb539d_Traceguids);
        v6 = CSharePointView::_ProcessResult(
               this,
               &v29[v28],
               (unsigned __int16 *)this + 388,
               v7,
               (unsigned __int16 *)this + 648,
               dwFlagsAndAttributes);
        if ( v6 >= 0 )
        {
          v8 = *((_OWORD *)this + 7);
          *(_OWORD *)&v22.dwStructSize = *((_OWORD *)this + 6);
          v9 = *((_OWORD *)this + 8);
          *(_OWORD *)&v22.dwSchemeLength = v8;
          v10 = *((_OWORD *)this + 9);
          *(_OWORD *)&v22.dwHostNameLength = v9;
          v11 = *((_OWORD *)this + 10);
          *(_OWORD *)&v22.dwUserNameLength = v10;
          v12 = *((_OWORD *)this + 11);
          *(_OWORD *)&v22.dwPasswordLength = v11;
          *(_QWORD *)&v22.dwExtraInfoLength = *((_QWORD *)this + 24);
          *(_OWORD *)&v22.dwUrlPathLength = v12;
          v6 = BuildDavVerifySendBufferAndPost(
                 FileW,
                 (const unsigned __int16 *)this + 388,
                 (const unsigned __int16 *)this + 648,
                 &v22);
          if ( v6 >= 0 )
          {
            ppSM = 0LL;
            v6 = CoInternetCreateSecurityManager(0LL, &ppSM, 0);
            if ( v6 >= 0 )
            {
              v6 = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, _DWORD *, _QWORD))ppSM->lpVtbl[1].Release)(
                     ppSM,
                     Url,
                     v25,
                     0LL);
              if ( v6 >= 0 )
                v6 = (unsigned int)(v25[0] - 1) > 1 ? 0x80070510 : 0;
            }
            if ( ppSM )
              ((void (__fastcall *)(IInternetSecurityManager *))ppSM->lpVtbl->Release)(ppSM);
          }
        }
        goto LABEL_26;
      }
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      {
LABEL_26:
        CloseHandle(FileW);
        goto LABEL_45;
      }
      v14 = 16;
    }
    v15 = a2;
LABEL_36:
    WPP_SF_Sd(*(_QWORD *)(v13 + 16), v14, (__int64)&WPP_5c247263e93b6bec57945ee31cdb539d_Traceguids, v15);
    goto LABEL_26;
  }
  v17 = GetLastError();
  v6 = v17;
  if ( v17 > 0 )
    v6 = (unsigned __int16)v17 | 0x80070000;
  v18 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
    {
LABEL_46:
      if ( (_UNKNOWN *)v18 != &WPP_GLOBAL_Control && (*(_BYTE *)(v18 + 28) & 0x20) != 0 )
        WPP_SF_d(*(_QWORD *)(v18 + 16), 0x14u, (__int64)&WPP_5c247263e93b6bec57945ee31cdb539d_Traceguids, v6);
      return (unsigned int)v6;
    }
    WPP_SF_Sd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x13u,
      (__int64)&WPP_5c247263e93b6bec57945ee31cdb539d_Traceguids,
      a2);
LABEL_45:
    v18 = WPP_GLOBAL_Control;
    goto LABEL_46;
  }
  return (unsigned int)v6;
}
