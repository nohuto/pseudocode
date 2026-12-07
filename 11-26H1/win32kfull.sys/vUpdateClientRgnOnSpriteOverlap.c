/*
 * XREFs of ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 * Callers:
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 *     ?vUndo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bValid@EWNDOBJ@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall vUpdateClientRgnOnSpriteOverlap(struct EWNDOBJ *a1, struct RGNOBJ *this)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r9
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v14; // rax
  bool v15; // zf
  __int64 v16; // rbx
  const wchar_t *v17; // rax
  struct _GRETHREAD *v18; // rax
  __int64 v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int128 v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+70h] [rbp+20h] BYREF
  __int64 v24; // [rsp+78h] [rbp+28h] BYREF

  if ( EWNDOBJ::bValid(a1) && (*(_DWORD *)(v5 + 184) & 0x200) != 0 )
  {
    v19 = *(_QWORD *)(v5 + 56);
    v24 = *(_QWORD *)(v5 + 192);
    if ( v24 )
    {
      if ( *v4 )
      {
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
        if ( v23 )
        {
          if ( (unsigned int)RGNOBJ::iComplexity(this) == 1 )
          {
            RGNOBJ::bCopy((__int64)&v23, (__int64)&v24);
          }
          else
          {
            LOBYTE(v6) = 8;
            if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v23, (__int64)this, (__int64)&v24, v6)
              || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v23) == 1
              || (RGNOBJ::vSwap((__int64)&v23, (__int64)this),
                  LOBYTE(v7) = 4,
                  !(unsigned int)RGNOBJ::bMerge((__int64)&v23, (__int64)&v24, (__int64)this, v7))
              || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v23) == 1 )
            {
              RGNOBJ::vSet((__int64)&v23);
              goto LABEL_24;
            }
          }
          if ( !(unsigned int)RGNOBJ::bEqual((__int64)&v19, (__int64)&v23) )
          {
            v9 = Gre::Base::Globals(v8);
            SEMOBJ<33>::SEMOBJ<33>(&v21, v9);
            SEMOBJ<34>::SEMOBJ<34>(&v20, (__int64)a1);
            RGNOBJ::vSwap((__int64)&v23, (__int64)&v19);
            v10 = v19;
            *((_QWORD *)a1 + 7) = v19;
            REGION::vStamp(v10);
            v11 = *((_QWORD *)a1 + 7);
            v22 = *((_OWORD *)a1 + 2);
            EWNDOBJ::vSetClip((__int64)a1, v11, &v22);
            TRACKOBJ::vUpdateDrv(*((TRACKOBJ **)a1 + 21), a1, 0x200u);
            v12 = v20;
            if ( v20 )
            {
              GlobalLockName = GrepGetGlobalLockName(34);
              EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v12);
              v14 = GreGetCurrentThreadCrossSessionCheck();
              if ( v14 )
              {
                v15 = (*(_QWORD *)v14 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
                *(_QWORD *)v14 &= ~0x400000000uLL;
                if ( v15 )
                {
                  GrepOnAllLocksReleased();
                }
              }
              GreReleaseSemaphoreExclusiveInternal(v12);
            }
            v16 = v21;
            if ( v21 )
            {
              v17 = GrepGetGlobalLockName(33);
              EtwTraceGreLockReleaseSemaphore((__int64)v17, v16);
              v18 = GreGetCurrentThreadCrossSessionCheck();
              if ( v18 )
              {
                v15 = (*(_QWORD *)v18 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
                *(_QWORD *)v18 &= ~0x200000000uLL;
                if ( v15 )
                {
                  GrepOnAllLocksReleased();
                }
              }
              GreReleaseSemaphoreExclusiveInternal(v16);
            }
          }
        }
LABEL_24:
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
      }
    }
  }
}
