/*
 * XREFs of PiCMGetObjectPropertyKeys
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _PnpGetObjectPropertyKeys
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 */

__int64 __fastcall PiCMGetObjectPropertyKeys(
        volatile void *a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r13
  int v9; // ebx
  __int64 v10; // r14
  PVOID Pool2; // rdi
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  int ObjectPropertyKeys; // ecx
  int v17; // eax
  int v19; // [rsp+20h] [rbp-59h]
  __int128 v20; // [rsp+50h] [rbp-29h] BYREF
  __int128 v21; // [rsp+60h] [rbp-19h]
  __int64 v22; // [rsp+70h] [rbp-9h]

  v6 = a6;
  *a6 = 0;
  v20 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  LODWORD(a6) = 0;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v20);
  if ( v9 < 0 )
  {
    goto LABEL_22;
  }
  v10 = v21;
  Pool2 = 0LL;
  if ( !(_QWORD)v21 || DWORD1(v20) || HIDWORD(v21) || !a3 || a4 < 0x14 )
  {
    goto LABEL_18;
  }
  v12 = 6;
  if ( SDWORD2(v20) > 6 )
  {
    switch ( DWORD2(v20) )
    {
      case 0x10001:
        v12 = 7;
        break;
      case 0x10002:
        v12 = 8;
        break;
      case 0x10003:
        v12 = 9;
        break;
      case 0x10004:
        v12 = 10;
        break;
      case 0x10005:
        v12 = 11;
        break;
      default:
        goto LABEL_18;
    }
    if ( PiDrvDbCtx )
    {
      goto LABEL_11;
    }
LABEL_18:
    ObjectPropertyKeys = -1073741811;
    goto LABEL_19;
  }
  if ( DWORD2(v20) != 6 )
  {
    switch ( DWORD2(v20) )
    {
      case 1:
        v12 = 1;
        goto LABEL_11;
      case 2:
        v12 = 2;
        goto LABEL_11;
      case 3:
        v12 = 4;
        goto LABEL_11;
      case 4:
        v12 = 3;
        goto LABEL_11;
      case 5:
        v12 = 5;
        goto LABEL_11;
    }
    goto LABEL_18;
  }
LABEL_11:
  v13 = 0;
  if ( a4 - 20 >= 0x14 )
  {
    v13 = a4 - 20;
  }
  if ( v13 )
  {
    v14 = v13;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, '4pnP');
    if ( !Pool2 )
    {
      ObjectPropertyKeys = -1073741670;
      goto LABEL_19;
    }
    v15 = v14 / 0x14;
  }
  else
  {
    LODWORD(v15) = 0;
  }
  LODWORD(a6) = v15;
  ObjectPropertyKeys = PnpGetObjectPropertyKeys(
                         *(__int64 *)&PiPnpRtlCtx,
                         v10,
                         v12,
                         0LL,
                         v19,
                         0,
                         (__int64)Pool2,
                         v15,
                         &a6);
  if ( ObjectPropertyKeys >= 0 )
  {
    v17 = PiCMReturnBufferResultData(ObjectPropertyKeys, 20 * (int)a6, 0, Pool2, 20 * (int)a6, v22, a3, a4, v6);
    goto LABEL_20;
  }
LABEL_19:
  v17 = PiCMReturnBufferResultData(ObjectPropertyKeys, 20 * (int)a6, 0, 0LL, 0, v22, a3, a4, v6);
LABEL_20:
  v9 = v17;
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, '4pnP');
  }
LABEL_22:
  if ( (_QWORD)v21 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v21);
  }
  return (unsigned int)v9;
}
