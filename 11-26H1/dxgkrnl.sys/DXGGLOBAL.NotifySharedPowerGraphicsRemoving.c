/*
 * XREFs of ?NotifySharedPowerGraphicsRemoving@DXGGLOBAL@@QEAAXQEAX@Z
 * Callers:
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callees:
 *     ??_G?$DXGNODELIST@VDXGGLOBAL@@VDXGSHAREDPOWERINUSELISTOBJECT@@@@AEAAPEAXI@Z
 *     ??_GDXGSHAREDPOWERREGISTRATIONOBJECT@@IEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?RemoveThreadToDxgThreadList@DXGGLOBAL@@QEAAXPEAUDXGTHREADPROCESS@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGGLOBAL::NotifySharedPowerGraphicsRemoving(DXGGLOBAL *this, void *const a2)
{
  unsigned __int64 *v2; // rbp
  DXGGLOBAL *v5; // rdi
  DXGGLOBAL *v6; // rbx
  __int64 CurrentIrql; // r14
  KIRQL v8; // al
  DXGSHAREDPOWERREGISTRATIONOBJECT **v9; // r15
  DXGSHAREDPOWERREGISTRATIONOBJECT *v10; // r14
  DXGSHAREDPOWERREGISTRATIONOBJECT *v11; // rcx
  DXGSHAREDPOWERREGISTRATIONOBJECT *v12; // rax
  DXGSHAREDPOWERREGISTRATIONOBJECT **v13; // rdx
  _QWORD *v14; // rcx

  v2 = (unsigned __int64 *)((char *)this + 1776);
  DXGPUSHLOCK::AcquireExclusive((DXGGLOBAL *)((char *)this + 1776));
  v5 = (DXGGLOBAL *)*((_QWORD *)this + 226);
  while ( 1 )
  {
    v6 = 0LL;
    if ( v5 != (DXGGLOBAL *)((char *)this + 1808) )
    {
      v6 = v5;
    }
    if ( !v6 )
    {
      break;
    }
    if ( *((void *const *)v6 + 4) == a2 )
    {
      CurrentIrql = KeGetCurrentIrql();
      (*((void (__fastcall **)(void *const, _QWORD))v6 + 6))(a2, *((_QWORD *)v6 + 3));
      if ( (_BYTE)CurrentIrql != KeGetCurrentIrql() )
      {
        v8 = KeGetCurrentIrql();
        WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, CurrentIrql, v8);
        WdLogGlobalForLineNumber = 7330;
      }
      v9 = (DXGSHAREDPOWERREGISTRATIONOBJECT **)*((_QWORD *)v6 + 8);
      v10 = *v9;
      while ( 1 )
      {
        v11 = 0LL;
        if ( v10 != (DXGSHAREDPOWERREGISTRATIONOBJECT *)v9 )
        {
          v11 = v10;
        }
        if ( !v11 )
        {
          break;
        }
        v12 = *(DXGSHAREDPOWERREGISTRATIONOBJECT **)v11;
        if ( *(DXGSHAREDPOWERREGISTRATIONOBJECT **)(*(_QWORD *)v11 + 8LL) != v11
          || (v13 = (DXGSHAREDPOWERREGISTRATIONOBJECT **)*((_QWORD *)v11 + 1), *v13 != v11) )
        {
          __fastfail(3u);
        }
        v10 = *(DXGSHAREDPOWERREGISTRATIONOBJECT **)v10;
        *v13 = v12;
        *((_QWORD *)v12 + 1) = v13;
        DXGSHAREDPOWERREGISTRATIONOBJECT::`scalar deleting destructor'(v11);
      }
      v5 = *(DXGGLOBAL **)v5;
      DXGGLOBAL::RemoveThreadToDxgThreadList((KSPIN_LOCK *)this, (struct DXGTHREADPROCESS ***)v6);
      v14 = (_QWORD *)*((_QWORD *)v6 + 8);
      if ( v14 )
      {
        DXGNODELIST<DXGGLOBAL,DXGSHAREDPOWERINUSELISTOBJECT>::`scalar deleting destructor'(v14);
      }
      DXGSHAREDPOWERREGISTRATIONOBJECT::`scalar deleting destructor'(v6);
    }
    else
    {
      v5 = *(DXGGLOBAL **)v5;
    }
  }
  *((_QWORD *)this + 223) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
