/*
 * XREFs of GreMakeBitmapNonStock
 * Callers:
 *     NtGdiClearBitmapAttributes
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 */

unsigned __int64 __fastcall GreMakeBitmapNonStock(struct HOBJ__ *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rsi
  unsigned int v6; // r15d
  unsigned __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  __int16 v13; // [rsp+2Ch] [rbp-14h]
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF

  v2 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v15, v2);
  if ( ((unsigned int)a1 & 0x800000) == 0 || *(struct HOBJ__ **)(*((_QWORD *)v2 + 386) + 168LL) == a1 )
  {
    goto LABEL_12;
  }
  v3 = 0LL;
  v14 = v2;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( !(unsigned int)HANDLELOCK::bLockHobj((HANDLELOCK *)&v11, a1)
    || (v5 = HANDLELOCK::pObj((__int64)&v11), v5 == *((_QWORD *)v2 + 547))
    || (*(_DWORD *)(v11 + 8) & 0xFFFFFFFE) != 0
    && (v6 = *(_DWORD *)(v11 + 8) & 0xFFFFFFFE, v6 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
  {
    HANDLELOCK::~HANDLELOCK((__int64)&v11);
LABEL_12:
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15);
    return 0LL;
  }
  ++*(_DWORD *)(v5 + 8);
  LOBYTE(v4) = 5;
  TrackHmgrReferenceIncrement((__int64)v2, v4, v5);
  v7 = (unsigned __int64)a1 & 0xFFFFFFFFFF7FFFFFuLL;
  if ( HmgModifyHandleType(v7) )
  {
    *(_QWORD *)(v5 + 32) = v7;
    _InterlockedIncrement((volatile signed __int32 *)v2 + 1089);
    *(_WORD *)(v5 + 102) &= ~0x200u;
    HANDLELOCK::vUnlock((__int64)&v11);
    LOBYTE(v9) = 5;
    HmgSetOwner(v7, 2147483650LL, v9);
    HmgDecrementShareReferenceCount((__int64)v2, v5);
    v3 = v7;
  }
  else
  {
    --*(_DWORD *)(v5 + 8);
    LOBYTE(v8) = 5;
    TrackHmgrReferenceDecrement((__int64)v2, v8, v5);
  }
  HANDLELOCK::~HANDLELOCK((__int64)&v11);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15);
  return v3;
}
