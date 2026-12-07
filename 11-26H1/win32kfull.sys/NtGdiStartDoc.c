/*
 * XREFs of NtGdiStartDoc
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepStartDoc@@YAHAEAVAPIDCOBJ@@PEAU_DOCINFOW@@PEAHH@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall NtGdiStartDoc(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int started; // r15d
  unsigned __int64 v6; // rdi
  int v7; // esi
  unsigned __int64 v8; // rax
  int v9; // eax
  const WCHAR *v10; // rax
  unsigned __int64 v11; // rax
  int v12; // eax
  const WCHAR *v13; // rax
  unsigned __int64 v14; // rax
  int v15; // eax
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  __int64 SessionState; // rax
  unsigned __int64 v20; // [rsp+38h] [rbp-130h] BYREF
  int v21; // [rsp+40h] [rbp-128h] BYREF
  __int64 v22; // [rsp+48h] [rbp-120h] BYREF
  __int64 v23; // [rsp+50h] [rbp-118h] BYREF
  __int64 v24; // [rsp+58h] [rbp-110h] BYREF
  _DOCINFOW v25; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v26[56]; // [rsp+88h] [rbp-E0h] BYREF
  DC *v27[21]; // [rsp+C0h] [rbp-A8h] BYREF
  int v29; // [rsp+178h] [rbp+10h] BYREF
  __int64 v30; // [rsp+180h] [rbp+18h]
  int v31; // [rsp+188h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  started = 0;
  v21 = 0;
  memset(&v25, 0, sizeof(v25));
  v6 = 0LL;
  v20 = 0LL;
  v7 = 1;
  if ( a2 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v22 = 0LL;
    GreProbeForReadFromUntrustedVa(a2, 40LL, 4LL);
    GreProbeAndReadFromUntrustedVa((__int64)&v25, 4LL, a2, 4LL, 1LL);
    GreProbeAndReadFromUntrustedVa((__int64)&v23, 8LL, a2 + 8, 8LL, 1LL);
    GreProbeAndReadFromUntrustedVa((__int64)&v24, 8LL, a2 + 16, 8LL, 1LL);
    GreProbeAndReadFromUntrustedVa((__int64)&v22, 8LL, a2 + 24, 8LL, 1LL);
    if ( v23 )
    {
      GreProbeForReadFromUntrustedVa(v23, 2LL, 2LL);
      v8 = GreWideStringLengthFromUntrustedVa(v23);
      if ( v8 + 1 >= v8 )
      {
        v9 = ULongLongMult(v8 + 1, 2uLL, &v20);
        v6 = v20;
        if ( v9 >= 0 && v20 <= 0xFFFFFFFF )
        {
          if ( (_DWORD)v20 )
          {
            v10 = (const WCHAR *)AllocThreadBufferWithTag((unsigned int)v20, 1886221383LL, 0LL);
          }
          else
          {
            v10 = 0LL;
          }
          v25.lpszDocName = v10;
        }
      }
      if ( v25.lpszDocName )
      {
        GreProbeAndReadFromUntrustedVa((__int64)v25.lpszDocName, v6, v23, v6, 2LL);
        if ( v6 >= 2 )
        {
          v25.lpszDocName[(v6 >> 1) - 1] = 0;
        }
      }
      else
      {
        v7 = 0;
      }
    }
    if ( v24 )
    {
      GreProbeForReadFromUntrustedVa(v24, 2LL, 2LL);
      v11 = GreWideStringLengthFromUntrustedVa(v24);
      if ( v11 + 1 >= v11 )
      {
        v12 = ULongLongMult(v11 + 1, 2uLL, &v20);
        v6 = v20;
        if ( v12 >= 0 && v20 <= 0xFFFFFFFF )
        {
          if ( (_DWORD)v20 )
          {
            v13 = (const WCHAR *)AllocThreadBufferWithTag((unsigned int)v20, 1886221383LL, 0LL);
          }
          else
          {
            v13 = 0LL;
          }
          v25.lpszOutput = v13;
        }
      }
      if ( v25.lpszOutput )
      {
        GreProbeAndReadFromUntrustedVa((__int64)v25.lpszOutput, v6, v24, v6, 2LL);
        if ( v6 >= 2 )
        {
          v25.lpszOutput[(v6 >> 1) - 1] = 0;
        }
      }
      else
      {
        v7 = 0;
      }
    }
    if ( (unsigned __int64)v25.cbSize >= 0x28 && v22 )
    {
      GreProbeForReadFromUntrustedVa(v22, 2LL, 2LL);
      v14 = GreWideStringLengthFromUntrustedVa(v22);
      if ( v14 + 1 >= v14 )
      {
        v15 = ULongLongMult(v14 + 1, 2uLL, &v20);
        v6 = v20;
        if ( v15 >= 0 && v20 <= 0xFFFFFFFF )
        {
          GreProbeForReadFromUntrustedVa(v22, v20, 2LL);
          if ( (_DWORD)v6 )
          {
            v16 = (const WCHAR *)AllocThreadBufferWithTag((unsigned int)v6, 1886221383LL, 0LL);
          }
          else
          {
            v16 = 0LL;
          }
          v25.lpszDatatype = v16;
        }
      }
      if ( v25.lpszDatatype )
      {
        GreProbeAndReadFromUntrustedVa((__int64)v25.lpszDatatype, v6, v22, v6, 2LL);
        if ( v6 >= 2 )
        {
          v25.lpszDatatype[(v6 >> 1) - 1] = 0;
        }
      }
      else
      {
        v7 = 0;
      }
    }
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v27, a1);
  if ( v7 && v27[0] )
  {
    SessionState = W32GetSessionState(v17);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v26,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v26) )
    {
      started = GrepStartDoc(v27, &v25, &v21, v31);
      if ( started )
      {
        v29 = v21;
        GreProbeAndWriteToUntrustedVa(v30, 4LL, (__int64)&v29, 4LL, 1LL);
      }
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v26);
  }
  if ( v25.lpszDocName )
  {
    FreeThreadBufferWithTag((__int64)v25.lpszDocName);
  }
  if ( v25.lpszOutput )
  {
    FreeThreadBufferWithTag((__int64)v25.lpszOutput);
  }
  if ( v25.lpszDatatype )
  {
    FreeThreadBufferWithTag((__int64)v25.lpszDatatype);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v27);
  return started;
}
