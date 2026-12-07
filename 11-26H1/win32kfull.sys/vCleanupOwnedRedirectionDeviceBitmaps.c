/*
 * XREFs of ?vCleanupOwnedRedirectionDeviceBitmaps@@YAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     vCleanupOwnedRedirectionDeviceBitmapsWrap
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepIsLockOwnedByCurrentThread@$00USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 */

void __fastcall vCleanupOwnedRedirectionDeviceBitmaps(struct PDEVOBJ *a1)
{
  _ERESOURCE **v2; // r15
  Gre::Base *v3; // rcx
  char v4; // bp
  __int64 v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rsi
  Gre::Base *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int Objt; // r14d
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  _BYTE v15[32]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v2 = (_ERESOURCE **)Gre::Base::Globals(a1);
  if ( GrepIsLockOwnedByCurrentThread<1,Gre::Base::SESSION_GLOBALS>(v2) )
  {
    v4 = 0;
    v6 = Gre::Base::Globals(v3);
  }
  else
  {
    v4 = 1;
    v6 = Gre::Base::Globals(v3);
    GreAcquireSemaphoreShared<1,>(v6);
  }
  LOBYTE(v5) = 5;
  HmgPrefetchAllObjt(v5, 952LL);
  v8 = *(_QWORD *)Gre::Base::Globals(v7) + 1512LL;
  GreAcquireSemaphoreInternal(v8);
  GrepAcquireLockValidate<20>();
  v10 = 0LL;
  v17 = 0LL;
  while ( 1 )
  {
    LOBYTE(v9) = 5;
    Objt = HmgSafeNextObjt(v10, v9, (__int64)&v17);
    if ( !Objt )
    {
      break;
    }
    v9 = v17;
    if ( *(_QWORD *)(v17 + 48) == *(_QWORD *)a1 && (*(_DWORD *)(v17 + 116) & 1) != 0 )
    {
      if ( *(_DWORD *)(v17 + 8) )
      {
        SURFACE::vDeleteDriverRealization(v17);
      }
      else
      {
        v12 = *(_QWORD *)v17;
        GreMarkDeletableBitmap(*(_QWORD *)v17);
        SURFREF::SURFREF((SURFREF *)v15, v12, (struct Gre::Base::SESSION_GLOBALS *)v2);
        v13 = SURFACE::bDeleteSurface(v16, (__int64)v2, 0LL, 0LL);
        v14 = v16;
        if ( v13 )
        {
          v14 = 0LL;
        }
        v16 = v14;
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v15);
      }
    }
    v10 = Objt;
  }
  if ( v8 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v8);
    GrepReleaseLockValidate<20>();
    GreReleaseSemaphoreExclusiveInternal(v8);
  }
  if ( v4 )
  {
    GreReleaseSemaphoreShared<1,>((__int64 *)v6);
  }
}
