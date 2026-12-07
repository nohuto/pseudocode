/*
 * XREFs of PnpCallDriverQueryServiceHelper
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipCallDriverAddDeviceQueryRoutine
 */

__int64 __fastcall PnpCallDriverQueryServiceHelper(
        PVOID *a1,
        ULONG *a2,
        int a3,
        __int64 a4,
        const wchar_t *a5,
        void *a6,
        char a7,
        unsigned int a8,
        char a9,
        __int64 *a10)
{
  char v10; // r15
  void *v11; // rdi
  const wchar_t *v12; // rsi
  ULONG v15; // ecx
  PVOID v17; // r8
  unsigned int v18; // r12d
  int ObjectProperty; // eax
  int v20; // ecx
  int v22; // r10d
  unsigned int v23; // edx
  const WCHAR *v24; // rbx
  unsigned int v25; // r14d
  char v26; // si
  __int64 v27; // rax
  __int64 v28; // rdi
  unsigned int v29; // r8d
  SIZE_T v30; // rdx
  PVOID Pool2; // rax
  int InstallerClassRegProp; // eax
  int v33; // [rsp+60h] [rbp-10h] BYREF
  _DWORD v34[3]; // [rsp+64h] [rbp-Ch] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+58h] BYREF

  v10 = a7;
  v11 = a6;
  v12 = a5;
  v33 = 0;
  v15 = *a2;
  LODWORD(NumberOfBytes) = *a2;
  v17 = *a1;
  v34[0] = 0;
  if ( a4 )
  {
    v18 = (a7 != 0) + 1;
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)a5,
                       v18,
                       a6,
                       0LL,
                       a4,
                       v34,
                       v17,
                       v15,
                       (__int64)&NumberOfBytes,
                       0);
  }
  else
  {
    v18 = 0;
    if ( a7 )
    {
      ObjectProperty = CmGetInstallerClassRegProp(
                         *(__int64 *)&PiPnpRtlCtx,
                         (__int64)a5,
                         a6,
                         a3,
                         &v33,
                         (__int64)v17,
                         (unsigned int *)&NumberOfBytes);
    }
    else
    {
      ObjectProperty = CmGetDeviceRegProp(
                         *(__int64 *)&PiPnpRtlCtx,
                         a5,
                         a6,
                         a3,
                         &v33,
                         (wchar_t *)v17,
                         (unsigned int *)&NumberOfBytes,
                         0);
    }
  }
  v20 = ObjectProperty;
  if ( ObjectProperty == -1073741789 )
  {
    ExFreePoolWithTag(*a1, 0);
    v30 = (unsigned int)NumberOfBytes;
    *a2 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v30, 'nepP');
    *a1 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    if ( a4 )
    {
      v20 = PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)v12,
              v18,
              v11,
              0LL,
              a4,
              v34,
              Pool2,
              NumberOfBytes,
              (__int64)&NumberOfBytes,
              0);
    }
    else
    {
      if ( v10 )
      {
        InstallerClassRegProp = CmGetInstallerClassRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  (__int64)v12,
                                  v11,
                                  a3,
                                  &v33,
                                  (__int64)Pool2,
                                  (unsigned int *)&NumberOfBytes);
      }
      else
      {
        InstallerClassRegProp = CmGetDeviceRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  v12,
                                  v11,
                                  a3,
                                  &v33,
                                  (wchar_t *)Pool2,
                                  (unsigned int *)&NumberOfBytes,
                                  0);
      }
      v20 = InstallerClassRegProp;
    }
  }
  if ( v20 >= 0 )
  {
    if ( a4 )
    {
      if ( v34[0] != 18 )
      {
        if ( v34[0] != 8210 )
        {
          v22 = 0;
          v33 = 0;
          return (unsigned int)PipCallDriverAddDeviceQueryRoutine(v22, (const WCHAR *)*a1, NumberOfBytes, a10, a8, a9);
        }
        v33 = 7;
LABEL_16:
        if ( *a2 < 2 )
        {
          return (unsigned int)-1073741823;
        }
        v23 = NumberOfBytes;
        if ( (unsigned int)NumberOfBytes < 2 )
        {
          return (unsigned int)-1073741823;
        }
        else
        {
          v24 = (const WCHAR *)*a1;
          v25 = a8;
          v26 = a9;
          while ( *v24 )
          {
            v27 = -1LL;
            do
            {
              ++v27;
            }
            while ( v24[v27] );
            v28 = (unsigned int)(v27 + 1);
            v29 = 2 * v28;
            if ( v23 < 2 * (int)v28 )
            {
              return 0;
            }
            LODWORD(NumberOfBytes) = v23 - v29;
            v20 = PipCallDriverAddDeviceQueryRoutine(1, v24, v29, a10, v25, v26);
            if ( v20 < 0 )
            {
              return (unsigned int)v20;
            }
            v23 = NumberOfBytes;
            if ( (unsigned int)NumberOfBytes < 2 )
            {
              return (unsigned int)v20;
            }
            v24 += v28;
          }
        }
        return (unsigned int)v20;
      }
      v22 = 1;
      v33 = 1;
    }
    else
    {
      v22 = v33;
    }
    if ( v22 != 7 )
    {
      return (unsigned int)PipCallDriverAddDeviceQueryRoutine(v22, (const WCHAR *)*a1, NumberOfBytes, a10, a8, a9);
    }
    goto LABEL_16;
  }
  return (unsigned int)v20;
}
