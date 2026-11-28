/*
 * XREFs of FlTeredoNotifyChangeAtPassive @ 0x14012C670
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall FlTeredoNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rdi
  __int128 v4; // xmm0
  int v5; // eax
  __int64 v6; // xmm1_8
  _OWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, sizeof(v7));
  v3 = *(_QWORD *)(*(_QWORD *)Context + 224LL);
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    if ( *(_BYTE *)(v3 + 49) )
    {
      memset(v7, 0, sizeof(v7));
      v4 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v7[0] = *(_QWORD *)v3;
      v5 = *((_DWORD *)Context + 4);
      v6 = *((_QWORD *)Context + 5);
      WORD4(v7[0]) = 1;
      DWORD2(v7[3]) = 1;
      HIDWORD(v7[0]) = v5;
      v7[2] = v4;
      *(_QWORD *)&v7[3] = v6;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v3 + 8) + 8LL))(v7);
    }
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)Context + 232LL), 0xFFFFFFFE);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E6C46u);
}
