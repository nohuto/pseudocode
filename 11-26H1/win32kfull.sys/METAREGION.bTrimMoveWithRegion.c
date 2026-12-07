/*
 * XREFs of ?bTrimMoveWithRegion@METAREGION@@AEAAHPEAVREGION@@H@Z
 * Callers:
 *     ?bIntersectMoveWithDirty@METAREGION@@AEAAHPEAU_RECTL@@@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

__int64 __fastcall METAREGION::bTrimMoveWithRegion(METAREGION *this, struct REGION *a2, int a3)
{
  unsigned int v5; // ebx
  int v7; // ecx
  _DWORD *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  struct REGION *v12; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v13[6]; // [rsp+38h] [rbp-18h] BYREF
  _DWORD *v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF

  v14 = (_DWORD *)*((_QWORD *)this + 4);
  v12 = a2;
  v5 = 1;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
  v11 = 0LL;
  if ( !v14
    || !v10
    || !v16
    || !v15
    || !(unsigned int)RGNOBJ::bCopy((__int64)&v15, (__int64)&v14)
    || !(unsigned int)RGNOBJ::bOffset((__int64)&v15, (__int64)this + 24) )
  {
    goto LABEL_15;
  }
  if ( !(a3
       ? RGNOBJ::bCopy((__int64)&v10, (__int64)&v14)
       : (unsigned int)RGNOBJ::iCombine((__int64)&v10, (__int64)&v14, (__int64)&v12, 4LL)) )
  {
    goto LABEL_15;
  }
  if ( !(unsigned int)RGNOBJ::iCombine((__int64)&v16, (__int64)&v15, (__int64)&v12, 4LL) )
  {
    goto LABEL_15;
  }
  LODWORD(v11) = -*((_DWORD *)this + 6);
  HIDWORD(v11) = -*((_DWORD *)this + 7);
  if ( !(unsigned int)RGNOBJ::bOffset((__int64)&v16, (__int64)&v11)
    || (v7 = RGNOBJ::iCombine((__int64)&v14, (__int64)&v10, (__int64)&v16, 1LL)) == 0
    || (v8 = v14, *((_QWORD *)this + 4) = v14, v7 == 1)
    || (v13[0] = v8[13], v13[1] = v8[14], v13[2] = v8[15], v13[3] = v8[16], ERECTL::bEmpty((ERECTL *)v13)) )
  {
LABEL_15:
    METAREGION::vClearMoveData(this, 1);
    v5 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
  return v5;
}
