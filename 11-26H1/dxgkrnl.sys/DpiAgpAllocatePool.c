/*
 * XREFs of DpiAgpAllocatePool
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DpiAgpAllocatePool(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        PHYSICAL_ADDRESS *a4,
        PHYSICAL_ADDRESS *BaseAddress)
{
  __int64 v5; // r12
  SIZE_T v6; // r15
  __int64 v7; // rbx
  unsigned int v8; // r13d
  int v9; // eax
  unsigned int v10; // edi
  PMDL Mdl; // rbp
  int v12; // eax
  ULONG v13; // esi
  PVOID v14; // rax
  PHYSICAL_ADDRESS *Pool2; // rax
  LONGLONG *v16; // rsi
  int v17; // eax
  _KMUTANT *v18; // rbp
  __int64 v19; // rbx
  LONGLONG v20; // rax
  PHYSICAL_ADDRESS v22; // [rsp+40h] [rbp-48h] BYREF
  PHYSICAL_ADDRESS v23[8]; // [rsp+48h] [rbp-40h] BYREF

  v5 = (int)a3;
  v6 = a2;
  v22.QuadPart = 0LL;
  v23[0].QuadPart = 0LL;
  if ( !a1 || !a2 || !BaseAddress )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 || *(_QWORD *)(v7 + 16) != 0x274727044LL || !*(_QWORD *)(v7 + 712) || !*(_QWORD *)(v7 + 728) )
  {
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 91;
    return v10;
  }
  BaseAddress->QuadPart = 0LL;
  v8 = ((a2 & 0xFFF) != 0) + (a2 >> 12);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *))(v7 + 712))(
         *(_QWORD *)(v7 + 680),
         v8,
         a3,
         &v22,
         a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v7 + 712), v9);
    WdLogGlobalForLineNumber = 125;
    return v10;
  }
  Mdl = IoAllocateMdl(0LL, v6, 0, 0, 0LL);
  if ( !Mdl )
  {
    v10 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 149;
LABEL_31:
    (*(void (__fastcall **)(_QWORD, PHYSICAL_ADDRESS))(v7 + 720))(*(_QWORD *)(v7 + 680), v22);
    return v10;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, PHYSICAL_ADDRESS, _QWORD, _QWORD, PMDL, PHYSICAL_ADDRESS *))(v7 + 728))(
          *(_QWORD *)(v7 + 680),
          v22,
          v8,
          0LL,
          Mdl,
          v23);
  v10 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v7 + 728), v12);
    WdLogGlobalForLineNumber = 165;
LABEL_30:
    IoFreeMdl(Mdl);
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(v7 + 704) & 1) != 0 )
  {
    v13 = 4;
    if ( (_DWORD)v5 )
    {
      if ( (_DWORD)v5 != 1 )
      {
        if ( (_DWORD)v5 == 2 )
        {
          v13 = 1028;
        }
        else
        {
          WdLogSingleEntry2(2LL, v5, v7);
          WdLogGlobalForLineNumber = 201;
        }
      }
    }
    else
    {
      v13 = 516;
    }
    v14 = MmMapIoSpaceEx(*a4, v6, v13);
  }
  else
  {
    Mdl->MdlFlags |= 0x2002u;
    v14 = MmMapLockedPagesSpecifyCache(Mdl, 0, (MEMORY_CACHING_TYPE)v5, 0LL, 0, 0x40000010u);
  }
  BaseAddress->QuadPart = (LONGLONG)v14;
  if ( !v14 )
  {
    v10 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 234;
LABEL_29:
    (*(void (__fastcall **)(_QWORD, PHYSICAL_ADDRESS, _QWORD, _QWORD))(v7 + 736))(*(_QWORD *)(v7 + 680), v22, v8, 0LL);
    goto LABEL_30;
  }
  Pool2 = (PHYSICAL_ADDRESS *)ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'trpD');
  v16 = (LONGLONG *)Pool2;
  if ( !Pool2 )
  {
    v10 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    v17 = *(_DWORD *)(v7 + 704);
    WdLogGlobalForLineNumber = 255;
    if ( (v17 & 1) != 0 )
    {
      MmUnmapIoSpace(BaseAddress, v6);
    }
    else
    {
      MmUnmapLockedPages(BaseAddress, Mdl);
    }
    goto LABEL_29;
  }
  Pool2[2].LowPart = 1953656900;
  Pool2[2].HighPart = 9;
  Pool2[3] = v22;
  Pool2[6].QuadPart = (LONGLONG)Mdl;
  v18 = (_KMUTANT *)(v7 + 2624);
  Pool2[7].LowPart = v6;
  Pool2[8].LowPart = v5;
  Pool2[4] = *a4;
  Pool2[5] = v23[0];
  BYTE4(Pool2[7].QuadPart) = *(_BYTE *)(v7 + 704) & 1;
  Pool2[9] = *BaseAddress;
  KeWaitForSingleObject((PVOID)(v7 + 2624), Executive, 0, 0, 0LL);
  v19 = v7 + 2608;
  v20 = *(_QWORD *)v19;
  if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v20 + 8) = v16;
  *(_QWORD *)v19 = v16;
  *v16 = v20;
  v16[1] = v19;
  KeReleaseMutex(v18, 0);
  WdLogSingleEntry1(4LL, BaseAddress->QuadPart);
  WdLogGlobalForLineNumber = 286;
  return v10;
}
