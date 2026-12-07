/*
 * XREFs of PiCMRegisterDeviceInterface
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     _CmValidateDeviceName
 *     ExFreePoolWithTag
 *     IopRegisterDeviceInterface
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegisterInterfaceInputData
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 */

__int64 __fastcall PiCMRegisterDeviceInterface(
        volatile void *a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  _WORD *v8; // rbx
  int v9; // edi
  int v10; // r10d
  int v11; // edx
  int v12; // eax
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // bl
  const wchar_t *v16; // rsi
  int v17; // edi
  __int64 v18; // r11
  int v19; // eax
  __int64 v20; // rax
  _WORD *v21; // [rsp+50h] [rbp-49h] BYREF
  __int128 v22; // [rsp+58h] [rbp-41h] BYREF
  __int128 v23; // [rsp+68h] [rbp-31h]
  __int128 v24; // [rsp+78h] [rbp-21h]
  __int64 v25; // [rsp+88h] [rbp-11h]

  v8 = 0LL;
  *a6 = 0;
  v22 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  v9 = PiCMCaptureRegisterInterfaceInputData(a1, a2, a5, (__int64)&v22);
  if ( v9 < 0 )
  {
    goto LABEL_8;
  }
  if ( !(unsigned __int8)PiAuDoesClientHaveAccess(2u) )
  {
    v10 = -1073741790;
LABEL_4:
    v11 = 0;
    goto LABEL_14;
  }
  if ( !*((_QWORD *)&v23 + 1)
    || DWORD1(v22)
    || (v16 = (const wchar_t *)*((_QWORD *)&v24 + 1)) != 0LL && (unsigned int)v25 < 2
    || !a3
    || a4 < 0x14
    || a4 - 20 < 2 )
  {
    v10 = -1073741811;
    goto LABEL_4;
  }
  v17 = 0;
  v10 = CmValidateDeviceName(0LL, *((_WORD **)&v23 + 1));
  if ( v10 < 0 )
  {
    goto LABEL_13;
  }
  v19 = IopRegisterDeviceInterface(v18, (int *)&v22 + 2, v16, 1, (PVOID *)&v21, 0LL);
  v8 = v21;
  v10 = v19;
  if ( v19 < 0 )
  {
    goto LABEL_13;
  }
  v20 = -1LL;
  do
  {
    ++v20;
  }
  while ( v21[v20] );
  v17 = v20 + 1;
  if ( 2 * (unsigned __int64)(unsigned int)(v20 + 1) <= a4 - 20 )
  {
LABEL_13:
    v11 = 2 * v17;
    if ( v10 >= 0 )
    {
      v12 = PiCMReturnBufferResultData(v10, v11, 0, v8, v11, SHIDWORD(v25), a3, a4, a6);
      goto LABEL_6;
    }
  }
  else
  {
    v10 = -1073741789;
    v11 = 2 * v17;
  }
LABEL_14:
  v12 = PiCMReturnBufferResultData(v10, v11, 0, 0LL, 0, SHIDWORD(v25), a3, a4, a6);
LABEL_6:
  v9 = v12;
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
LABEL_8:
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( *((_QWORD *)&v23 + 1) )
  {
    PiControlFreeUserModeCallersBuffer(CurrentThread->PreviousMode, *((void **)&v23 + 1));
  }
  if ( *((_QWORD *)&v24 + 1) )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, *((void **)&v24 + 1));
  }
  return (unsigned int)v9;
}
