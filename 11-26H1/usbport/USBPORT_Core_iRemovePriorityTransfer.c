/*
 * XREFs of USBPORT_Core_iRemovePriorityTransfer @ 0x180007940
 * Callers:
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180002FEC (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_NotifyTransferQueueState @ 0x1800234C8 (MPf_NotifyTransferQueueState.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

int __fastcall USBPORT_Core_iRemovePriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbp
  ULONG_PTR i; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  int v15; // ecx
  bool v16; // zf
  _QWORD *v17; // rax
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // esi
  KIRQL v29; // bl
  ULONG_PTR v30; // r13
  __int64 v31; // rcx
  __int64 v32; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  for ( i = *(_QWORD *)(v2 + 4376); i != v2 + 4376; i = *(_QWORD *)i )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
      v8 = *(_QWORD *)(v6 + 40);
      v7 *= 32LL;
      *(_DWORD *)(v7 + v8) = 810373748;
      *(_QWORD *)(v7 + v8 + 8) = i;
      *(_QWORD *)(v7 + v8 + 16) = 0LL;
      *(_QWORD *)(v7 + v8 + 24) = i;
    }
    if ( *(_DWORD *)(i + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, i, 0x63706458uLL, 0LL);
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 843928180;
      *(_QWORD *)(v10 + 8) = *(_QWORD *)(i + 232);
      *(_QWORD *)(v10 + 16) = a2;
      *(_QWORD *)(v10 + 24) = i;
    }
    v11 = *(_QWORD *)(i + 232);
    if ( v11 && v11 == a2 )
    {
      v19 = *(_QWORD *)(a1 + 64);
      v20 = *(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
        v22 = *(_QWORD *)(v19 + 40);
        v21 *= 32LL;
        *(_DWORD *)(v21 + v22) = 860705396;
        *(_QWORD *)(v21 + v22 + 8) = v20;
        *(_QWORD *)(v21 + v22 + 16) = 0LL;
        *(_QWORD *)(v21 + v22 + 24) = i;
      }
      v23 = *(_QWORD *)(a1 + 64);
      v24 = *(_QWORD *)(v23 + 40);
      if ( v20 == v2 + 4432 )
      {
        if ( v24 )
        {
          v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32);
          v26 = *(_QWORD *)(v23 + 40);
          v25 *= 32LL;
          *(_DWORD *)(v25 + v26) = 877482612;
          *(_QWORD *)(v25 + v26 + 8) = 0LL;
          *(_QWORD *)(v25 + v26 + 16) = 0LL;
          *(_QWORD *)(v25 + v26 + 24) = i;
        }
        *(_QWORD *)(i + 232) = 0LL;
      }
      else
      {
        v30 = v20 - 16;
        if ( v24 )
        {
          v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32);
          v32 = *(_QWORD *)(v23 + 40);
          v31 *= 32LL;
          *(_DWORD *)(v31 + v32) = 894259828;
          *(_QWORD *)(v31 + v32 + 8) = v30;
          *(_QWORD *)(v31 + v32 + 16) = 0LL;
          *(_QWORD *)(v31 + v32 + 24) = i;
        }
        USBPORT_AssertSig(v30);
        *(_QWORD *)(i + 232) = v30;
      }
    }
  }
  v12 = *(_QWORD *)(a2 + 16);
  v13 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v12 + 8) != a2 + 16 || (v14 = *(_QWORD **)(a2 + 24), (_QWORD *)*v14 != v13) )
    __fastfail(3u);
  *v14 = v12;
  *(_QWORD *)(v12 + 8) = v14;
  *v13 = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v15 = *(_DWORD *)(a2 + 124);
  if ( v15 == 1 )
    goto LABEL_13;
  if ( v15 )
  {
    v18 = v15 - 2;
    if ( !v18 )
    {
LABEL_13:
      v16 = (*(_DWORD *)(v2 + 4472))-- == 1;
      if ( v16 )
      {
        v27 = *(_QWORD *)(v2 + 1096);
        v28 = *(_DWORD *)(v2 + 4476);
        if ( *(_DWORD *)(v27 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v27 + 728) )
          {
            v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 728LL))(
              *(_QWORD *)(v2 + 1088),
              0LL,
              v28);
            KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v29);
          }
        }
      }
      goto LABEL_14;
    }
    if ( v18 != 1 )
      goto LABEL_14;
  }
  v16 = (*(_DWORD *)(v2 + 4476))-- == 1;
  if ( v16 )
    MPf_NotifyTransferQueueState(v2, *(unsigned int *)(v2 + 4472), 0LL);
LABEL_14:
  v17 = (_QWORD *)(v2 + 4432);
  if ( (_QWORD *)*v17 == v17 )
    LODWORD(v17) = KeSetEvent((PRKEVENT)(v2 + 4448), 0, 0);
  return (int)v17;
}
