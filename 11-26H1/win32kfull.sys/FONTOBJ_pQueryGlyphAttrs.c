/*
 * XREFs of FONTOBJ_pQueryGlyphAttrs
 * Callers:
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 * Callees:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ??1ATTACHOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     _guard_dispatch_icall
 */

PFD_GLYPHATTR __stdcall FONTOBJ_pQueryGlyphAttrs(FONTOBJ *pfo, ULONG iMode)
{
  SIZE sizLogResPpi; // rax
  struct _FD_GLYPHATTR *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( pfo && (sizLogResPpi = pfo[1].sizLogResPpi) != 0LL && *(_QWORD *)(*(_QWORD *)&sizLogResPpi + 3368LL) )
  {
    v7 = *(_QWORD *)&pfo[2].iUniq;
    v5 = *(struct _FD_GLYPHATTR **)(*(_QWORD *)(v7 + 96) + 3368LL);
    ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)v8, (struct PFFOBJ *)&v7);
    if ( v5 )
    {
      v5 = (struct _FD_GLYPHATTR *)((__int64 (__fastcall *)(FONTOBJ *, _QWORD))v5)(pfo, iMode);
    }
    ATTACHOBJ::~ATTACHOBJ((ATTACHOBJ *)v8);
  }
  else
  {
    v5 = 0LL;
  }
  v9 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v9);
  return v5;
}
