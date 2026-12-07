/*
 * XREFs of DrvDbSetDeviceIdMappedProperty
 * Callers:
 *     DrvDbDispatchDeviceId
 * Callees:
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSetRegValueMappedProperty
 *     ZwClose
 */

__int64 __fastcall DrvDbSetDeviceIdMappedProperty(
        __int64 *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        int a5,
        int *a6,
        ULONG a7)
{
  int v7; // r11d
  HANDLE v9; // rcx
  __int64 i; // rdx
  __int64 **v14; // r14
  __int64 *v15; // r9
  __int64 v16; // r8
  int v17; // esi
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v21; // rax
  __int64 v22; // rax
  const wchar_t *v23; // r8
  unsigned int v24; // eax
  HANDLE Handle; // [rsp+98h] [rbp+20h] BYREF

  v7 = *(_DWORD *)(a4 + 16);
  v9 = 0LL;
  Handle = 0LL;
  if ( v7 == 2 )
  {
    v21 = *(_QWORD *)a4 - DEVPKEY_DeviceId_DriverInfNames;
    if ( *(_QWORD *)a4 == DEVPKEY_DeviceId_DriverInfNames )
    {
      v21 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( !v21 )
    {
      return (unsigned int)-1073741790;
    }
  }
  for ( i = 0LL; ; i = 1LL )
  {
    if ( (_DWORD)i )
    {
      return (unsigned int)-1073741802;
    }
    v14 = &(&off_140002080)[5 * i];
    v15 = *v14;
    if ( *((_DWORD *)*v14 + 4) == v7 )
    {
      v16 = *v15 - *(_QWORD *)a4;
      if ( *v15 == *(_QWORD *)a4 )
      {
        v16 = v15[1] - *(_QWORD *)(a4 + 8);
      }
      if ( !v16 )
      {
        break;
      }
    }
  }
  if ( !v14 )
  {
    return (unsigned int)-1073741802;
  }
  v17 = a5;
  if ( a5 != LODWORD((&off_140002080)[5 * i + 1]) && a5 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 || (v18 = DrvDbOpenObjectRegKey(a1, 0LL, 5, a2, 3u, 0, &Handle, 0LL, 0LL), v9 = Handle, v19 = v18, v18 >= 0) )
  {
    if ( *(_DWORD *)(a4 + 16) != 3 )
    {
      goto LABEL_32;
    }
    v22 = *(_QWORD *)a4 - DEVPKEY_DeviceId_DriverInfMatches;
    if ( *(_QWORD *)a4 == DEVPKEY_DeviceId_DriverInfMatches )
    {
      v22 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( v22 )
    {
LABEL_32:
      if ( a3 )
      {
        v9 = a3;
      }
      v24 = DrvDbSetRegValueMappedProperty((__int64)v9, v9, (__int64)v14, v17, a6, a7);
      goto LABEL_30;
    }
    if ( v17 == 8210 )
    {
      v23 = (const wchar_t *)a6;
      if ( a6 && a7 )
      {
LABEL_27:
        if ( a3 )
        {
          v9 = a3;
        }
        v24 = DrvDbSetDeviceIdDriverInfMatches((__int64)v9, v9, v23);
LABEL_30:
        v9 = Handle;
        v19 = v24;
        goto LABEL_13;
      }
    }
    else if ( !v17 )
    {
      v23 = (const wchar_t *)a6;
      if ( !a6 && !a7 )
      {
        goto LABEL_27;
      }
    }
    v19 = -1073741811;
  }
LABEL_13:
  if ( v9 )
  {
    ZwClose(v9);
  }
  return v19;
}
