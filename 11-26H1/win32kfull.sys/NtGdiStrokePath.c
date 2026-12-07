/*
 * XREFs of NtGdiStrokePath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vDestroy@DC@@QEAAXXZ
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 */

__int64 __fastcall NtGdiStrokePath(__int64 a1)
{
  ULONG v1; // ecx
  __int64 v3; // r8
  __int64 v4; // rdx
  unsigned int v5; // ebx
  DC *v6[14]; // [rsp+30h] [rbp-D0h] BYREF
  struct _PATHOBJ v7[10]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v8[48]; // [rsp+F0h] [rbp-10h] BYREF
  XFORMOBJ v9; // [rsp+138h] [rbp+38h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  if ( !v6[0] || (*((_DWORD *)v6[0] + 9) & 0x10000) != 0 )
  {
    v1 = 87;
LABEL_3:
    EngSetLastError(v1);
LABEL_4:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
    return 0LL;
  }
  if ( !(unsigned int)DC::bInactive(v6[0]) )
  {
    v1 = 1003;
    goto LABEL_3;
  }
  v4 = *(_QWORD *)(v3 + 976);
  if ( (*(_DWORD *)(v4 + 152) & 0x2000) != 0 )
  {
    GreDCSelectPen(v3, *(_QWORD *)(v4 + 168));
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v7, (struct XDCOBJ *)v6);
  if ( !*(_QWORD *)&v7[1] )
  {
    EngSetLastError(8u);
    DC::vDestroy(v6[0]);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v7);
    goto LABEL_4;
  }
  DC::QuickInitXform((__int64)v6[0], (__int64)&v9, 516LL);
  v5 = EPATHOBJ_bStrokeAndOrFill(v7, (POINTL **)v6, (LINEATTRS *)((char *)v6[0] + 208), &v9, 1u);
  DC::vDestroy(v6[0]);
  EPATHOBJ::vUnlock((__int64)v7);
  CAutoTGO::vUnguard((CAutoTGO *)v8);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
  return v5;
}
