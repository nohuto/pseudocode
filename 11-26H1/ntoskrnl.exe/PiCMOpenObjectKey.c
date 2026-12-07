/*
 * XREFs of PiCMOpenObjectKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _PnpCreateObject
 *     _PnpOpenObjectRegKey
 *     ExFreePoolWithTag
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryInputData
 *     PiCMReturnHandleResultData
 *     ZwClose
 */

__int64 __fastcall PiCMOpenObjectKey(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  HANDLE v6; // r15
  KPROCESSOR_MODE PreviousMode; // di
  int v9; // ebx
  __int64 v10; // r14
  unsigned int v11; // edi
  int v12; // r12d
  int v13; // ebx
  ACCESS_MASK v14; // esi
  NTSTATUS v15; // eax
  PVOID v16; // rdi
  NTSTATUS v17; // eax
  __int64 v19; // rcx
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-49h]
  HANDLE Handle; // [rsp+48h] [rbp-41h] BYREF
  PVOID Object; // [rsp+50h] [rbp-39h] BYREF
  HANDLE v23; // [rsp+58h] [rbp-31h] BYREF
  __int128 v24; // [rsp+60h] [rbp-29h] BYREF
  ACCESS_MASK DesiredAccess[4]; // [rsp+70h] [rbp-19h]
  __int128 v26; // [rsp+80h] [rbp-9h]

  v6 = 0LL;
  v24 = 0LL;
  Handle = 0LL;
  *a6 = 0;
  *(_OWORD *)DesiredAccess = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  AccessMode = PreviousMode;
  v9 = PiCMCaptureRegistryInputData(a1, a2, a5, (__int64)&v24);
  if ( v9 < 0 )
  {
    goto LABEL_22;
  }
  v10 = *(_QWORD *)DesiredAccess;
  if ( !*(_QWORD *)DesiredAccess || a4 < 0x10 || DWORD1(v26) || DWORD1(v24) || !a3 )
  {
    v13 = -1073741811;
    goto LABEL_19;
  }
  v11 = 6;
  v12 = v26;
  if ( SDWORD2(v24) > 6 )
  {
    switch ( DWORD2(v24) )
    {
      case 0x10001:
        v11 = 7;
        break;
      case 0x10002:
        v11 = 8;
        break;
      case 0x10003:
        v11 = 9;
        break;
      case 0x10004:
        v11 = 10;
        break;
      case 0x10005:
        v11 = 11;
        break;
      default:
        goto LABEL_33;
    }
    if ( PiDrvDbCtx )
    {
      if ( v11 - 5 > 1 )
      {
        goto LABEL_12;
      }
      goto LABEL_31;
    }
LABEL_33:
    v13 = -1073741811;
    goto LABEL_18;
  }
  if ( DWORD2(v24) == 6 )
  {
    goto LABEL_31;
  }
  if ( DWORD2(v24) != 1 )
  {
    switch ( DWORD2(v24) )
    {
      case 2:
        v11 = 2;
        goto LABEL_12;
      case 3:
        v11 = 4;
        goto LABEL_12;
      case 4:
        v11 = 3;
        goto LABEL_31;
      case 5:
        v11 = 5;
LABEL_31:
        if ( (_DWORD)v26 == 1 )
        {
          goto LABEL_10;
        }
LABEL_12:
        v14 = DesiredAccess[3];
        v13 = PnpOpenObjectRegKey(
                *(__int64 *)&PiPnpRtlCtx,
                *(__int64 *)DesiredAccess,
                v11,
                DesiredAccess[3],
                0,
                (__int64)&Handle);
        if ( v13 == -1073741772 )
        {
          if ( v12 != 1 )
          {
            goto LABEL_18;
          }
          if ( !(unsigned __int8)PiAuDoesClientHaveAccess(2u) )
          {
            v13 = -1073741790;
            goto LABEL_18;
          }
          v13 = PnpCreateObject(v19, v10, v11, v14, &Handle);
        }
        if ( v13 >= 0 )
        {
          Object = 0LL;
          v15 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
          v16 = Object;
          v13 = v15;
          if ( v15 >= 0 )
          {
            v17 = ObOpenObjectByPointer(Object, 0x440u, 0LL, v14, (POBJECT_TYPE)CmKeyObjectType, AccessMode, &v23);
            v6 = v23;
            v13 = v17;
          }
          if ( v16 )
          {
            ObfDereferenceObject(v16);
          }
        }
        goto LABEL_18;
    }
    goto LABEL_33;
  }
LABEL_10:
  v13 = -1073741637;
LABEL_18:
  PreviousMode = AccessMode;
LABEL_19:
  v9 = PiCMReturnHandleResultData(v13, (__int64)v6, SDWORD2(v26), a3, a4, a6);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v9 < 0 && v6 )
  {
    ObCloseHandle(v6, PreviousMode);
  }
LABEL_22:
  if ( *(_QWORD *)DesiredAccess && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag(*(PVOID *)DesiredAccess, 0);
  }
  return (unsigned int)v9;
}
