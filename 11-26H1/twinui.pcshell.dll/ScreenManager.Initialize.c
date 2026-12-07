/*
 * XREFs of ?Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z
 *     ??$Register@UITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ScreenManager::Initialize(ScreenManager *this, const struct ScreenManangerInitParams *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)a2 + 3);
  if ( *((_QWORD *)this + 38) != v4 )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)a2 + 3));
    }
    v5 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 38) = v4;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  v15 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)a2 + 1) + 24LL))(*((_QWORD *)a2 + 1), &v15);
  if ( v6 < 0 )
  {
    v13 = 126LL;
    goto LABEL_11;
  }
  *((_BYTE *)this + 344) = v15 == 1;
  v6 = SmartCookie::Register<ITabletModePositionerManager,long (ITabletModePositionerManager::*)(ITabletModePositionerManagerNotification *,unsigned long *),long (ITabletModePositionerManager::*)(unsigned long),ScreenManager *>(
         (__int64)this + 48,
         *((_QWORD *)a2 + 2),
         v7);
  if ( v6 < 0 )
  {
    v13 = 132LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v10 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),ScreenManager *>(
          (__int64)this + 176,
          *(_QWORD *)a2,
          v8,
          v9,
          (unsigned __int64)this);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    137LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
