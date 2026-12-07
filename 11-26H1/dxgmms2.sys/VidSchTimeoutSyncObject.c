/*
 * XREFs of VidSchTimeoutSyncObject
 * Callers:
 *     VidSchDestroySyncObject
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     VidSchiUnblockUnorderedWaiter
 */

__int64 __fastcall VidSchTimeoutSyncObject(_VIDSCH_SYNC_OBJECT *this)
{
  _KEVENT *v1; // rbx
  unsigned __int64 v3; // r8
  bool v4; // zf
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  _KEVENT *v9; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-48h] BYREF
  char v11; // [rsp+38h] [rbp-38h]
  int v12; // [rsp+3Ch] [rbp-34h]
  _QWORD v13[4]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v14; // [rsp+60h] [rbp-10h]

  v1 = (_KEVENT *)*((_QWORD *)this + 1);
  v14 = 0;
  v13[0] = v1 + 84;
  AcquireSpinLock::Acquire((Acquire *)v13);
  v4 = *((_DWORD *)this + 10) == 0;
  v5 = *((_DWORD *)this + 12);
  v10[1] = v10;
  v10[0] = v10;
  v9 = v1;
  v11 = 0;
  v12 = 2;
  if ( v4 )
  {
    if ( v5 == 4 || (unsigned int)(v5 - 5) <= 1 )
    {
LABEL_3:
      LOBYTE(v3) = 1;
      _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled(this, (struct HwQueueStagingList *)&v9, v3);
    }
  }
  else
  {
    v7 = v5 - 2;
    if ( !v7 )
    {
      LOBYTE(v3) = 1;
      VidSchiUnblockUnorderedWaiter((HwQueueStagingList *)&v9, (__int64)this, v3);
      goto LABEL_4;
    }
    v8 = v7 - 2;
    if ( !v8 || (unsigned int)(v8 - 1) <= 1 )
    {
      goto LABEL_3;
    }
  }
LABEL_4:
  HwQueueStagingList::~HwQueueStagingList(&v9);
  AcquireSpinLock::Release((AcquireSpinLock *)v13);
  return 0LL;
}
