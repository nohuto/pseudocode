/*
 * XREFs of GreGetOrCreateLayoutSyncHandle
 * Callers:
 *     ?CreateLayoutSyncObjectForWindow@@YAHPEAUtagWND@@PEAPEAX@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

__int64 __fastcall GreGetOrCreateLayoutSyncHandle(Gre::Base *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  Gre::Base *v7; // rcx
  Gre::Base *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  NTSTATUS LayoutSynchronizationObject; // eax
  ULONG v13; // eax
  _BYTE v15[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v4 = 1;
  v5 = Gre::Base::Globals(a1);
  *a2 = 0LL;
  v6 = v5;
  SEMOBJ<2>::SEMOBJ<2>(&v19, v5);
  if ( !IsDwmActive(v7) )
  {
    goto LABEL_13;
  }
  SEMOBJ<7>::SEMOBJ<7>(&v18, v6);
  if ( IsDwmActive(v8) )
  {
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v15, a1);
    v9 = v16;
    if ( v16 )
    {
      v10 = *(_QWORD *)(v16 + 112);
      if ( v10 )
      {
        LayoutSynchronizationObject = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 104LL))(v10, a2);
        if ( LayoutSynchronizationObject >= 0 )
        {
          goto LABEL_10;
        }
        goto LABEL_9;
      }
      v11 = *(_QWORD *)(v16 + 96);
      if ( v11 )
      {
        v17 = *(_QWORD *)(v16 + 112);
        LayoutSynchronizationObject = DCompositionCreateLayoutSynchronizationObject(
                                        (__int64)a1,
                                        v11,
                                        (__int64)a2,
                                        (__int64)&v17);
        if ( LayoutSynchronizationObject >= 0 )
        {
          *(_QWORD *)(v9 + 112) = v17;
          goto LABEL_10;
        }
LABEL_9:
        v13 = RtlNtStatusToDosError(LayoutSynchronizationObject);
        EngSetLastError(v13);
        v4 = 0;
      }
    }
LABEL_10:
    DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v15);
  }
  if ( v18 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v18);
  }
LABEL_13:
  if ( v19 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v19);
  }
  return v4;
}
