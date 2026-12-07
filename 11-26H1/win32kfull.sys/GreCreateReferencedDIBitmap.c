/*
 * XREFs of GreCreateReferencedDIBitmap
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 */

__int64 __fastcall GreCreateReferencedDIBitmap(
        HDC a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        _QWORD *a13)
{
  __int64 v14; // rbx
  _QWORD v16[3]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v17; // [rsp+88h] [rbp-78h]
  _BYTE v18[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v19; // [rsp+B0h] [rbp-50h]
  _QWORD v20[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v21[48]; // [rsp+100h] [rbp+0h] BYREF

  memset(v16, 0, sizeof(v16));
  v17 = 0;
  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v20, a1);
  GrepCreateDIBitmap((__int64)v18, (OPTAPIDCOBJ *)v20, 0, v16, a4, 0, 0x2Cu, 0LL, 0, 0LL, 0, 0LL, a13);
  if ( v19 )
  {
    HmgIncrementShareReferenceCount(v20[2]);
    v14 = *v19;
  }
  else
  {
    v14 = 0LL;
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v18);
  v20[0] &= -(__int64)(v21[40] != 0);
  PopThreadGuardedObject((__int64)v21);
  DCOBJ::~DCOBJ((DCOBJ *)v20);
  return v14;
}
