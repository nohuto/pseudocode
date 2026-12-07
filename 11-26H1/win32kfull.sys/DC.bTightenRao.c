/*
 * XREFs of ?bTightenRao@DC@@QEAAHXZ
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     GreFillRgn
 *     GreFrameRgn
 *     NtGdiOffsetClipRgn
 * Callees:
 *     ??$IsBaseRustExportsEnabled@$00@@YA_NXZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     _guard_dispatch_icall
 */

_BOOL8 __fastcall DC::bTightenRao(DC *this)
{
  BOOL v1; // edi
  char *v3; // r15
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BOOL8 v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  _BOOL8 v11; // rax
  int v12; // esi
  int v13; // eax
  _DWORD *v14; // rsi
  _DWORD *v15; // r14
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  BOOL v17; // ecx
  bool v18; // zf
  __int64 v19; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int128 v24; // [rsp+48h] [rbp-28h]
  __int64 v25; // [rsp+58h] [rbp-18h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 143) )
  {
    return v1;
  }
  v3 = (char *)this + 1000;
  *((_DWORD *)this + 250) = 0x7FFFFFFF;
  *((_DWORD *)this + 251) = 0x7FFFFFFF;
  v1 = 1;
  *((_DWORD *)this + 252) = 0x80000000;
  *((_DWORD *)this + 253) = 0x80000000;
  v4 = *((_QWORD *)this + 143);
  v5 = *((_QWORD *)this + 141);
  v6 = *((_QWORD *)this + 21);
  v7 = *((_QWORD *)this + 20);
  v21 = v4;
  if ( v5 | v7 | v6 )
  {
    v23 = v7;
    v24 = 0LL;
    v8 = v7 != 0;
    v11 = v8 + 1;
    *(&v23 + v8) = v6;
    if ( !v6 )
    {
      v11 = v8;
    }
    v12 = v11 + 1;
    *(&v23 + v11) = v5;
    if ( !v5 )
    {
      v12 = v11;
    }
    v20 = *((_QWORD *)this + 144);
    if ( !v20 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v19);
      if ( v19 )
      {
        v20 = v19;
      }
    }
    if ( !v20 )
    {
      goto LABEL_26;
    }
    if ( v12 == 1 )
    {
      v19 = v23;
      v13 = RGNOBJ::bCopy((__int64)&v20, (__int64)&v19);
    }
    else
    {
      if ( v12 != 2 )
      {
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
        v25 = v23;
        v26 = *((_QWORD *)&v24 + 1);
        v22 = v24;
        if ( !v19
          || !(unsigned int)RGNOBJ::iCombine((__int64)&v19, (__int64)&v25, (__int64)&v22, 1LL)
          || !(unsigned int)RGNOBJ::iCombine((__int64)&v20, (__int64)&v19, (__int64)&v26, 1LL) )
        {
          v1 = 0;
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
LABEL_19:
        if ( !v1 )
        {
          goto LABEL_27;
        }
        REGION::vStamp(v20);
        if ( (unsigned int)RGNOBJ::bOffset((__int64)&v20, (__int64)this + 1032) )
        {
          if ( (unsigned int)RGNOBJ::bRectl((RGNOBJ *)&v21)
            && ((v14 = (_DWORD *)((v21 + 24) & -(__int64)(v21 != 0)),
                 v15 = (_DWORD *)((v20 + 24) & -(__int64)(v20 != 0)),
                 !IsBaseRustExportsEnabled<1>())
              ? (v14[7] <= v15[7] && v14[9] >= v15[9] && v14[8] <= v15[8] && v14[10] >= v15[10]
               ? (v17 = 1)
               : (v17 = 0))
              : (BaseRustGlobals = GetBaseRustGlobals(),
                 v17 = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *))(*(_QWORD *)BaseRustGlobals + 16LL))(v14, v15) != 0),
                v17) )
          {
            *((_QWORD *)this + 144) = v20;
            RGNOBJ::vGetSubRect((__int64)&v20, (__int64)v3);
          }
          else
          {
            v19 = 0LL;
            RGNMEMOBJ::vInitialize((__int64)&v19, 112LL);
            RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v19);
            if ( v19
              && (unsigned int)RGNOBJ::iCombine((__int64)&v19, (__int64)&v21, (__int64)&v20, 1LL)
              && (unsigned int)RGNOBJ::bCopy((__int64)&v20, (__int64)&v19) )
            {
              *((_QWORD *)this + 144) = v20;
              RGNOBJ::vGetSubRect((__int64)&v20, (__int64)v3);
            }
            else
            {
              v1 = 0;
            }
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v19);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v19);
          }
          if ( v1 )
          {
            goto LABEL_6;
          }
LABEL_27:
          v18 = v20 == 0;
          *((_QWORD *)this + 144) = 0LL;
          if ( !v18 )
          {
            RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
          }
          goto LABEL_6;
        }
LABEL_26:
        v1 = 0;
        goto LABEL_27;
      }
      v22 = v23;
      v19 = v24;
      v13 = RGNOBJ::iCombine((__int64)&v20, (__int64)&v22, (__int64)&v19, 1LL);
    }
    v1 = v13 != 0;
    goto LABEL_19;
  }
  if ( *((_QWORD *)this + 144) )
  {
    v20 = *((_QWORD *)this + 144);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
    *((_QWORD *)this + 144) = 0LL;
  }
  RGNOBJ::vGetSubRect((__int64)&v21, (__int64)v3);
LABEL_6:
  v9 = Gre::Base::Globals((Gre::Base *)v8);
  DC::vUpdate_VisRect((__int64)this, (__int64)v9, *((_QWORD *)this + 143));
  if ( (unsigned int)DC::bDpiScaledSurface(this) )
  {
    *((_DWORD *)this + 130) |= 8u;
  }
  DC::vUpdateScaledRegions((__int64)this);
  return v1;
}
