/*
 * XREFs of GreStretchBlt
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     BitBltSysBmp
 *     NtUserBitBltSysBmp
 * Callees:
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 */

__int64 __fastcall GreStretchBlt(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        LONG a5,
        HDC a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        unsigned int a12)
{
  unsigned int v15; // ebx
  struct SURFACE *v17[13]; // [rsp+70h] [rbp-E8h] BYREF
  _QWORD v18[8]; // [rsp+D8h] [rbp-80h] BYREF
  _BYTE v19[56]; // [rsp+118h] [rbp-40h] BYREF

  MAPIDCOBJ::MAPIDCOBJ((MAPIDCOBJ *)v17, a1, a6);
  v15 = GrepStretchBlt(v17, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)v18, a7, a8, a9, a10, a11, a12, 0);
  if ( !v19[40] )
  {
    v18[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v19);
  DCOBJ::~DCOBJ((DCOBJ *)v18);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v17);
  return v15;
}
