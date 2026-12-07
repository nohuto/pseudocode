/*
 * XREFs of ObCreateSymbolicLink
 * Callers:
 *     IoCreateSymbolicLink2
 *     MiCreateMemoryEvent
 *     NtCreateSymbolicLinkObject
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     ExAllocatePool2
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObpGetIntegrityLevel
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlIsSandboxedToken
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall ObCreateSymbolicLink(__int64 *a1, int a2, _QWORD *a3, __int64 a4, KPROCESSOR_MODE PreviousMode)
{
  int IntegrityLevel; // esi
  unsigned __int16 *v8; // rdi
  PVOID Pool2; // rcx
  unsigned __int16 v10; // ax
  volatile void *v11; // rdx
  int v12; // r12d
  unsigned __int16 v14; // cx
  REGHANDLE v15; // r10
  unsigned __int16 *v16; // rax
  unsigned int v17; // r9d
  __int64 v18; // rax
  ULONGLONG v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  int UserData; // [rsp+20h] [rbp-128h]
  int v26; // [rsp+50h] [rbp-F8h] BYREF
  int v27; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Object[2]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD *v29; // [rsp+70h] [rbp-D8h]
  __int64 v30; // [rsp+78h] [rbp-D0h] BYREF
  __int64 *v31; // [rsp+80h] [rbp-C8h]
  volatile void *v32; // [rsp+88h] [rbp-C0h]
  __int64 v33; // [rsp+90h] [rbp-B8h]
  struct _EVENT_DATA_DESCRIPTOR v34[6]; // [rsp+A0h] [rbp-A8h] BYREF

  v29 = a3;
  v26 = a2;
  v31 = a1;
  v27 = a2;
  v32 = a3;
  v33 = a4;
  v30 = 0LL;
  Object[0] = 0LL;
  IntegrityLevel = ObCreateObjectEx(
                     PreviousMode,
                     ObpSymbolicLinkObjectType,
                     a3,
                     PreviousMode,
                     UserData,
                     40,
                     0,
                     0,
                     Object,
                     0LL);
  if ( IntegrityLevel < 0 )
  {
    v8 = (unsigned __int16 *)Object[0];
    goto LABEL_24;
  }
  v8 = (unsigned __int16 *)Object[0];
  *(_QWORD *)Object[0] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *((_QWORD *)v8 + 3) = 0LL;
  if ( (*(_DWORD *)a4 & 1) != 0 )
  {
    *((_DWORD *)v8 + 7) = 16;
    *((_QWORD *)v8 + 1) = *(_QWORD *)(a4 + 8);
    *((_QWORD *)v8 + 2) = *(_QWORD *)(a4 + 16);
  }
  else
  {
    if ( PreviousMode )
    {
      v8[5] = *(_WORD *)(a4 + 10);
    }
    else
    {
      v14 = *(_WORD *)(a4 + 8);
      v8[5] = v14;
      if ( *(_WORD *)(a4 + 10) > *(_WORD *)(a4 + 8) )
      {
        v8[5] = v14 + 2;
      }
    }
    v8[4] = *(_WORD *)(a4 + 8);
    if ( (*(_DWORD *)a4 & 2) != 0 )
    {
      *((_DWORD *)v8 + 7) |= 0x20u;
    }
    if ( v8[5] )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8[5], 'tmyS');
      *((_QWORD *)v8 + 2) = Pool2;
      if ( Pool2 )
      {
        if ( PreviousMode )
        {
          v10 = v8[5];
        }
        else
        {
          v10 = v8[4];
        }
        v11 = *(volatile void **)(a4 + 16);
        if ( PreviousMode )
        {
          RtlCopyFromUser(Pool2, v11, v10);
        }
        else
        {
          RtlCopyVolatileMemory(Pool2, v11, v10);
        }
        goto LABEL_15;
      }
      IntegrityLevel = -1073741801;
LABEL_24:
      v12 = v26;
      goto LABEL_25;
    }
    *((_QWORD *)v8 + 2) = 0LL;
  }
LABEL_15:
  IntegrityLevel = ObpGetIntegrityLevel(0LL, PreviousMode, (PVOID *)(v8 + 18));
  if ( IntegrityLevel < 0 )
  {
    goto LABEL_24;
  }
  if ( RtlIsSandboxedToken(0LL, PreviousMode) )
  {
    *((_DWORD *)v8 + 7) |= 2u;
  }
  IntegrityLevel = ObInsertObjectEx(v8, 0LL, v26, 0, 0, 0LL, &v30);
  v8 = 0LL;
  Object[0] = 0LL;
  if ( IntegrityLevel < 0 )
  {
    goto LABEL_24;
  }
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(v31, v30);
  }
  else
  {
    *v31 = v30;
  }
  v12 = v26;
  IntegrityLevel = 0;
LABEL_25:
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( (*(_DWORD *)a4 & 5) == 0 )
  {
    LODWORD(Object[0]) = IntegrityLevel;
    v27 = v12;
    v15 = EtwApiCallsProvRegHandle;
    if ( EtwApiCallsProvRegHandle )
    {
      v16 = (unsigned __int16 *)v29[2];
      LOWORD(v26) = 0;
      v17 = 0;
      if ( *((_QWORD *)v16 + 1) )
      {
        v34[0].Ptr = *((_QWORD *)v16 + 1);
        v34[0].Size = *v16;
        v34[0].Reserved = 0;
        v17 = 1;
      }
      v18 = v17;
      v34[v18].Ptr = (ULONGLONG)&v26;
      *(_QWORD *)&v34[v18].Size = 2LL;
      v19 = *(_QWORD *)(a4 + 16);
      if ( v19 )
      {
        v20 = v17 + 1;
        v34[v20].Ptr = v19;
        v34[v20].Size = *(unsigned __int16 *)(a4 + 8);
        *(&v34[0].Reserved + 1 * v20) = 0;
        v21 = v17 | 2;
      }
      else
      {
        v21 = v17 + 1;
      }
      v22 = v21;
      v34[v22].Ptr = (ULONGLONG)&v26;
      *(_QWORD *)&v34[v22].Size = 2LL;
      v23 = v21 + 1;
      v34[v23].Ptr = (ULONGLONG)&v27;
      *(_QWORD *)&v34[v23].Size = 4LL;
      v24 = v21 + 2;
      v34[v24].Ptr = (ULONGLONG)Object;
      *(_QWORD *)&v34[v24].Size = 4LL;
      EtwWrite(v15, &KERNEL_AUDIT_API_CREATESYMBOLICLINKOBJECT, 0LL, v21 + 3, v34);
    }
  }
  return (unsigned int)IntegrityLevel;
}
