/*
 * XREFs of ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x180410BDC
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180410990 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800A45F8 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180143ADC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppDropTarget(const unsigned __int16 *a1, struct _GUID *a2)
{
  unsigned int v3; // ebx
  HKEY v5; // [rsp+20h] [rbp-98h] BYREF
  int v6; // [rsp+28h] [rbp-90h]
  __int64 v7; // [rsp+30h] [rbp-88h]
  int v8; // [rsp+38h] [rbp-80h]
  __int64 v9; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int16 v10[40]; // [rsp+50h] [rbp-68h] BYREF

  v3 = 0;
  v5 = 0LL;
  v6 = -1;
  v7 = 0LL;
  v8 = -1;
  v9 = 0LL;
  if ( (int)_AllocString<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, &v9) >= 0
    && (int)CAppPathReader::GetStringValue(&v5, L"DropTarget", v10, 0x27u) >= 0
    && ((unsigned int)GUIDFromStringW(v10, a2) || ResultFromKnownLastError() >= 0) )
  {
    v3 = 1;
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v5);
  return v3;
}
