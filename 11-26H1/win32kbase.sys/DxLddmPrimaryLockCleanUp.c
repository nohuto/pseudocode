/*
 * XREFs of ?DxLddmPrimaryLockCleanUp@@YAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXAEAVPDEVOBJ@@@Z
 */

void __fastcall DxLddmPrimaryLockCleanUp(struct PDEVOBJ *this)
{
  __int64 v2; // r8
  int v3; // ecx
  struct PDEVOBJ *v4; // rcx
  HDEV i; // rcx
  __int64 v6; // rax
  HDEV v7; // rbx
  int v8; // eax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v10);
  if ( *(_QWORD *)this )
  {
    v3 = *(_DWORD *)(*(_QWORD *)this + 40LL);
    if ( (v3 & 1) != 0 )
    {
      if ( (v3 & 0x20000) != 0 )
      {
        for ( i = 0LL; ; i = v7 )
        {
          v6 = hdevEnumerate<1>(i);
          v7 = (HDEV)v6;
          if ( !v6 )
          {
            break;
          }
          v9 = v6;
          v8 = *(_DWORD *)(v6 + 40);
          if ( (v8 & 0x20000) == 0
            && (v8 & 1) != 0
            && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v9)
            && *((_QWORD *)v7 + 3) == *(_QWORD *)this )
          {
            DxLddmPrimaryLockCleanUpSinglePDev((struct PDEVOBJ *)&v9);
          }
        }
      }
      else if ( (unsigned int)PDEVOBJ::bLddmDriver(this) )
      {
        DxLddmPrimaryLockCleanUpSinglePDev(v4);
      }
    }
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v10,
    v2);
}
