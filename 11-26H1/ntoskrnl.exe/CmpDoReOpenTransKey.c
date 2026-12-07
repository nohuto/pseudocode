/*
 * XREFs of CmpDoReOpenTransKey
 * Callers:
 *     CmpDoReDoCreateKey
 *     CmpDoReDoRecord
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpInitializeParseContext
 *     CmpLockRegistry
 *     CmpSplitParentKeyName
 *     CmpTestRegistryLock
 *     CmpUnlockRegistry
 *     memset_0
 *     ObfDereferenceObject
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     ZwClose
 */

__int64 __fastcall CmpDoReOpenTransKey(__int64 a1, __m128i *a2, int a3, _QWORD *a4)
{
  __m128i v7; // xmm1
  bool v8; // r12
  int v9; // esi
  __int16 v10; // ax
  HANDLE v11; // rbx
  NTSTATUS v12; // eax
  _QWORD *v13; // rdi
  char v14; // r14
  NTSTATUS v16; // eax
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  void *v20; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v21; // [rsp+68h] [rbp-98h] BYREF
  __m128i v22; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v23[48]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v24; // [rsp+B8h] [rbp-48h]
  _BYTE v25[24]; // [rsp+C0h] [rbp-40h] BYREF
  int v26; // [rsp+D8h] [rbp-28h]

  v18 = a3;
  v24 = a4;
  memset(v23, 0, 44);
  memset_0(v25, 0, 0x1D0uLL);
  v7 = *a2;
  v20 = 0LL;
  v21 = v7;
  Handle = 0LL;
  v22 = 0LL;
  v8 = CmpTestRegistryLock();
  v9 = -1073741762;
  if ( !v7.m128i_i16[0] )
  {
    return (unsigned int)v9;
  }
  while ( 1 )
  {
    CmpInitializeParseContext((__int64)v25);
    *(_QWORD *)&v23[16] = &v21;
    v26 = 8;
    *(_DWORD *)v23 = 48;
    *(_QWORD *)&v23[8] = 0LL;
    *(_DWORD *)&v23[24] = 4928;
    *(_OWORD *)&v23[32] = 0LL;
    v9 = ObOpenObjectByName(v23, (__int64)CmKeyObjectType, 0, 0LL, a3, (__int64)v25, &Handle);
    CmpCleanupParseContext((__int64)v25, v8);
    if ( v9 >= 0 )
    {
      break;
    }
    CmpSplitParentKeyName(&v21, &v21, &v22);
    v10 = a2->m128i_i16[1] - v21.m128i_i16[0] - 2;
    v22.m128i_i16[0] = a2->m128i_i16[0] - v21.m128i_i16[0] - 2;
    v22.m128i_i16[1] = v10;
    if ( !v21.m128i_i16[0] )
    {
      v11 = Handle;
      goto LABEL_14;
    }
  }
  v11 = Handle;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
  v13 = Object;
  v9 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_12;
  }
  v14 = 0;
  if ( !v8 )
  {
    CmpLockRegistry();
    v14 = 1;
  }
  if ( *(_QWORD *)(a1 + 64) != *(_QWORD *)(*(_QWORD *)(v13[1] + 32LL) + 4160LL) )
  {
    goto LABEL_9;
  }
  if ( v14 )
  {
    CmpUnlockRegistry();
    v14 = 0;
  }
  v13[8] = a1 + 88;
  ObfDereferenceObject(v13);
  v13 = 0LL;
  if ( v22.m128i_i16[0] )
  {
    CmpInitializeParseContext((__int64)v25);
    *(_QWORD *)&v23[16] = &v22;
    v26 = 8;
    *(_DWORD *)v23 = 48;
    *(_QWORD *)&v23[8] = v11;
    *(_DWORD *)&v23[24] = 4928;
    *(_OWORD *)&v23[32] = 0LL;
    v9 = ObOpenObjectByName(v23, (__int64)CmKeyObjectType, 0, 0LL, v18, (__int64)v25, &v20);
    CmpCleanupParseContext((__int64)v25, v8);
    if ( v9 < 0
      || (Object = 0LL,
          v16 = ObReferenceObjectByHandle(v11, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL),
          v13 = Object,
          v9 = v16,
          v16 < 0) )
    {
LABEL_10:
      if ( v14 )
      {
        CmpUnlockRegistry();
      }
LABEL_12:
      if ( v13 )
      {
        ObfDereferenceObject(v13);
      }
      goto LABEL_14;
    }
    if ( !v8 )
    {
      CmpLockRegistry();
      v14 = 1;
    }
    if ( *(_QWORD *)(a1 + 64) != *(_QWORD *)(*(_QWORD *)(v13[1] + 32LL) + 4160LL) )
    {
LABEL_9:
      v9 = -1073741762;
      goto LABEL_10;
    }
    if ( v14 )
    {
      CmpUnlockRegistry();
    }
    v13[8] = a1 + 88;
    ObfDereferenceObject(v13);
    ZwClose(v11);
    v11 = v20;
  }
  v9 = 0;
  *v24 = v11;
  v11 = 0LL;
LABEL_14:
  if ( v11 )
  {
    ZwClose(v11);
  }
  return (unsigned int)v9;
}
