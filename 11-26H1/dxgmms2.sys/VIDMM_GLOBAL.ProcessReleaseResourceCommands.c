/*
 * XREFs of ?ProcessReleaseResourceCommands@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidMmFlushDeferredEvictions
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_GLOBAL::ProcessReleaseResourceCommands(struct _KTHREAD **this)
{
  void **v1; // rdi
  void *v2; // rbx
  void **v3; // rax
  bool v4; // zf
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  void (__fastcall *v8)(__int64, _QWORD, __int64, __int64, _QWORD, _QWORD); // rax
  _BYTE v9[40]; // [rsp+40h] [rbp-28h] BYREF

  v1 = (void **)(this + 4995);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v9, this + 4997);
  while ( 1 )
  {
    v2 = *v1;
    if ( *v1 == v1 )
    {
      break;
    }
    if ( *((void ***)v2 + 1) != v1 || (v3 = *(void ***)v2, *(void **)(*(_QWORD *)v2 + 8LL) != v2) )
    {
      __fastfail(3u);
    }
    v4 = !g_Feature_IntelligentCarveout;
    *v1 = v3;
    v3[1] = v1;
    v5 = *((_QWORD *)v2 + 2);
    v6 = *((_QWORD *)v2 + 4);
    v7 = *((_QWORD *)v2 + 3);
    v8 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL);
    if ( v4 )
    {
      v8(v5, 0LL, v7, v6, *((_QWORD *)v2 + 5), 0LL);
    }
    else
    {
      v8(v5, 0LL, v7, v6, 0LL, *((_QWORD *)v2 + 6));
      VidMmDereferenceResourcePool(*((const struct VIDMM_RESOURCE_POOL **)v2 + 6));
    }
    operator delete(v2);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
}
