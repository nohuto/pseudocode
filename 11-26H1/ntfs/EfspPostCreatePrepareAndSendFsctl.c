/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl @ 0x1401F1874
 * Callers:
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 * Callees:
 *     EfspCanOffloadCrypto @ 0x140033570 (EfspCanOffloadCrypto.c)
 *     EfspDevCryptoSetup @ 0x140033770 (EfspDevCryptoSetup.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1401F031C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     AllocateAndSetContextDataBlock @ 0x1401F0410 (AllocateAndSetContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     GetKeyBlobBufferEx @ 0x1401F4098 (GetKeyBlobBufferEx.c)
 *     FreeContextDataBlock @ 0x1402390A0 (FreeContextDataBlock.c)
 */

__int64 __fastcall EfspPostCreatePrepareAndSendFsctl(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int *Src,
        _OWORD *a7,
        __int64 a8,
        _DWORD *a9,
        _OWORD *a10)
{
  _QWORD *v10; // rsi
  _DWORD *v11; // r13
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int Status; // ebx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rcx
  _BYTE *v22; // rax
  int v24; // r12d
  unsigned int *v25; // r14
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // r15d
  ULONG v29; // ebx
  _QWORD *Pool2; // rax
  __int64 v31; // r15
  __int64 v32; // rax
  _BYTE *i; // r14
  ULONG v34; // ecx
  ULONG v35; // r9d
  _DEVICE_OBJECT *v36; // rbx
  PIRP v37; // rax
  _IRP *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 *v41; // rbx
  __int64 KeyBlobBuffer; // rax
  char v43; // [rsp+50h] [rbp-A9h]
  char v44; // [rsp+51h] [rbp-A8h] BYREF
  char v45; // [rsp+52h] [rbp-A7h]
  _DWORD Size[3]; // [rsp+54h] [rbp-A5h] BYREF
  unsigned int v47; // [rsp+60h] [rbp-99h]
  PDEVICE_OBJECT v48; // [rsp+68h] [rbp-91h]
  __int64 v49; // [rsp+70h] [rbp-89h]
  int *v50; // [rsp+78h] [rbp-81h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-79h]
  __int64 v52; // [rsp+88h] [rbp-71h]
  struct _KEVENT Event; // [rsp+90h] [rbp-69h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-51h] BYREF
  _OWORD v55[3]; // [rsp+B8h] [rbp-41h] BYREF
  __int64 v56; // [rsp+E8h] [rbp-11h]

  v10 = 0LL;
  v49 = a8;
  v11 = 0LL;
  v48 = a2;
  v56 = 0LL;
  Event.Header.WaitListHead.Blink = 0LL;
  v52 = a3;
  v12 = *(_QWORD *)(a4 + 8);
  *a9 = 0;
  v13 = *(_DWORD *)a4 & 0xFFFFFFF;
  DeviceObject = a1;
  v14 = (__int64)a7;
  v50 = (int *)a4;
  v43 = 0;
  v44 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  v45 = 0;
  memset(v55, 0, sizeof(v55));
  *(_OWORD *)&Event.Header.Lock = 0LL;
  IoStatusBlock = 0LL;
  v15 = v13 - 1;
  if ( !v15 )
  {
    v24 = 3;
    v25 = Src;
    *a10 = a7[1];
    *a9 = 1;
    goto LABEL_16;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 2;
    if ( v17 )
    {
      if ( v17 != 4 )
      {
        Status = -1073741811;
        v19 = 3221225485LL;
        v20 = 1673LL;
LABEL_6:
        EfspTraceLogAssert(v14, 1LL, v20, v19);
        return (unsigned int)Status;
      }
      v14 = 56LL;
      v25 = (unsigned int *)v55;
      v24 = 0;
      Size[0] = 56;
      v28 = 64;
      goto LABEL_20;
    }
    v25 = Src;
    *a10 = *(_OWORD *)(v12 + 16);
    *a9 = 1;
    v24 = ((*(int *)a4 >> 31) & 4) + 6;
    if ( !a7 || (*(_DWORD *)(a4 + 4) & 1) != 0 )
      goto LABEL_17;
    v24 |= 1u;
LABEL_16:
    v11 = a7;
LABEL_17:
    v26 = *Src;
    goto LABEL_18;
  }
  v11 = a7;
  v25 = (unsigned int *)v55;
  v26 = 0;
  v24 = 1;
LABEL_18:
  v14 = v26 + 56;
  Size[0] = v14;
  v27 = v14;
  if ( v11 )
  {
    v27 = v14 + *v11;
    if ( v27 < (unsigned int)v14 )
    {
      v20 = 1700LL;
      goto LABEL_33;
    }
  }
  v28 = (v27 + 15) & 0xFFFFFFF0;
  if ( v28 < v27 )
  {
    v20 = 1706LL;
    goto LABEL_33;
  }
LABEL_20:
  v29 = v28 + 32;
  v47 = v28 + 32;
  if ( v28 + 32 < v28 )
  {
    v20 = 1716LL;
LABEL_33:
    v19 = 3221225621LL;
    Status = -1073741675;
    goto LABEL_6;
  }
  if ( v48 )
  {
    if ( (a5 & 1) == 0 )
    {
      EfspCanOffloadCrypto(v48, v25[1], v49, &v44);
      v43 = v44;
      if ( v44 == 1 )
      {
        if ( EfspIsCryptoOffloadTurnedOffByOverride() )
        {
          v43 = 0;
        }
        else
        {
          *(_QWORD *)&Size[1] = AllocateAndSetContextDataBlock(0LL);
          v41 = *(__int64 **)&Size[1];
          if ( !*(_QWORD *)&Size[1] )
            goto LABEL_57;
          KeyBlobBuffer = GetKeyBlobBufferEx(v25[1], v25[2]);
          *v41 = KeyBlobBuffer;
          if ( !KeyBlobBuffer )
            goto LABEL_57;
          Status = EfspDevCryptoSetup(v48, 0);
          if ( Status < 0 )
            goto LABEL_38;
          v45 = 1;
          v29 = v28 + 32;
        }
      }
    }
  }
  Pool2 = (_QWORD *)ExAllocatePool2(256LL, v29, 1836279365LL);
  v10 = Pool2;
  if ( !Pool2 )
  {
LABEL_57:
    Status = -1073741670;
    goto LABEL_38;
  }
  memset(Pool2, 0, v29);
  *((_DWORD *)v10 + 7) = v28;
  v31 = Size[0];
  *((_BYTE *)v10 + 6) = v43;
  v10[1] = *(_QWORD *)&Size[1];
  *((_WORD *)v10 + 2) = 21327;
  *(_QWORD *)&Size[1] = 0LL;
  *(_DWORD *)v10 = v24;
  *((_DWORD *)v10 + 4) = v24;
  *((_DWORD *)v10 + 6) = v24;
  *((_DWORD *)v10 + 5) = 1;
  memmove(v10 + 4, v25, (unsigned int)v31);
  if ( v11 )
    memmove((char *)v10 + v31 + 32, v11, (unsigned int)*v11);
  if ( v25 != (unsigned int *)v55 )
  {
    v32 = *v25;
    for ( i = v25 + 14; v32; --v32 )
      *i++ = 0;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *v50 < 0 )
  {
    v34 = 590039;
    *(_DWORD *)v10 = 3;
    *((_DWORD *)v10 + 4) = 3;
  }
  else
  {
    v34 = 590043;
  }
  v35 = v29;
  v36 = DeviceObject;
  v37 = IoBuildDeviceIoControlRequest(v34, DeviceObject, v10, v35, 0LL, 0, 0, &Event, &IoStatusBlock);
  v38 = v37;
  if ( v37 )
  {
    v39 = *((_QWORD *)v37 + 23);
    v40 = v52;
    *(_WORD *)(v39 - 72) = 13;
    *(_QWORD *)(v39 - 24) = *(_QWORD *)(*(_QWORD *)(v40 + 184) + 48LL);
    Status = IofCallDriver(v36, v38);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
      goto LABEL_8;
    Status = -1073741790;
LABEL_38:
    if ( *(_QWORD *)&Size[1] )
      FreeContextDataBlock(&Size[1]);
    if ( !v10 )
      goto LABEL_13;
    goto LABEL_8;
  }
  Status = -1073741670;
LABEL_8:
  if ( v10[1] )
    FreeContextDataBlock(v10 + 1);
  v21 = v47;
  v22 = v10;
  if ( v47 )
  {
    do
    {
      *v22++ = 0;
      --v21;
    }
    while ( v21 );
  }
  ExFreePoolWithTag(v10, 0);
LABEL_13:
  if ( Status < 0 && v45 == 1 )
    EfspDevCryptoSetup(v48, 1);
  return (unsigned int)Status;
}
