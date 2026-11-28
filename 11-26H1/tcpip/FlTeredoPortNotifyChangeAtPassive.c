/*
 * XREFs of FlTeredoPortNotifyChangeAtPassive @ 0x1401AF970
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall FlTeredoPortNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rdi
  __int128 v4; // xmm0
  __int64 v5; // xmm1_8
  _OWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v6, 0, sizeof(v6));
  v3 = *(_QWORD *)(*(_QWORD *)Context + 224LL);
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    if ( *(_BYTE *)(v3 + 50) )
    {
      memset(v6, 0, sizeof(v6));
      v4 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v6[0] = *(_QWORD *)v3;
      v5 = *((_QWORD *)Context + 5);
      WORD4(v6[0]) = 3;
      HIDWORD(v6[0]) = *((_DWORD *)Context + 4);
      v6[2] = v4;
      *(_QWORD *)&v6[3] = v5;
      DWORD2(v6[3]) = 1;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v3 + 8) + 8LL))(v6);
    }
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)Context + 232LL), 0xFFFFFFFE);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E7049u);
}
