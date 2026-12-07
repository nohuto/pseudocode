/*
 * XREFs of ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z
 * Callers:
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z
 * Callees:
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z
 *     ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

__int64 __fastcall BuildDavVerifySendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        WCHAR *a3,
        const unsigned __int16 *a4,
        struct URL_COMPONENTSW *a5,
        unsigned int *a6)
{
  int SharepointUserAgent; // edi
  __int64 v10; // rdx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  unsigned int v17; // eax
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwUrlLength[3]; // [rsp+44h] [rbp-BCh] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v22[2048]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR szUrl[2048]; // [rsp+1140h] [rbp+1040h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2188h] [rbp+2088h]

  v18 = 0;
  *a6 = 0;
  SharepointUserAgent = StringCchCopyW((unsigned __int16 *)a1, 0x20uLL, L"HEAD");
  if ( SharepointUserAgent < 0 )
  {
    v10 = 250LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)(unsigned int)SharepointUserAgent);
    return (unsigned int)SharepointUserAgent;
  }
  memset_0(v22, 0, sizeof(v22));
  SharepointUserAgent = BuildSharepointPathAndQuery(a3, (WCHAR *)L"FileSave", a4, (WCHAR *)L"*.*", 0LL, v22, 0x800uLL);
  if ( SharepointUserAgent < 0 )
  {
    v10 = 253LL;
    goto LABEL_3;
  }
  memset_0(szUrl, 0, sizeof(szUrl));
  dwUrlLength[0] = 2048;
  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.lpszScheme = a5->lpszScheme;
  UrlComponents.dwSchemeLength = a5->dwSchemeLength;
  UrlComponents.lpszHostName = a5->lpszHostName;
  UrlComponents.dwHostNameLength = a5->dwHostNameLength;
  UrlComponents.dwStructSize = 104;
  v12 = -1LL;
  UrlComponents.lpszUrlPath = v22;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( v22[v13] );
  UrlComponents.dwUrlPathLength = v13;
  UrlComponents.nScheme = a5->nScheme;
  UrlComponents.nPort = a5->nPort;
  if ( !InternetCreateUrlW(&UrlComponents, 0, szUrl, dwUrlLength) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x114,
             (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
             v15);
  }
  *((_DWORD *)a1 + 17) = 0;
  do
  {
    ++v12;
  }
  while ( szUrl[v12] );
  *((_DWORD *)a1 + 16) = 2 * v12 + 2;
  SharepointUserAgent = AppendToDavSendBuffer(a1, &v18, v14, szUrl, 2 * (int)v12 + 2);
  if ( SharepointUserAgent < 0 )
  {
    v10 = 279LL;
    goto LABEL_3;
  }
  *((_DWORD *)a1 + 19) = v18;
  *((_DWORD *)a1 + 18) = 1;
  SharepointUserAgent = GetSharepointUserAgent(v21, 0x40uLL);
  if ( SharepointUserAgent < 0 )
  {
    v10 = 285LL;
    goto LABEL_3;
  }
  SharepointUserAgent = AppendWideStrToDavSendBuffer(a1, &v18, v16, v21);
  if ( SharepointUserAgent < 0 )
  {
    v10 = 287LL;
    goto LABEL_3;
  }
  v17 = v18;
  *((_DWORD *)a1 + 21) = v18;
  *((_DWORD *)a1 + 20) = 0;
  *a6 = v17 + 88;
  return 0LL;
}
