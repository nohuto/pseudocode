/*
 * XREFs of ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180397410
 * Callers:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1803976DC (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(const unsigned __int16 *a1, unsigned int a2, HKEY *a3)
{
  HANDLE CurrentProcess; // rax
  int v6; // edi
  __int64 v7; // rsi
  signed int Error; // eax
  unsigned __int64 v9; // rax
  WCHAR *v10; // rax
  WCHAR *v11; // rbx
  LSTATUS v12; // eax
  unsigned int v14; // [rsp+68h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  v14 = a2;
  *a3 = 0LL;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v6 = ResultFromKnownLastError(), v6 >= 0) )
  {
    v7 = OpenStateExplicit(TokenHandle, a1);
    if ( v7 || (v6 = ResultFromKnownLastError(), v6 >= 0) )
    {
      v14 = 0;
      if ( (unsigned int)GetSystemAppDataKey(v7, 0LL, 0LL, &v14) )
        goto LABEL_18;
      Error = ResultFromKnownLastError();
      v6 = Error;
      if ( Error == -2147024774 )
      {
        v9 = 2LL * v14;
        if ( !is_mul_ok(v14, 2uLL) )
          v9 = -1LL;
        v10 = (WCHAR *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v10;
        if ( v10 )
        {
          hKey = 0LL;
          if ( (unsigned int)GetSystemAppDataKey(v7, &hKey, v10, &v14) || (v6 = ResultFromKnownLastError(), v6 >= 0) )
          {
            v12 = RegOpenKeyExW(hKey, v11, 0, 0x20019u, a3);
            v6 = v12;
            if ( v12 > 0 )
              v6 = (unsigned __int16)v12 | 0x80070000;
          }
          CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
        }
        else
        {
          v6 = -2147024882;
        }
        operator delete(v11);
        goto LABEL_19;
      }
      if ( Error >= 0 )
LABEL_18:
        v6 = -2147418113;
LABEL_19:
      CloseState(v7);
    }
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
  return (unsigned int)v6;
}
