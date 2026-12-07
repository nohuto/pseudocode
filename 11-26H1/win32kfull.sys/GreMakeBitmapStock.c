/*
 * XREFs of GreMakeBitmapStock
 * Callers:
 *     NtGdiSetBitmapAttributes
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 */

unsigned __int64 __fastcall GreMakeBitmapStock(struct HOBJ__ *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  __int16 v13; // [rsp+2Ch] [rbp-14h]
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+68h] [rbp+28h] BYREF

  v2 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v15, v2);
  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    goto LABEL_17;
  }
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v14 = v2;
  if ( !(unsigned int)HANDLELOCK::bLockHobj((HANDLELOCK *)&v11, a1)
    || (v3 = HANDLELOCK::pObj((__int64)&v11), *(_DWORD *)(v3 + 8))
    || (v4 = *(_DWORD *)(v11 + 8) & 0xFFFFFFFE, v4 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC))
    || *(_DWORD *)(v3 + 168)
    || (unsigned int)SURFACE::bDIBSection((SURFACE *)v3)
    || (*(_DWORD *)(v3 + 112) & 0x800) != 0
    || SURFACE::GetFirstLSurf(v5)
    || *(int *)(v3 + 112) < 0 )
  {
LABEL_16:
    HANDLELOCK::~HANDLELOCK((__int64)&v11);
LABEL_17:
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15);
    return 0LL;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)v2 + 1089) < 0
    || (v6 = (unsigned __int64)a1 | 0x800000, !HmgModifyHandleType(v6)) )
  {
    _InterlockedIncrement((volatile signed __int32 *)v2 + 1089);
    goto LABEL_16;
  }
  v8 = (*(_DWORD *)v3 & 0x800000) == 0;
  *(_QWORD *)(v3 + 32) = v6;
  if ( !v8 )
  {
    *(_WORD *)(v3 + 102) |= 0x200u;
  }
  ++*(_DWORD *)(v3 + 8);
  LOBYTE(v7) = 5;
  TrackHmgrReferenceIncrement((__int64)v2, v7, v3);
  HANDLELOCK::vUnlock((__int64)&v11);
  LOBYTE(v9) = 5;
  HmgSetOwner(v6, 0LL, v9);
  HmgDecrementShareReferenceCount((__int64)v2, v3);
  HANDLELOCK::~HANDLELOCK((__int64)&v11);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15);
  return v6;
}
