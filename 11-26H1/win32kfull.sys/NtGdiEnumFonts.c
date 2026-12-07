/*
 * XREFs of NtGdiEnumFonts
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 */

__int64 __fastcall NtGdiEnumFonts(
        HDC a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        HDC a8)
{
  HDC v9; // r15
  WCHAR *v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  unsigned int v17; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-A0h]
  _QWORD v19[19]; // [rsp+50h] [rbp-98h] BYREF

  v9 = a1;
  v10 = 0LL;
  v18 = 0LL;
  v11 = 1;
  v17 = 0;
  if ( a5 )
  {
    if ( a4 - 1 > 0x1F )
    {
      return 0LL;
    }
    v12 = AllocFreeTmpBuffer(2 * a4);
    v10 = (WCHAR *)v12;
    v18 = v12;
    if ( v12 )
    {
      GreProbeAndReadFromUntrustedVa(v12, 2LL * a4, a5, 2LL * a4, 2LL);
      v10[a4 - 1] = 0;
    }
    else
    {
      v11 = 0;
    }
  }
  if ( v11 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&v17, 4LL, a7, 4LL, 1LL);
    a1 = a8;
    if ( a8 )
    {
      GreProbeForWriteToUntrustedVa((__int64)a8, v17, 4LL);
    }
  }
  if ( v11 )
  {
    if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(a1) == 1 && v9 == (HDC)-589410304LL )
    {
      v9 = *(HDC *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 58104) + 56LL);
    }
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v19, (__int64)v9);
    if ( v19[0] )
    {
      v11 = GrepEnumFonts((struct XDCOBJ *)v19, a2, a3, v10, a6, &v17, a8);
    }
    else
    {
      EngSetLastError(6u);
      v11 = 0;
    }
    LODWORD(a5) = v17;
    GreProbeAndWriteToUntrustedVa(a7, 4LL, (__int64)&a5, 4LL, 1LL);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v19);
  }
  if ( v10 )
  {
    FreeTmpBuffer((__int64)v10);
  }
  return v11;
}
