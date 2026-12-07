/*
 * XREFs of ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgSafeNextObjt
 */

void __fastcall DrvBackoutRedirectionDeviceBitmap(_QWORD *a1)
{
  unsigned int i; // ecx
  __int64 *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int Objt; // ebx
  __int64 v11; // r8
  struct SURFACE *v12; // [rsp+30h] [rbp+8h] BYREF
  _ERESOURCE *v13; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  SEMOBJ<20>::SEMOBJ<20>(&v13);
  for ( i = 0; ; i = Objt )
  {
    Objt = HmgSafeNextObjt(i, 5, (__int64 **)&v12);
    if ( !Objt )
    {
      break;
    }
    v3 = *(__int64 **)(W32GetSessionState(v9) + 88);
    GreReleaseSemaphoreExclusive<20,>(v3, v4, v5);
    if ( *((_QWORD *)v12 + 5) == a1[223] && (*((_DWORD *)v12 + 29) & 1) != 0 )
    {
      vCleanupRedirectionSurface((HSURF *)v12, 1);
    }
    GreAcquireSemaphore<20,>(v3, v6, v7);
  }
  SEMOBJ<20>::vUnlock(&v13, v8, v11);
}
