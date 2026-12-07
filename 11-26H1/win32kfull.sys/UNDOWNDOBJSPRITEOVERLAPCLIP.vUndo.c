/*
 * XREFs of ?vUndo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 * Callers:
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 */

void __fastcall UNDOWNDOBJSPRITEOVERLAPCLIP::vUndo(UNDOWNDOBJSPRITEOVERLAPCLIP *this)
{
  __int64 v2; // rbp
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  __int64 i; // rdi
  __int64 j; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int k; // esi
  __int64 v9; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v11; // rax
  bool v12; // zf
  _BYTE v13[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  v3 = Gre::Base::Globals(this);
  SEMOBJ<33>::SEMOBJ<33>(&v16, v3);
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 4816LL); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
    {
      UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v13, (struct EWNDOBJ *)j, (struct _SPRITESTATE *)v2);
      if ( (*(_DWORD *)(j + 184) & 0x200) != 0 )
      {
        v6 = *(_QWORD *)(j + 192);
        v7 = *(_QWORD *)(v2 + 712);
        v14 = v7;
        v15 = v6;
        if ( v6 )
        {
          if ( v7 )
          {
            for ( k = 0; k < *((_DWORD *)this + 2); ++k )
            {
              if ( (unsigned int)RGNOBJ::bInside((__int64)&v15, *((_QWORD *)this + 2) + 16LL * k) == 2 )
              {
                RGNOBJ::vSet((__int64)&v14);
                vUpdateClientRgnOnSpriteOverlap((struct EWNDOBJ *)j, (struct RGNOBJ *)&v14);
                *(_QWORD *)(v2 + 712) = v14;
                *(_DWORD *)(j + 184) |= 0x800000u;
                break;
              }
            }
          }
        }
      }
      UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v13);
    }
  }
  v9 = v16;
  if ( v16 )
  {
    GlobalLockName = GrepGetGlobalLockName(33);
    EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v9);
    v11 = GreGetCurrentThreadCrossSessionCheck();
    if ( v11 )
    {
      v12 = (*(_QWORD *)v11 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
      *(_QWORD *)v11 &= ~0x200000000uLL;
      if ( v12 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v9);
  }
}
