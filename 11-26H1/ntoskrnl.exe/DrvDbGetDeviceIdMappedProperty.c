/*
 * XREFs of DrvDbGetDeviceIdMappedProperty
 * Callers:
 *     DrvDbDispatchDeviceId
 * Callees:
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetObjectDatabaseNodeName
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbOpenDeviceIdRegKey
 *     DrvDbOpenObjectRegKey
 *     wcschr
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDeviceIdMappedProperty(
        __int64 *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        _DWORD *a5,
        void *a6,
        int a7,
        __int64 a8)
{
  _DWORD *v8; // r12
  unsigned int *v9; // rdi
  HANDLE v10; // rbx
  __int64 *v12; // r13
  int v13; // r10d
  __int64 v14; // rax
  __int64 v15; // rax
  char v16; // si
  bool v17; // zf
  wchar_t *v18; // rax
  wchar_t *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // r13
  char v22; // r12
  int v23; // eax
  __int64 v24; // rcx
  int DeviceIdDriverInfMatches; // ebx
  _WORD *v26; // rdx
  unsigned int v27; // eax
  int v29; // ecx
  unsigned int v30; // edx
  __int64 v31; // rax
  void *v32; // r9
  int ObjectDatabaseNodeName; // eax
  HANDLE v34; // rdx
  int v35; // eax
  __int64 v36; // rax
  int i; // edx
  __int64 v38; // rcx
  unsigned int v39; // [rsp+20h] [rbp-50h]
  unsigned int v40; // [rsp+50h] [rbp-20h]
  HANDLE Handle; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v42; // [rsp+60h] [rbp-10h]
  __int64 *v43; // [rsp+A0h] [rbp+30h]
  int v44; // [rsp+B8h] [rbp+48h] BYREF

  v43 = a1;
  v8 = a5;
  v9 = (unsigned int *)a8;
  v10 = a3;
  Handle = 0LL;
  v12 = a1;
  v44 = 0;
  *a5 = 0;
  *v9 = 0;
  v13 = *(_DWORD *)(a4 + 16);
  if ( v13 == 2 )
  {
    v31 = *(_QWORD *)a4 - DEVPKEY_NODE;
    if ( *(_QWORD *)a4 == DEVPKEY_NODE )
    {
      v31 = *(_QWORD *)(a4 + 8) + 0x5008C7D4C8250077LL;
    }
    if ( !v31 )
    {
      v32 = a6;
      v39 = (unsigned int)a7 >> 1;
      *v8 = 18;
      ObjectDatabaseNodeName = DrvDbGetObjectDatabaseNodeName(a1, 5, a2, v32, v39, v9);
      DeviceIdDriverInfMatches = ObjectDatabaseNodeName;
      if ( (int)(ObjectDatabaseNodeName + 0x80000000) < 0 || ObjectDatabaseNodeName == -1073741789 )
      {
        *v9 *= 2;
      }
LABEL_27:
      if ( Handle )
      {
        ZwClose(Handle);
      }
      return (unsigned int)DeviceIdDriverInfMatches;
    }
    v36 = *(_QWORD *)a4 - DEVPKEY_DeviceId_DriverInfNames;
    if ( *(_QWORD *)a4 == DEVPKEY_DeviceId_DriverInfNames )
    {
      v36 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( !v36 )
    {
LABEL_54:
      v16 = 0;
LABEL_9:
      v17 = *(_WORD *)a2 == 64;
      LOBYTE(a8) = v16;
      if ( (!v17
         || (v18 = wcschr((const wchar_t *)(a2 + 2), 0x3Au)) == 0LL
         || (v19 = v18 + 1) == 0LL
         || v19 == (wchar_t *)a2)
        && !v12[6] )
      {
        v20 = v12 + 2;
        v40 = 0;
        v21 = (__int64 *)v12[2];
        v22 = 0;
        v42 = v20;
        if ( v21 == v20 )
        {
          goto LABEL_26;
        }
        while ( 1 )
        {
          v23 = DrvDbOpenObjectRegKey(v43, (__int64)v21, 5, a2, 1u, 0, &Handle, 0LL, 0LL);
          DeviceIdDriverInfMatches = v23;
          if ( v23 >= 0 )
          {
            v22 = 1;
            DeviceIdDriverInfMatches = DrvDbGetDeviceIdDriverInfMatches(
                                         v24,
                                         Handle,
                                         (__int64)a6 + v40,
                                         (a7 - v40) >> 1,
                                         (__int64)&v44,
                                         a8);
            ZwClose(Handle);
            Handle = 0LL;
            if ( DeviceIdDriverInfMatches >= 0 )
            {
              goto LABEL_31;
            }
            if ( DeviceIdDriverInfMatches != -1073741275 )
            {
              if ( DeviceIdDriverInfMatches != -1073741789 )
              {
                goto LABEL_27;
              }
LABEL_31:
              v29 = 2 * v44 - 2;
              if ( (unsigned int)(2 * v44) <= 2 )
              {
                v29 = 2 * v44;
              }
              if ( a6 )
              {
                v30 = v40;
                if ( v40 + v29 < a7 )
                {
                  v30 = v40 + v29;
                }
                v40 = v30;
              }
              *v9 += v29;
              goto LABEL_18;
            }
          }
          else if ( v23 != -1073741772 )
          {
            goto LABEL_20;
          }
          DeviceIdDriverInfMatches = 0;
LABEL_18:
          v21 = (__int64 *)*v21;
          if ( v21 == v42 )
          {
            if ( DeviceIdDriverInfMatches >= 0 )
            {
              goto LABEL_21;
            }
LABEL_20:
            if ( DeviceIdDriverInfMatches != -1073741789 )
            {
              goto LABEL_27;
            }
LABEL_21:
            if ( v22 )
            {
              if ( *v9 )
              {
                v26 = a6;
                *a5 = 8210;
                *v9 += 2;
                v27 = *v9;
                if ( v26 && v27 <= a7 )
                {
                  v26[((unsigned __int64)v27 >> 1) - 1] = 0;
                }
                else
                {
                  DeviceIdDriverInfMatches = -1073741789;
                }
              }
              else
              {
                DeviceIdDriverInfMatches = -1073741275;
              }
              goto LABEL_27;
            }
LABEL_26:
            DeviceIdDriverInfMatches = -1073741772;
            goto LABEL_27;
          }
        }
      }
      v34 = 0LL;
      if ( v10 != (HANDLE)-1LL )
      {
        v34 = v10;
      }
      if ( !v34 )
      {
        DeviceIdDriverInfMatches = DrvDbOpenObjectRegKey(v12, 0LL, 5, a2, 1u, 0, &Handle, 0LL, 0LL);
        if ( DeviceIdDriverInfMatches < 0 )
        {
          goto LABEL_27;
        }
        v34 = Handle;
      }
      DeviceIdDriverInfMatches = DrvDbGetDeviceIdDriverInfMatches(
                                   (__int64)a1,
                                   v34,
                                   (__int64)a6,
                                   (unsigned int)a7 >> 1,
                                   (__int64)&v44,
                                   v16);
      if ( (int)(DeviceIdDriverInfMatches + 0x80000000) < 0 || DeviceIdDriverInfMatches == -1073741789 )
      {
        v35 = 2 * v44;
        *v8 = 8210;
        *v9 = v35;
      }
      goto LABEL_27;
    }
  }
  else if ( v13 == 3 )
  {
    a1 = (__int64 *)0xBADB47CC74A2E194LL;
    v14 = *(_QWORD *)a4 - DEVPKEY_DeviceId_DriverInfMatches;
    if ( *(_QWORD *)a4 == DEVPKEY_DeviceId_DriverInfMatches )
    {
      v14 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( !v14 )
    {
      v15 = *(_QWORD *)a4 - DEVPKEY_DeviceId_DriverInfMatches;
      if ( *(_QWORD *)a4 == DEVPKEY_DeviceId_DriverInfMatches )
      {
        v15 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      v16 = 1;
      if ( !v15 )
      {
        goto LABEL_9;
      }
      goto LABEL_54;
    }
  }
  for ( i = 0; !i; i = 1 )
  {
    if ( *((_DWORD *)&DEVPKEY_DeviceId_DriverInfMatches + 4) == v13 )
    {
      v38 = DEVPKEY_DeviceId_DriverInfMatches - *(_QWORD *)a4;
      if ( DEVPKEY_DeviceId_DriverInfMatches == *(_QWORD *)a4 )
      {
        v38 = *(&DEVPKEY_DeviceId_DriverInfMatches + 1) - *(_QWORD *)(a4 + 8);
      }
      if ( !v38 )
      {
        if ( &off_140002080 )
        {
          if ( !a3 )
          {
            DeviceIdDriverInfMatches = DrvDbOpenDeviceIdRegKey(v12, a2, 1u, 0, &Handle, 0LL);
            if ( DeviceIdDriverInfMatches < 0 )
            {
              goto LABEL_27;
            }
            v10 = Handle;
          }
          DeviceIdDriverInfMatches = DrvDbGetRegValueMappedProperty(
                                       v38,
                                       v10,
                                       (__int64)&off_140002080,
                                       v8,
                                       (int *)a6,
                                       a7,
                                       v9);
          goto LABEL_27;
        }
        break;
      }
    }
  }
  return (unsigned int)-1073741802;
}
