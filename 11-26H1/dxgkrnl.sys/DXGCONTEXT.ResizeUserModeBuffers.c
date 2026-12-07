/*
 * XREFs of ?ResizeUserModeBuffers@DXGCONTEXT@@QEAAJPEAUVIDMM_DMA_POOL@@III@Z
 * Callers:
 *     DxgkRender
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGCONTEXT::ResizeUserModeBuffers(
        DXGCONTEXT *this,
        struct VIDMM_DMA_POOL *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // eax
  unsigned int v6; // r15d
  DXGCONTEXT *v7; // rdi
  signed int v8; // esi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  struct DXGGLOBAL *Global; // rax
  unsigned __int64 v11; // rcx
  SIZE_T v12; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v13; // rax
  int v14; // eax
  struct DXGGLOBAL *v15; // rax
  PVOID v16; // rax
  PVOID v17; // r13
  HANDLE v18; // r15
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  SIZE_T v21; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v22; // rax
  int v23; // eax
  unsigned int v24; // r12d
  int v25; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v26; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v27; // rax
  void *v28; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v29; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v30; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v31; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v32; // rax
  HANDLE SecureHandle; // [rsp+48h] [rbp-90h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-80h] BYREF
  HANDLE v37; // [rsp+60h] [rbp-78h]
  SIZE_T Size; // [rsp+68h] [rbp-70h] BYREF
  PVOID v39; // [rsp+70h] [rbp-68h] BYREF
  PVOID Address; // [rsp+78h] [rbp-60h] BYREF
  __int64 v41; // [rsp+80h] [rbp-58h] BYREF
  PVOID Pool2; // [rsp+88h] [rbp-50h]
  _QWORD v43[9]; // [rsp+90h] [rbp-48h] BYREF

  v5 = a4;
  v6 = a3;
  v7 = this;
  v41 = 0LL;
  Pool2 = 0LL;
  Size = 0LL;
  Address = 0LL;
  v37 = 0LL;
  NumberOfBytes = 0LL;
  v39 = 0LL;
  v43[0] = a3;
  if ( a3 )
  {
    if ( a3 < 0x7FFFFFFF )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD *, int, int))VirtualMemoryInterface)(
             -1LL,
             &v41,
             0LL,
             v43,
             12288,
             4);
      v6 = v43[0];
    }
    else
    {
      v8 = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)this, a3, -1073741801LL);
      WdLogGlobalForLineNumber = 2063;
    }
    if ( v8 < 0 )
    {
      WdLogSingleEntry3(3LL, (__int64)v7, v6, v8);
      WdLogGlobalForLineNumber = 2105;
    }
    else
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)Global + 1668),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 16LL)) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'KgxD');
        if ( !Pool2 )
        {
          WdLogSingleEntry3(3LL, (__int64)v7, v6, -1073741801LL);
          WdLogGlobalForLineNumber = 2096;
          v8 = -1073741801;
          goto LABEL_9;
        }
      }
    }
    v5 = a4;
  }
  else
  {
    v8 = 0;
  }
  if ( v8 >= 0 && v5 )
  {
    v19 = v5;
    v20 = 8LL * v5;
    v21 = 8 * v5;
    if ( v20 > 0xFFFFFFFF )
    {
      v21 = 0xFFFFFFFFLL;
    }
    v8 = v20 > 0xFFFFFFFF ? 0xC0000095 : 0;
    Size = v21;
    if ( v20 > 0xFFFFFFFF )
    {
      WdLogSingleEntry2(3LL, (__int64)v7, v19);
      WdLogGlobalForLineNumber = 2149;
    }
    else
    {
      v22 = DxgkGetVirtualMemoryInterface(v20, (__int64)a2);
      v23 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v22)(
              -1LL,
              &Address,
              0LL,
              &Size,
              12288,
              4);
      v8 = v23;
      if ( v23 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v7, Size, v23);
        WdLogGlobalForLineNumber = 2142;
      }
    }
    if ( v8 >= 0 )
    {
      v37 = MmSecureVirtualMemory(Address, Size, 4u);
      if ( !v37 )
      {
        v8 = -1073741801;
        WdLogSingleEntry2(3LL, (__int64)v7, -1073741801LL);
        WdLogGlobalForLineNumber = 2175;
      }
    }
  }
LABEL_9:
  P = 0LL;
  SecureHandle = 0LL;
  if ( v8 < 0 || !a5 )
  {
    v17 = P;
    goto LABEL_40;
  }
  v11 = 24LL * a5;
  v12 = 24 * a5;
  if ( v11 > 0xFFFFFFFF )
  {
    v12 = 0xFFFFFFFFLL;
  }
  v8 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
  NumberOfBytes = v12;
  if ( v11 > 0xFFFFFFFF )
  {
    WdLogSingleEntry2(3LL, (__int64)v7, a5);
    WdLogGlobalForLineNumber = 2235;
LABEL_35:
    v17 = P;
    goto LABEL_36;
  }
  v13 = DxgkGetVirtualMemoryInterface(v11, (__int64)a2);
  v14 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v13)(
          -1LL,
          &v39,
          0LL,
          &NumberOfBytes,
          12288,
          4);
  v8 = v14;
  if ( v14 >= 0 )
  {
    v15 = DXGGLOBAL::GetGlobal();
    if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                            (struct DXGGLOBAL *)((char *)v15 + 1668),
                            *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 16LL)) )
    {
      v16 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'KgxD');
      P = v16;
      if ( !v16 )
      {
        WdLogSingleEntry3(3LL, (__int64)v7, v6, -1073741801LL);
        WdLogGlobalForLineNumber = 2219;
        v8 = -1073741801;
        v17 = 0LL;
        v18 = v37;
LABEL_68:
        if ( SecureHandle )
        {
          MmUnsecureVirtualMemory(SecureHandle);
        }
        if ( v39 )
        {
          SecureHandle = 0LL;
          v30 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
          (*((void (__fastcall **)(__int64, PVOID *, HANDLE *, __int64))v30 + 2))(-1LL, &v39, &SecureHandle, 0x8000LL);
        }
        if ( v17 )
        {
          ExFreePoolWithTag(v17, 0);
        }
        if ( v18 )
        {
          MmUnsecureVirtualMemory(v18);
        }
        if ( Address )
        {
          SecureHandle = 0LL;
          v31 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
          (*((void (__fastcall **)(__int64, PVOID *, HANDLE *, __int64))v31 + 2))(
            -1LL,
            &Address,
            &SecureHandle,
            0x8000LL);
        }
        if ( v41 )
        {
          SecureHandle = 0LL;
          v32 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
          (*((void (__fastcall **)(__int64, __int64 *, HANDLE *, __int64))v32 + 2))(-1LL, &v41, &SecureHandle, 0x8000LL);
        }
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        return (unsigned int)v8;
      }
      v17 = v16;
      goto LABEL_36;
    }
    goto LABEL_35;
  }
  WdLogSingleEntry3(3LL, (__int64)v7, NumberOfBytes, v14);
  WdLogGlobalForLineNumber = 2228;
  v17 = 0LL;
  P = 0LL;
LABEL_36:
  if ( v8 < 0 )
  {
LABEL_43:
    v24 = a4;
    goto LABEL_44;
  }
  SecureHandle = MmSecureVirtualMemory(v39, NumberOfBytes, 4u);
  v43[1] = SecureHandle;
  if ( !SecureHandle )
  {
    v8 = -1073741801;
    WdLogSingleEntry2(3LL, (__int64)v7, -1073741801LL);
    WdLogGlobalForLineNumber = 2261;
  }
LABEL_40:
  if ( v8 < 0 )
  {
    goto LABEL_43;
  }
  v24 = a4;
  v25 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_POOL *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL)
                                                                                               + 8LL)
                                                                                   + 456LL))(
          a2,
          v6,
          a4,
          a5);
  v8 = v25;
  if ( v25 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v7, v25);
    WdLogGlobalForLineNumber = 2281;
  }
LABEL_44:
  if ( v8 < 0 )
  {
    v18 = v37;
  }
  else
  {
    if ( v6 )
    {
      if ( *((_QWORD *)v7 + 7) )
      {
        v26 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
        (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v26 + 2))(
          -1LL,
          (__int64)v7 + 56,
          (__int64)v7 + 48,
          0x8000LL);
      }
      this = (DXGCONTEXT *)*((_QWORD *)v7 + 8);
      if ( this )
      {
        ExFreePoolWithTag(this, 0);
      }
      *((_QWORD *)v7 + 7) = v41;
      *((_QWORD *)v7 + 8) = Pool2;
      *((_QWORD *)v7 + 6) = v6;
    }
    if ( v24 )
    {
      this = (DXGCONTEXT *)*((_QWORD *)v7 + 12);
      if ( this )
      {
        MmUnsecureVirtualMemory(this);
      }
      if ( *((_QWORD *)v7 + 11) )
      {
        v27 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
        (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v27 + 2))(
          -1LL,
          (__int64)v7 + 88,
          (__int64)v7 + 80,
          0x8000LL);
      }
      v18 = v37;
      *((_QWORD *)v7 + 12) = v37;
      *((_QWORD *)v7 + 11) = Address;
      *((_DWORD *)v7 + 18) = v24;
      *((_QWORD *)v7 + 10) = Size;
    }
    else
    {
      v18 = v37;
    }
    if ( a5 )
    {
      v28 = (void *)*((_QWORD *)v7 + 17);
      if ( v28 )
      {
        MmUnsecureVirtualMemory(v28);
      }
      if ( *((_QWORD *)v7 + 15) )
      {
        v29 = DxgkGetVirtualMemoryInterface((__int64)v28, (__int64)a2);
        (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v29 + 2))(
          -1LL,
          (__int64)v7 + 120,
          (__int64)v7 + 112,
          0x8000LL);
      }
      this = (DXGCONTEXT *)*((_QWORD *)v7 + 16);
      if ( this )
      {
        ExFreePoolWithTag(this, 0);
      }
      *((_QWORD *)v7 + 17) = SecureHandle;
      *((_QWORD *)v7 + 15) = v39;
      *((_QWORD *)v7 + 16) = v17;
      *((_DWORD *)v7 + 26) = a5;
      *((_QWORD *)v7 + 14) = NumberOfBytes;
    }
  }
  if ( v8 < 0 )
  {
    goto LABEL_68;
  }
  return (unsigned int)v8;
}
