/*
 * XREFs of ??1DXGHANDLETABLELOCKSHARED@@QEAA@XZ
 * Callers:
 *     ?VidMmCopyContentEscape@@YAJW4_D3DKMT_ESCAPE_COPY_CONTENT_DIRECTION@@PEAXI_K2@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGHANDLETABLELOCKSHARED::~DXGHANDLETABLELOCKSHARED(DXGHANDLETABLELOCKSHARED *this)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned __int64 *v3; // rcx

  v1 = *((_DWORD *)this + 4);
  if ( v1 == 1 )
  {
    *((_DWORD *)this + 4) = 0;
    v2 = *((_QWORD *)this + 1);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
LABEL_3:
    KeLeaveCriticalRegion();
    return;
  }
  if ( v1 == 2 )
  {
    *((_DWORD *)this + 4) = 0;
    v3 = (unsigned __int64 *)*((_QWORD *)this + 1);
    v3[1] = 0LL;
    ExReleasePushLockExclusiveEx(v3, 0);
    goto LABEL_3;
  }
}
