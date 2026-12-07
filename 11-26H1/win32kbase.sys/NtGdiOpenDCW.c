/*
 * XREFs of NtGdiOpenDCW
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 *     ?CaptureDriverInfo2W@@YAPEAU_DRIVER_INFO_2W@@PEAU1@@Z
 *     ?GreProbeAndReadFromUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     ?vFreeDriverInfo2@@YAXPEAU_DRIVER_INFO_2W@@@Z
 *     AllocFreeTmpBuffer
 *     FreeThreadBufferWithTag
 *     FreeTmpBuffer
 *     hdcOpenDCW
 *     UserGetDesktopDC
 */

HDC __fastcall NtGdiOpenDCW(
        _WORD *a1,
        struct _devicemodeW *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        void *a7,
        volatile void **a8,
        void *a9)
{
  HDC v10; // r12
  unsigned __int16 *v11; // r14
  struct _devicemodeW *v12; // rsi
  struct _DRIVER_INFO_2W *v13; // r15
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // ecx
  unsigned __int64 v18; // r13
  unsigned __int16 *v19; // rax
  int v20; // eax
  void *v22; // [rsp+B0h] [rbp+8h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( !a1 )
  {
    return (HDC)UserGetDesktopDC(a4, 0, 1);
  }
  v14 = 1;
  ProbeForRead(a1, 0x10uLL, 1u);
  v17 = (unsigned __int16)*a1;
  v22 = (void *)*((_QWORD *)a1 + 1);
  if ( *a1 )
  {
    v18 = (unsigned __int16)*a1;
    v19 = (unsigned __int16 *)AllocFreeTmpBuffer((unsigned int)(v17 + 2));
    v11 = v19;
    if ( v19 )
    {
      GreProbeAndReadFromUntrustedVa(v19, (unsigned int)v18, v22, (unsigned int)v18, 1uLL);
      v11[v18 >> 1] = 0;
    }
  }
  if ( !a2 || (v12 = CaptureDEVMODEW(a2), v20 = 0, v12) )
  {
    v20 = 1;
  }
  if ( !v20 || a8 && (v13 = CaptureDriverInfo2W(a8)) == 0LL )
  {
    v14 = 0;
  }
  if ( v14 )
  {
    v10 = hdcOpenDCW(v11, v12, a4, a5, a7, (__int64)v13, a9, a6);
  }
  if ( v11 )
  {
    FreeTmpBuffer((__int64)v11);
  }
  if ( v12 )
  {
    FreeThreadBufferWithTag((__int64)v12, v15, v16);
  }
  vFreeDriverInfo2(v13, v15, v16);
  return v10;
}
