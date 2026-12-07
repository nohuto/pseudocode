/*
 * XREFs of SiGetBootDeviceName
 * Callers:
 *     SiGetFirmwareSystemPartition
 *     SiGetSystemDisk
 *     SiGetSystemPartition
 * Callees:
 *     _snwscanf_s
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     SiGetBootDeviceNameFromRegistry
 *     SiTranslateSymbolicLink
 *     SiValidateSystemPartition
 *     swprintf_s
 *     wcsstr
 */

__int64 __fastcall SiGetBootDeviceName(int a1, const WCHAR *a2, __int64 a3, _DWORD *a4, char a5, _QWORD *a6)
{
  WCHAR *v6; // rdi
  PVOID v7; // rsi
  char v8; // r13
  int BootDeviceNameFromRegistry; // eax
  wchar_t *v10; // r12
  int v11; // ebx
  __int64 v12; // r15
  __int64 v13; // rbx
  WCHAR *v14; // r14
  wchar_t *Pool2; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  wchar_t *v18; // rax
  SIZE_T v19; // r15
  WCHAR *v20; // rax
  int v22; // [rsp+40h] [rbp-20h] BYREF
  int v23; // [rsp+44h] [rbp-1Ch] BYREF
  int v24; // [rsp+48h] [rbp-18h] BYREF
  int v25; // [rsp+4Ch] [rbp-14h] BYREF
  PVOID P; // [rsp+50h] [rbp-10h] BYREF
  wchar_t *Src; // [rsp+58h] [rbp-8h] BYREF

  v6 = 0LL;
  v23 = 0;
  v22 = 0;
  v7 = 0LL;
  v24 = 0;
  v8 = a3;
  v25 = 0;
  P = 0LL;
  Src = 0LL;
  BootDeviceNameFromRegistry = SiGetBootDeviceNameFromRegistry(a2, &Src, a3, (__int64)a4);
  v10 = Src;
  v11 = BootDeviceNameFromRegistry;
  if ( BootDeviceNameFromRegistry < 0 )
  {
    goto LABEL_30;
  }
  v12 = -1LL;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( Src[v13] );
  if ( snwscanf_s(Src, v13 + 1, L"multi(%d)disk(%d)rdisk(%d)partition(%d)", &v22, &v23, &v25, &v24) != 4 )
  {
    v11 = -1073741823;
    goto LABEL_30;
  }
  v14 = 0LL;
  if ( v22 || v23 )
  {
    v11 = -1073741823;
    goto LABEL_24;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v13 + 22, 'KPYS');
  v6 = Pool2;
  if ( !Pool2 )
  {
    v11 = -1073741670;
    goto LABEL_30;
  }
  swprintf_s(Pool2, v13 + 11, L"%s%s", L"\\ArcName\\", v10);
  v11 = SiTranslateSymbolicLink(v6, (wchar_t **)&P);
  if ( v11 < 0 )
  {
LABEL_22:
    v7 = P;
    goto LABEL_24;
  }
  v7 = P;
  if ( v8 )
  {
    v11 = SiValidateSystemPartition((const WCHAR *)P, a4, v16, v17, a5);
    if ( v11 < 0 )
    {
LABEL_24:
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      if ( !v6 )
      {
        goto LABEL_28;
      }
      goto LABEL_27;
    }
  }
  if ( !a1 )
  {
    v18 = wcsstr(v6, L"partition");
    if ( v18 )
    {
      *v18 = 0;
    }
    do
    {
      ++v12;
    }
    while ( v6[v12] );
    v19 = 2 * v12 + 2;
    v20 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v19, 'KPYS');
    v14 = v20;
    if ( !v20 )
    {
      v11 = -1073741670;
      goto LABEL_24;
    }
    memmove(v20, v6, v19);
    ExFreePoolWithTag(v7, 0);
    P = 0LL;
    v11 = SiTranslateSymbolicLink(v14, (wchar_t **)&P);
    if ( v11 >= 0 )
    {
      v7 = P;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
LABEL_21:
  *a6 = v7;
LABEL_27:
  ExFreePoolWithTag(v6, 0);
LABEL_28:
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
LABEL_30:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return (unsigned int)v11;
}
