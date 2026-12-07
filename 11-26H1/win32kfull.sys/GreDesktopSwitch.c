/*
 * XREFs of GreDesktopSwitch
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??$GrepIsLockOwnedByCurrentThread@$00USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ?SpRenderHint@@YAJAEAVPDEVOBJ@@W4_RENDERHINT_NOTIFY@@_KPEAX@Z
 *     IsDwmActive
 */

__int64 __fastcall GreDesktopSwitch(__int64 a1, int a2, int a3, __int64 a4)
{
  struct Gre::Base::SESSION_GLOBALS *v8; // rdi
  char v9; // si
  Gre::Base *v10; // rcx
  _QWORD *i; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  _BYTE v15[16]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+48h] [rbp-30h] BYREF
  __int64 v20; // [rsp+50h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h]
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF

  v22 = a1;
  if ( !a1 )
  {
    return 3221225480LL;
  }
  v8 = Gre::Base::Globals((Gre::Base *)a1);
  if ( GrepIsLockOwnedByCurrentThread<1,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v8) )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    GreAcquireSemaphoreShared<1,>(v8);
  }
  GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared(
    (GreAcquireUnownedDMCLockShared *)v15,
    (_ERESOURCE **)v8);
  SEMOBJ<2>::SEMOBJ<2>(&v16, v8);
  SEMOBJ<3>::SEMOBJ<3>(&v17, v8);
  v18 = *(_QWORD *)(a1 + 56);
  GreAcquireSemaphoreInternal(v18);
  GrepAcquireLockValidate<4>();
  SEMOBJ<6>::SEMOBJ<6>(&v19, v8);
  SEMOBJ<7>::SEMOBJ<7>(&v20, v8);
  v21 = *(_QWORD *)(a1 + 48);
  GreAcquireSemaphoreInternal(v21);
  GrepAcquireLockValidate<8>();
  if ( IsDwmActive(v10) && !a3 )
  {
    SpRenderHint((struct PDEVOBJ *)&v22, 65539 - (a2 != 0), 0LL, 0LL);
  }
  ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v15);
  if ( (*(_DWORD *)(a1 + 40) & 0x20000) != 0 )
  {
    for ( i = **(_QWORD ***)(a1 + 1784); i; i = (_QWORD *)*i )
    {
      v13 = i[6];
      if ( v13 )
      {
        if ( (*(_DWORD *)(v13 + 40) & 1) != 0 )
        {
          v14 = *(_QWORD *)(v13 + 2544);
          if ( v14 )
          {
            *(_QWORD *)(v14 + 648) = a4;
          }
        }
      }
    }
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 2544) + 648LL) = a4;
  }
  if ( v9 )
  {
    GreReleaseSemaphoreShared<1,>((__int64 *)v8);
  }
  return 0LL;
}
