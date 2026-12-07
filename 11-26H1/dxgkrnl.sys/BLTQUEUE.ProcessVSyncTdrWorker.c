/*
 * XREFs of ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?DisableHwVSync@BLTQUEUE@@QEAAXXZ
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 */

void __fastcall BLTQUEUE::ProcessVSyncTdrWorker(BLTQUEUE *this, char a2)
{
  struct _KTHREAD *v4; // rdi
  unsigned int v5; // ebx
  int v6; // ebp

  BLTQUEUE::DisableHwVSyncWorker((struct _KTHREAD **)this);
  v4 = *(struct _KTHREAD **)this;
  v5 = 0;
  v6 = *((_DWORD *)this + 64);
  if ( **(_DWORD **)this )
  {
    do
    {
      if ( v5 != v6 )
      {
        BLTQUEUE::DisableHwVSync((BLTQUEUE *)(*((_QWORD *)v4 + 1) + 3040LL * v5));
      }
      ++v5;
    }
    while ( v5 < *(_DWORD *)v4 );
  }
  DXGDODPRESENT::TriggerDisplayOnlyTdr(
    *(_QWORD *)this,
    8 - (a2 != 0),
    *((_DWORD *)this + 64),
    10000000LL * (unsigned int)dword_14016ABCC);
}
