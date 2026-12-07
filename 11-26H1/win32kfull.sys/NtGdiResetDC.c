/*
 * XREFs of NtGdiResetDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 */

__int64 __fastcall NtGdiResetDC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5)
{
  struct _devicemodeW *v8; // rdi
  struct _DRIVER_INFO_2W *v9; // rsi
  __int64 v10; // rax
  unsigned int v11; // ebx
  int v13; // [rsp+30h] [rbp-A8h] BYREF
  int v14; // [rsp+34h] [rbp-A4h]
  __int64 v15; // [rsp+38h] [rbp-A0h]
  struct _DRIVER_INFO_2W *v16; // [rsp+40h] [rbp-98h]
  _QWORD v17[14]; // [rsp+50h] [rbp-88h] BYREF

  v8 = 0LL;
  v15 = 0LL;
  v13 = 0;
  v9 = 0LL;
  v16 = 0LL;
  if ( !a2 || (v10 = CaptureDEVMODEW(a2), v8 = (struct _devicemodeW *)v10, (v15 = v10) != 0) )
  {
    LODWORD(v10) = 1;
  }
  v14 = v10;
  v11 = 0;
  if ( (_DWORD)v10 )
  {
    if ( !a4 || (v9 = (struct _DRIVER_INFO_2W *)CaptureDriverInfo2W(a4), (v16 = v9) != 0LL) )
    {
      v11 = 1;
    }
  }
  v14 = v11;
  if ( v11 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v17, a1);
    if ( v17[0] )
    {
      v11 = GrepResetDC((struct XDCOBJ *)v17, v8, &v13, v9, a5);
    }
    else
    {
      v11 = 0;
    }
    if ( v11 )
    {
      GreProbeAndWriteToUntrustedVa(a3, 4LL, (__int64)&v13, 4LL, 1LL);
    }
    else
    {
      EngSetLastError(6u);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v17);
  }
  if ( v8 )
  {
    FreeThreadBufferWithTag((__int64)v8);
  }
  vFreeDriverInfo2((__int64)v9);
  return v11;
}
