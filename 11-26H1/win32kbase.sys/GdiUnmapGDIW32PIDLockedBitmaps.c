/*
 * XREFs of GdiUnmapGDIW32PIDLockedBitmaps
 * Callers:
 *     GdiProcessCallout
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0CE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 */

__int64 __fastcall GdiUnmapGDIW32PIDLockedBitmaps(__int64 a1)
{
  __int64 v2; // rcx
  _ERESOURCE *v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // r8
  __int64 *v6; // rbx
  __int64 *v7; // rdx
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v11);
  v3 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v2) + 88) + 936LL);
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<36>();
  v6 = (__int64 *)(a1 + 224);
  v7 = (__int64 *)*v6;
  if ( *v6 )
  {
    while ( v7 != v6 )
    {
      v5 = *v7;
      v9 = v7;
      v4 = v7;
      v7 = (__int64 *)v5;
      *(v9 - 33) = 0LL;
      *(v9 - 34) = 0LL;
      if ( *(__int64 **)(v5 + 8) != v9 || (v10 = (__int64 *)v9[1], (__int64 *)*v10 != v4) )
      {
        __fastfail(3u);
      }
      *v10 = v5;
      *(_QWORD *)(v5 + 8) = v10;
      v4[1] = (__int64)v4;
      *v4 = (__int64)v4;
    }
  }
  v6[1] = (__int64)v6;
  *v6 = (__int64)v6;
  if ( v3 )
  {
    GreReleaseSemaphoreCommon<36,void (*)(HSEMAPHORE__ *)>((__int64)v4, v3, v5);
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
           (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
           v11,
           v5);
}
