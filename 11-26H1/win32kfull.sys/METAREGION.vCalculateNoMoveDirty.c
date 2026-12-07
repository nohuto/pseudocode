/*
 * XREFs of ?vCalculateNoMoveDirty@METAREGION@@AEAAXXZ
 * Callers:
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

void __fastcall METAREGION::vCalculateNoMoveDirty(METAREGION *this)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+50h] [rbp+18h] BYREF
  __int64 v4; // [rsp+58h] [rbp+20h] BYREF
  __int64 v5; // [rsp+60h] [rbp+28h] BYREF
  __int64 v6; // [rsp+68h] [rbp+30h] BYREF

  if ( *((_DWORD *)this + 10) )
  {
    v5 = *(_QWORD *)this;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v4);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v3);
    v2[0] = *((_QWORD *)this + 4);
    if ( !v4 || !v3 )
    {
      goto LABEL_14;
    }
    if ( *((_QWORD *)this + 1) )
    {
      v6 = *((_QWORD *)this + 1);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v6);
      *((_QWORD *)this + 1) = 0LL;
    }
    if ( (unsigned int)RGNOBJ::bCopy((__int64)&v3, (__int64)v2)
      && (unsigned int)RGNOBJ::bOffset((__int64)&v3, (__int64)this + 24) )
    {
      RGNOBJ::vSet((__int64)&v4);
      if ( v5 && v3 && v4 && (unsigned int)RGNOBJ::iCombine((__int64)&v4, (__int64)&v5, (__int64)&v3, 4LL) )
      {
        *((_QWORD *)this + 1) = v4;
      }
      else
      {
        METAREGION::vClearMoveData(this, 1);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v4);
      }
    }
    else
    {
LABEL_14:
      METAREGION::vClearMoveData(this, 1);
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v3);
  }
}
