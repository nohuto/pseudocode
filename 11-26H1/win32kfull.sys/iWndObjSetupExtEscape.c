/*
 * XREFs of ?iWndObjSetupExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?Escape@PDEVOBJ@@QEAAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?fBlockExtEscape@@YAHAEAVXDCOBJ@@@Z
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 */

__int64 __fastcall iWndObjSetupExtEscape(
        struct XDCOBJ *a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        void *a6)
{
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rax
  struct _SURFOBJ *v15; // rdi
  __int64 v16; // rcx
  __int64 DeviceHdev; // rax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  Gre::Base *v20; // rcx
  struct _RECTL v21; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v22[160]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+110h] [rbp+8h] BYREF

  v7 = a3;
  v8 = a2;
  if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) )
  {
    EngSetLastError(6u);
    return 0LL;
  }
  UserEnterUserCritSec(a1, a2, a3);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v22);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v22, (__int64)a1, 0LL) )
  {
    EngSetLastError(0xEu);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v22);
    UserLeaveUserCritSec();
    return 0LL;
  }
  if ( (unsigned int)fBlockExtEscape(a1, v11) )
  {
    goto LABEL_15;
  }
  v12 = *(_QWORD *)a1;
  v13 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v14 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
  v23 = v13;
  v15 = (struct _SURFOBJ *)((v14 + 24) & -(__int64)(v14 != 0));
  v16 = v13;
  if ( (*(_DWORD *)(v13 + 40) & 0x20000) != 0 )
  {
    v21 = *(struct _RECTL *)(v12 + 1032);
    DeviceHdev = hdevFindDeviceHdev((_QWORD *)v13, &v21, 0LL);
    v16 = v13;
    if ( DeviceHdev )
    {
      if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) == *(_QWORD *)(v13 + 2544) )
      {
        v15 = (struct _SURFOBJ *)((*(_QWORD *)(DeviceHdev + 2544) + 24LL) & -(__int64)(*(_QWORD *)(DeviceHdev + 2544) != 0LL));
      }
      v23 = DeviceHdev;
      v16 = DeviceHdev;
    }
  }
  if ( !*(_QWORD *)(v16 + 2872) )
  {
LABEL_15:
    v18 = 0;
  }
  else
  {
    v18 = PDEVOBJ::Escape((PDEVOBJ *)&v23, v15, v8, v7, a4, a5, a6);
    v20 = *(Gre::Base **)(W32GetSessionState(v19) + 96);
    if ( *((_DWORD *)v20 + 1202) )
    {
      *((_DWORD *)v20 + 1202) = 0;
      vForceClientRgnUpdate(v20);
    }
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v22);
  UserLeaveUserCritSec();
  return v18;
}
