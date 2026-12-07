/*
 * XREFs of EtwpTraceContextRegisters
 * Callers:
 *     EtwpContextRegisterTracingApc
 *     EtwpContextRegisterTracingDispatcher
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetStackLimits
 *     memset_0
 *     PsGetUserContextThread
 */

void __fastcall EtwpTraceContextRegisters(int *a1, _QWORD *a2, __int64 a3, int a4)
{
  char v8; // di
  void *v9; // rsp
  char *Pool2; // rbx
  int v11; // r8d
  __int64 v12; // rdx
  char P; // [rsp+10h] [rbp-4D0h] BYREF
  unsigned __int64 HighLimit; // [rsp+4E0h] [rbp+0h] BYREF
  unsigned __int64 LowLimit; // [rsp+4E8h] [rbp+8h] BYREF
  __int128 v16; // [rsp+4F0h] [rbp+10h] BYREF
  _QWORD v17[18]; // [rsp+500h] [rbp+20h] BYREF

  v16 = 0LL;
  memset_0(v17, 0, sizeof(v17));
  if ( (a1[320] & 1) != 0 && (a1[320] & 2) != 0 )
  {
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit <= 0x9A0 )
    {
      v8 = 1;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4D0uLL, 'PwtE');
    }
    else
    {
      v8 = 0;
      v9 = alloca(1232LL);
      Pool2 = &P;
    }
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 12) = 1048579;
      if ( PsGetUserContextThread(a3, (__int64)Pool2) >= 0 )
      {
        v11 = *a1;
        v12 = *((_QWORD *)a1 + 170);
        v17[0] = *a2;
        v17[1] = *((_QWORD *)Pool2 + 31);
        v17[2] = *((_QWORD *)Pool2 + 15);
        v17[3] = *((_QWORD *)Pool2 + 16);
        v17[4] = *((_QWORD *)Pool2 + 17);
        v17[5] = *((_QWORD *)Pool2 + 18);
        v17[6] = *((_QWORD *)Pool2 + 19);
        v17[7] = *((_QWORD *)Pool2 + 20);
        v17[8] = *((_QWORD *)Pool2 + 21);
        v17[9] = *((_QWORD *)Pool2 + 22);
        v17[10] = *((_QWORD *)Pool2 + 23);
        v17[11] = *((_QWORD *)Pool2 + 24);
        v17[12] = *((_QWORD *)Pool2 + 25);
        v17[13] = *((_QWORD *)Pool2 + 26);
        v17[14] = *((_QWORD *)Pool2 + 27);
        v17[15] = *((_QWORD *)Pool2 + 28);
        v17[16] = *((_QWORD *)Pool2 + 29);
        v17[17] = *((_QWORD *)Pool2 + 30);
        *(_QWORD *)&v16 = v17;
        *((_QWORD *)&v16 + 1) = 144LL;
        EtwpLogKernelEvent((unsigned int)&v16, v12, v11, 1, 3962, a4 & 0xFFFFE600 | 2);
      }
      if ( v8 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
  }
}
