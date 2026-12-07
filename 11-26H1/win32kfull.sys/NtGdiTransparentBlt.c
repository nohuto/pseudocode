/*
 * XREFs of NtGdiTransparentBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 */

__int64 __fastcall NtGdiTransparentBlt(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        HDC a6,
        int a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11)
{
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  _QWORD v18[13]; // [rsp+60h] [rbp-158h] BYREF
  _BYTE v19[120]; // [rsp+C8h] [rbp-F0h] BYREF
  _BYTE v20[112]; // [rsp+140h] [rbp-78h] BYREF

  MAPIDCOBJ::MAPIDCOBJ((MAPIDCOBJ *)v18, a1, a6);
  if ( v18[0] && OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)v19, v14, v15) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v20, (struct OPTAPIDCOBJ *)v19);
    v16 = GrepTransparentBlt((struct XDCOBJ *)v18, a2, a3, a4, a5, (struct XDCOBJ *)v20, a7, a8, a9, a10, a11);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v20);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v18);
    return v16;
  }
  else
  {
    EngSetLastError(0x57u);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v18);
    return 0LL;
  }
}
