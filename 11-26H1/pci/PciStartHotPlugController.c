/*
 * XREFs of PciStartHotPlugController @ 0x140034504
 * Callers:
 *     ExpressBridgeStart @ 0x14007D978 (ExpressBridgeStart.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciCreateHotPlugAction @ 0x14001510C (PciCreateHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x14001520C (PciProcessHotPlugQueues.c)
 *     PciAddCommandToAction @ 0x1400152C0 (PciAddCommandToAction.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciStartHotPlugController(__int64 a1)
{
  unsigned int v2; // r14d
  unsigned int i; // edi
  __int64 v4; // rsi
  const CHAR *v5; // r8
  const CHAR *v6; // r9
  const CHAR *v7; // rdx
  const CHAR *v8; // r9
  const CHAR *v9; // r8
  const CHAR *v10; // rdx
  const CHAR *v11; // r9
  const CHAR *v12; // r8
  const CHAR *v13; // rdx
  const CHAR *v14; // r9
  const CHAR *v15; // r8
  const CHAR *v16; // rdx
  const CHAR *v17; // r9
  const CHAR *v18; // r8
  const CHAR *v19; // rdx
  const CHAR *v20; // r9
  const CHAR *v21; // r8
  const CHAR *v22; // rdx
  const CHAR *v23; // r9
  const CHAR *v24; // r8
  const CHAR *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // eax
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  unsigned int v33; // r9d
  _QWORD *v34; // rax
  __int64 v36; // [rsp+38h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v38[2]; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v39[16]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v40[16]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v41[16]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v42[16]; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v43[16]; // [rsp+B8h] [rbp+7h] BYREF
  _BYTE v44[16]; // [rsp+C8h] [rbp+17h] BYREF
  _BYTE v45[16]; // [rsp+D8h] [rbp+27h] BYREF

  v36 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  for ( i = 0; i < *(_DWORD *)(a1 + 240); ++i )
  {
    v4 = 272LL * i;
    if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
    {
      v7 = v5;
      if ( !*(_BYTE *)(v4 + a1 + 253) )
        v7 = v6;
      tlgCreate1Sz_char((__int64)v39, v7);
      v10 = v9;
      if ( !*(_BYTE *)(v4 + a1 + 456) )
        v10 = v8;
      tlgCreate1Sz_char((__int64)v40, v10);
      v13 = v12;
      if ( !*(_BYTE *)(v4 + a1 + 457) )
        v13 = v11;
      tlgCreate1Sz_char((__int64)v41, v13);
      v16 = v15;
      if ( !*(_BYTE *)(v4 + a1 + 458) )
        v16 = v14;
      tlgCreate1Sz_char((__int64)v42, v16);
      v19 = v18;
      if ( !*(_BYTE *)(v4 + a1 + 459) )
        v19 = v17;
      tlgCreate1Sz_char((__int64)v43, v19);
      v22 = v21;
      if ( !*(_BYTE *)(v4 + a1 + 460) )
        v22 = v20;
      tlgCreate1Sz_char((__int64)v44, v22);
      v25 = v24;
      if ( !*(_BYTE *)(v4 + a1 + 461) )
        v25 = v23;
      tlgCreate1Sz_char((__int64)v45, v25);
      tlgWriteTransfer_EtwWriteTransfer((__int64)v38, (unsigned __int8 *)dword_14004F5EA, v26, v27, 9u, v38);
    }
    v28 = *(_DWORD *)(v4 + a1 + 256);
    if ( v28 < 2 || v28 == 7 )
    {
      v29 = PciCreateHotPlugAction(a1, a1 + 248 + v4, 2, 0LL, 0LL, &v36);
      if ( v29 >= 0 )
      {
        if ( *(_DWORD *)(v4 + a1 + 256) == 7 )
          v30 = 2LL;
        else
          v30 = 0LL;
        PciAddCommandToAction(v36, 2, v30);
        PciAddCommandToAction(v31, 3, 0LL);
        v34 = *(_QWORD **)(a1 + 16);
        if ( *v34 != a1 + 8 )
          __fastfail(v33);
        *v32 = a1 + 8;
        v32[1] = v34;
        *v34 = v32;
        *(_QWORD *)(a1 + 16) = v32;
        PciDebugDumpHotPlugAction((__int64)v32, "StartHotPlugController");
      }
      else
      {
        v2 = v29;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return v2;
}
