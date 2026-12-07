/*
 * XREFs of InetWakeAcquirePortAf
 * Callers:
 *     InetWakeAcquirePort
 * Callees:
 *     __security_check_cookie
 *     InetSetInterfacePropertyAf
 *     InetWakeLookupPort
 *     InetWakeRemovePortEntryIfPresent
 *     IsPortWithinRange
 *     McTemplateK0qhqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall InetWakeAcquirePortAf(__int16 a1, __int64 a2, unsigned int **a3, __int64 a4)
{
  int v8; // r14d
  KIRQL v9; // r13
  __int64 *v10; // rax
  int v11; // edi
  _DWORD *Pool2; // rax
  _DWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  KIRQL v17; // al
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  _DWORD v22[56]; // [rsp+40h] [rbp-138h] BYREF

  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, (__int64)a3, a4);
  if ( v10 )
  {
    v11 = 0;
    ++*((_DWORD *)v10 + 4);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'PWnI');
    v13 = Pool2;
    if ( Pool2 )
    {
      *((_QWORD *)Pool2 + 2) = 1LL;
      *((_WORD *)Pool2 + 14) = a1;
      *((_QWORD *)Pool2 + 4) = a2;
      *((_QWORD *)Pool2 + 5) = a3;
      v14 = (_QWORD *)(a4 + 16);
      v15 = *(_QWORD *)(a4 + 16);
      if ( *(_QWORD *)(v15 + 8) != a4 + 16 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v13 = v15;
      *((_QWORD *)v13 + 1) = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *v14 = v13;
      if ( IsPortWithinRange(a1, (_WORD *)(a4 + 32)) )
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
      v8 = InetSetInterfacePropertyAf(a2, (__int64)a3, 0, 18, 0, (__int64)v22, 216);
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
        InetSetInterfacePropertyAf(a2, (__int64)a3, 0, 19, 0, (__int64)v22, 216);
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
      v19 = *((unsigned int *)a3 + 2);
      v20 = **a3;
    }
    else
    {
      v19 = 0LL;
      v20 = 0LL;
    }
    McTemplateK0qhqqq_EtwWriteTransfer(v19, v20, v18, v11, __ROR2__(a1, 8), *(_WORD *)(a2 + 24), v19, v20);
  }
  return (unsigned int)v8;
}
