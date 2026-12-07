/*
 * XREFs of ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?Destroy@DXGSYNCOBJECTCA@@QEAAXXZ
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ?DdiDestroyCpuEvent@ADAPTER_RENDER@@QEAAJQEAX@Z
 *     ?DdiDestroyNativeFence@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESTROYNATIVEFENCE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?VidMmUnmapPagingProcessGpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall DXGADAPTERSYNCOBJECT::Stop(DXGADAPTERSYNCOBJECT *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  void *v7; // rdx
  __int64 v8; // r8
  ADAPTER_RENDER *v9; // rcx
  _OWORD v10[3]; // [rsp+20h] [rbp-48h] BYREF

  v3 = *((_QWORD *)this + 4);
  if ( _InterlockedExchange64((volatile __int64 *)this + 4, 0LL) )
  {
    v5 = *((_QWORD *)this + 5);
    if ( v5 )
    {
      v7 = *(void **)(v5 + 32);
      if ( v7 )
      {
        ADAPTER_RENDER::DdiDestroyCpuEvent(*((ADAPTER_RENDER **)this + 2), v7, a3);
      }
      DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(*((struct DXG_SIGNAL_GUEST_CPU_EVENT **)this + 5));
      *((_QWORD *)this + 5) = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 640LL))(v3);
    if ( *((_QWORD *)this + 6) )
    {
      if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) )
      {
        v9 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
        v10[0] = *((unsigned __int64 *)this + 6);
        memset(&v10[1], 0, 32);
        if ( (int)ADAPTER_RENDER::DdiDestroyNativeFence(v9, (struct _DXGKARG_DESTROYNATIVEFENCE *)v10, v8) < 0 )
        {
          WdLogSingleEntry1(3LL, (__int64)this);
          WdLogGlobalForLineNumber = 2369;
        }
      }
    }
    if ( *((_QWORD *)this + 16) )
    {
      VIDMM_EXPORT::VidMmUnmapPagingProcessGpuVA(
        *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
        *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
        (DXGADAPTERSYNCOBJECT *)((char *)this + 56),
        *((_DWORD *)this + 36));
      *((_QWORD *)this + 16) = 0LL;
    }
    if ( *((_QWORD *)this + 15) )
    {
      VIDMM_EXPORT::VidMmUnmapPagingProcessGpuVA(
        *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
        *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
        *((struct VIDMM_MONITORED_FENCE_STORAGE **)this + 17),
        *((_DWORD *)this + 36));
      *((_QWORD *)this + 15) = 0LL;
      *((_QWORD *)this + 17) = 0LL;
    }
    LOBYTE(v6) = *((_BYTE *)this + 27) != 0;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 880LL))(
      (char *)this + 56,
      v6);
  }
}
