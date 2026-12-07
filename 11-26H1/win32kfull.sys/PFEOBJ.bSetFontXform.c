/*
 * XREFs of ?bSetFontXform@PFEOBJ@@QEAAHAEAVXDCOBJ@@PEAUtagLOGFONTW@@PEAU_FD_XFORM@@KQEAU_POINTL@@AEAVIFIOBJ@@H@Z
 * Callers:
 *     ??0RESETFCOBJ@@QEAA@AEAVDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 * Callees:
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@QEAU_POINTL@@@Z
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KQEAU_POINTL@@H@Z
 */

__int64 __fastcall PFEOBJ::bSetFontXform(
        PFEOBJ *this,
        struct XDCOBJ *a2,
        struct tagLOGFONTW *a3,
        struct _FD_XFORM *a4,
        char a5,
        struct _POINTL *const a6,
        __int16 **a7,
        int a8)
{
  __int64 v11; // rax
  struct XDCOBJ *v12; // r9
  __int16 **v13; // rdi
  int NtoD_Win31; // eax
  FLOATL eYX; // edx
  FLOATL eYY; // r8d
  PFEOBJ *v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = this;
  DC::QuickInitXform(*(_QWORD *)a2, (__int64)&v18, 516LL);
  v11 = *(_QWORD *)a2;
  v12 = a2;
  v13 = a7;
  if ( *(_DWORD *)(*(_QWORD *)(v11 + 976) + 208LL) == 1 )
  {
    NtoD_Win31 = bGetNtoD_Win31(a4, a3, a7, v12, a5, a6, a8);
  }
  else
  {
    NtoD_Win31 = bGetNtoD(a4, a3, (struct IFIOBJ *)a7, v12, a6);
  }
  if ( !NtoD_Win31 )
  {
    return 0LL;
  }
  eYX = a4->eYX;
  if ( eYX != 0.0 )
  {
    LODWORD(eYX) ^= 0x80000000;
    a4->eYX = eYX;
  }
  eYY = a4->eYY;
  if ( eYY != 0.0 )
  {
    LODWORD(eYY) ^= 0x80000000;
    a4->eYY = eYY;
  }
  if ( (*((_DWORD *)*v13 + 12) & 0x1000000) != 0 )
  {
    a4->eXX = eYY;
    a4->eXY = eYX;
    if ( eYX != 0.0 )
    {
      LODWORD(a4->eXY) = LODWORD(eYX) ^ 0x80000000;
    }
  }
  return 1LL;
}
