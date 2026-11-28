/*
 * XREFs of InetWakeAcquirePortAf @ 0x1401C3AC0
 * Callers:
 *     InetWakeAcquirePort @ 0x1401C3A50 (InetWakeAcquirePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x140126B38 (InetSetInterfacePropertyAf.c)
 *     InetWakeLookupPort @ 0x140132C74 (InetWakeLookupPort.c)
 *     InetWakeRemovePortEntryIfPresent @ 0x1401C3EA0 (InetWakeRemovePortEntryIfPresent.c)
 *     IsPortWithinRange @ 0x1401C3ED4 (IsPortWithinRange.c)
 *     McTemplateK0qhqqq_EtwWriteTransfer @ 0x1401C3F08 (McTemplateK0qhqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetWakeAcquirePortAf(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // r14d
  KIRQL v9; // r13
  __int64 *v10; // rax
  int v11; // edi
  __int64 Pool2; // rax
  _DWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  KIRQL v17; // al
  int v18; // r8d
  int v19; // ecx
  int v20; // edx
  _DWORD v22[56]; // [rsp+40h] [rbp-138h] BYREF

  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, a3, a4);
  if ( v10 )
  {
    v11 = 0;
    ++*((_DWORD *)v10 + 4);
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 48LL, 1347907145LL);
    v13 = (_DWORD *)Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 16) = 1LL;
      *(_WORD *)(Pool2 + 28) = a1;
      *(_QWORD *)(Pool2 + 32) = a2;
      *(_QWORD *)(Pool2 + 40) = a3;
      v14 = (_QWORD *)(a4 + 16);
      v15 = *(_QWORD *)(a4 + 16);
      if ( *(_QWORD *)(v15 + 8) != a4 + 16 )
        __fastfail(3u);
      *(_QWORD *)v13 = v15;
      *((_QWORD *)v13 + 1) = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *v14 = v13;
      if ( (unsigned __int8)IsPortWithinRange(a1, a4 + 32) )
      {
        v11 = 1;
        goto LABEL_15;
      }
      v13[5] = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)a4, v9);
      memset(v22, 0, 0xD8uLL);
      v16 = *(_DWORD *)(a4 + 8);
      v22[50] = 3;
      v22[10] = v16;
      LOWORD(v22[9]) = a1;
      v8 = InetSetInterfacePropertyAf(a2, a3, 0, 18, 0, (__int64)v22, 216);
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
      v9 = v17;
      v13[5] = 0;
      if ( v13[4] )
      {
        if ( v8 >= 0 )
        {
          v11 = 2;
          v13[6] = v22[52];
          goto LABEL_15;
        }
      }
      else if ( v8 >= 0 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)a4, v17);
        InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v22, 216);
        ExFreePoolWithTag(v13, 0);
        v11 = 2;
        goto LABEL_16;
      }
      v11 = 4;
      InetWakeRemovePortEntryIfPresent(v13);
      ExFreePoolWithTag(v13, 0);
    }
    else
    {
      v11 = 3;
      v8 = -1073741801;
    }
  }
LABEL_15:
  KeReleaseSpinLock((PKSPIN_LOCK)a4, v9);
LABEL_16:
  if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
  {
    if ( a3 )
    {
      v19 = *(_DWORD *)(a3 + 8);
      v20 = **(_DWORD **)a3;
    }
    else
    {
      v19 = 0;
      v20 = 0;
    }
    McTemplateK0qhqqq_EtwWriteTransfer(v19, v20, v18, v11, __ROR2__(a1, 8), *(_WORD *)(a2 + 24), v19, v20);
  }
  return (unsigned int)v8;
}
