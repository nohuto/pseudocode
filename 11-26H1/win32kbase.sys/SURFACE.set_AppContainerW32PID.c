/*
 * XREFs of ?set_AppContainerW32PID@SURFACE@@QEAAXK@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgPentryFromPobj
 */

void __fastcall SURFACE::set_AppContainerW32PID(SURFACE *this, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  _ERESOURCE *v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(this) + 88);
  v9 = (_ERESOURCE *)(*(_QWORD *)v4 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v5, v9);
  v6 = HmgPentryFromPobj(v4, (__int64)this);
  if ( a2 )
  {
    *(_BYTE *)(v6 + 15) |= 0x80u;
  }
  else
  {
    *(_BYTE *)(v6 + 15) &= ~0x80u;
  }
  *((_DWORD *)this + 160) = a2;
  SEMOBJ<20>::vUnlock(&v9, v7, v8);
}
