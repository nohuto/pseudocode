/*
 * XREFs of ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 * Callers:
 *     ?DxgkPowerRuntimeComponentActiveCallback@@YAXPEAXK@Z
 *     ?DxgkPowerRuntimeComponentIdleCallback@@YAXPEAXK@Z
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 * Callees:
 *     ?ScheduleAdapterActivityCheck@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PowerRuntimeComponentActiveCallback(DXGADAPTER *this, unsigned int a2, unsigned __int8 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 **v12; // rdx
  int v13; // eax
  ULONGLONG v14; // r14
  ULONG v15; // r15d
  __int64 v16; // rcx
  __int64 v17; // rax
  ULONG64 *v18; // rcx
  ULONG64 TickCountQuad; // rdx
  ULONG64 **v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  _QWORD *v27; // rdx
  unsigned int v28; // edx
  __int64 v29; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  char v31; // [rsp+58h] [rbp-20h]

  v3 = *((_QWORD *)this + 417);
  v6 = 520LL * a2;
  *(_BYTE *)(v6 + v3 + 356) = a3;
  if ( *((_DWORD *)this + 50) == 1 )
  {
    v7 = *(_DWORD *)(v6 + v3 + 208);
    if ( v7 )
    {
      if ( v7 == 3 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned __int8))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 405) + 760LL)
                                                                                            + 8LL)
                                                                                + 704LL))(
          *(_QWORD *)(*((_QWORD *)this + 405) + 768LL),
          *(unsigned __int16 *)(v6 + v3 + 6),
          *(unsigned int *)(v6 + v3 + 212),
          *(unsigned int *)(v6 + v3),
          a3);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 405) + 736LL)
                                                                         + 8LL)
                                                             + 832LL))(
        *(_QWORD *)(*((_QWORD *)this + 405) + 744LL),
        *(unsigned __int16 *)(v6 + v3 + 6),
        *(unsigned int *)(v6 + v3 + 212),
        a3);
    }
    if ( !*(_BYTE *)(v6 + v3 + 357) || *(int *)(v6 + v3 + 388) <= 0 )
    {
      goto LABEL_26;
    }
    v31 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 475, &LockHandle);
    *((_QWORD *)this + 476) = KeGetCurrentThread();
    v31 = 1;
    if ( a3 )
    {
      v10 = (__int64 *)(v6 + v3 + 400);
      v11 = *v10;
      if ( *v10 )
      {
        if ( *(__int64 **)(v11 + 8) != v10 )
        {
          goto LABEL_44;
        }
        v12 = *(__int64 ***)(v6 + v3 + 408);
        if ( *v12 != v10 )
        {
          goto LABEL_44;
        }
        *v12 = (__int64 *)v11;
        *(_QWORD *)(v11 + 8) = v12;
        *v10 = 0LL;
LABEL_24:
        if ( !v31 )
        {
          goto LABEL_26;
        }
      }
    }
    else
    {
      v13 = *(_DWORD *)(v6 + v3 + 384);
      if ( *(_DWORD *)(v6 + v3 + 416) )
      {
        if ( v13 )
        {
          *(_DWORD *)(v6 + v3 + 384) = 0;
          if ( *((_BYTE *)this + 3777) )
          {
            v14 = **((_QWORD **)this + 453);
            v15 = (unsigned __int16)*(_DWORD *)(v6 + v3 + 4)
                + *((unsigned __int16 *)this + HIWORD(*(_DWORD *)(v6 + v3 + 4)) + 1676);
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
            {
              LODWORD(v29) = (unsigned __int16)*(_DWORD *)(v6 + v3 + 4)
                           + *((unsigned __int16 *)this + HIWORD(*(_DWORD *)(v6 + v3 + 4)) + 1676);
              McTemplateK0pqx_EtwWriteTransfer(v8, &Dxgk_SetPowerComponentLatencyCB, v9, this, v29, v14);
            }
            v16 = 520LL * v15;
            v17 = *((_QWORD *)this + 417);
            if ( v14 != *(_QWORD *)(v16 + v17 + 368) )
            {
              *(_QWORD *)(v16 + v17 + 368) = v14;
              PoFxSetComponentLatency(*((POHANDLE *)this + 418), v15, v14);
            }
          }
        }
        v18 = (ULONG64 *)(v6 + v3 + 400);
        TickCountQuad = SharedUserData.TickCountQuad;
        *(_QWORD *)(v6 + v3 + 392) = SharedUserData.TickCountQuad;
        *(_QWORD *)(v6 + v3 + 392) = SharedUserData.TickCountQuad + *(_QWORD *)(*((_QWORD *)this + 453) + 8LL);
        if ( !*v18 )
        {
          v20 = (ULONG64 **)((char *)this + 3784);
          TickCountQuad = *((_QWORD *)this + 473);
          if ( *(DXGADAPTER **)(TickCountQuad + 8) != (DXGADAPTER *)((char *)this + 3784) )
          {
            goto LABEL_44;
          }
          *v18 = TickCountQuad;
          *(_QWORD *)(v6 + v3 + 408) = v20;
          *(_QWORD *)(TickCountQuad + 8) = v18;
          *v20 = v18;
        }
        if ( !*((_BYTE *)this + 3772) )
        {
          v21 = *((_QWORD *)this + 405);
          LOBYTE(TickCountQuad) = 1;
          *((_BYTE *)this + 3772) = 1;
          (*(void (__fastcall **)(_QWORD, ULONG64))(*(_QWORD *)(*(_QWORD *)(v21 + 736) + 8LL) + 888LL))(
            *(_QWORD *)(v21 + 744),
            TickCountQuad);
        }
        goto LABEL_24;
      }
      if ( v13 != 2 )
      {
        v28 = *(_DWORD *)(v6 + v3 + 4);
        *(_DWORD *)(v6 + v3 + 384) = 2;
        DXGADAPTER::SetPowerComponentLatencyCB(this, v28, *(_QWORD *)(*((_QWORD *)this + 453) + 32LL));
        goto LABEL_24;
      }
    }
    v31 = 0;
    *((_QWORD *)this + 476) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_26:
    if ( *(_DWORD *)(v6 + v3 + 208) || !*((_QWORD *)this + 462) )
    {
      return;
    }
    v31 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 475, &LockHandle);
    *((_QWORD *)this + 476) = KeGetCurrentThread();
    v22 = *((_DWORD *)this + 874);
    v31 = 1;
    if ( !a3 )
    {
      v23 = v22 - 1;
      *((_DWORD *)this + 874) = v23;
      if ( v23 )
      {
        goto LABEL_33;
      }
      DXGADAPTER::ScheduleAdapterActivityCheck(this);
LABEL_32:
      if ( !v31 )
      {
        return;
      }
LABEL_33:
      v31 = 0;
      *((_QWORD *)this + 476) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    if ( v22 )
    {
LABEL_41:
      ++*((_DWORD *)this + 874);
      goto LABEL_32;
    }
    v24 = *((_QWORD *)this + 462);
    v25 = v24 + 400;
    v26 = *(_QWORD *)(v24 + 400);
    if ( !v26 )
    {
LABEL_39:
      if ( *((_DWORD *)this + 945) )
      {
        *((_DWORD *)this + 945) = 0;
        DXGADAPTER::UpdateLatencyTolerances(this);
      }
      goto LABEL_41;
    }
    if ( *(_QWORD *)(v26 + 8) == v25 )
    {
      v27 = *(_QWORD **)(v24 + 408);
      if ( *v27 == v25 )
      {
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        *(_QWORD *)(*((_QWORD *)this + 462) + 400LL) = 0LL;
        goto LABEL_39;
      }
    }
LABEL_44:
    __fastfail(3u);
  }
}
