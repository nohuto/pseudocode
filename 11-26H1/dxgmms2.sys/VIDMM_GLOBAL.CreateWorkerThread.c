/*
 * XREFs of ?CreateWorkerThread@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     ??0VIDMM_WORKER_THREAD2@@QEAA@PEAVVIDMM_GLOBAL@@@Z
 *     ??0VIDMM_WORKER_THREAD@@QEAA@PEAVVIDMM_GLOBAL@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     VidMmInitializeWorkerThread
 */

__int64 __fastcall VIDMM_GLOBAL::CreateWorkerThread(VIDMM_GLOBAL *this)
{
  VIDMM_WORKER_THREAD2 *v2; // rax
  VIDMM_WORKER_THREAD2 *v3; // rbx
  VIDMM_WORKER_THREAD *v4; // rax

  if ( (*((_BYTE *)this + 41081) & 0x10) != 0 )
  {
    v2 = (VIDMM_WORKER_THREAD2 *)operator new(0x1730uLL, 0x37346956u, POOL_FLAG_NON_PAGED);
    if ( v2 )
    {
      v3 = VIDMM_WORKER_THREAD2::VIDMM_WORKER_THREAD2(v2, this);
      goto LABEL_7;
    }
  }
  else
  {
    v4 = (VIDMM_WORKER_THREAD *)operator new(0x14D8uLL, 0x37346956u, POOL_FLAG_NON_PAGED);
    v3 = v4;
    if ( v4 )
    {
      VIDMM_WORKER_THREAD::VIDMM_WORKER_THREAD(v4, this);
      goto LABEL_7;
    }
  }
  v3 = 0LL;
LABEL_7:
  *(_QWORD *)this = v3;
  if ( v3 )
  {
    return VidMmInitializeWorkerThread((__int64)v3, (_QWORD *)this + 5609);
  }
  else
  {
    return 3221225495LL;
  }
}
