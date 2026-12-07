/*
 * XREFs of TxfAccessCheck
 * Callers:
 *     NtfsAccessCheck
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCheckFileForDelete
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsWriteCheck
 * Callees:
 *     _guard_dispatch_icall
 *     NtfsLoadSecurityDescriptor
 *     TxfLookupAclForTransaction
 */

__int64 __fastcall TxfAccessCheck(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v18; // rsi
  volatile signed __int32 *v19; // rbx
  char v20; // di
  __int64 v21; // rdx
  unsigned __int8 v22; // r12
  _QWORD *v23; // rdi
  void (*v24)(void); // rax
  void (*v25)(void); // rax
  signed __int32 v26; // eax
  bool v27; // cc
  signed __int32 v28; // eax
  __int64 v30; // [rsp+20h] [rbp-148h]
  __int64 v31; // [rsp+28h] [rbp-140h]
  __int64 v32; // [rsp+40h] [rbp-128h]
  volatile signed __int32 *v33; // [rsp+68h] [rbp-100h] BYREF
  volatile signed __int32 *v34; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v35; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v36; // [rsp+88h] [rbp-E0h] BYREF
  __int128 v37; // [rsp+98h] [rbp-D0h]
  __int128 v38; // [rsp+A8h] [rbp-C0h]
  __int64 v39; // [rsp+B8h] [rbp-B0h]
  __int128 v40; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-98h]
  __int64 v42; // [rsp+E0h] [rbp-88h]
  _DWORD v43[24]; // [rsp+F0h] [rbp-78h] BYREF

  v18 = 0LL;
  v34 = 0LL;
  v19 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  LODWORD(v39) = 0;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  memset(v43, 0, sizeof(v43));
  v20 = 1;
  if ( a3[41] )
  {
    TxfLookupAclForTransaction(a1, a2, (__int64)a3, &v34, &v33);
    v18 = (__int64)v34;
    v19 = v33;
  }
  if ( !v19 )
  {
    if ( !a3[26] )
    {
      NtfsLoadSecurityDescriptor(a1, (__int64)a3);
    }
    ExAcquirePushLockSharedEx(a3 + 27, 0);
    v19 = (volatile signed __int32 *)a3[26];
    v33 = v19;
    if ( _InterlockedIncrement(v19) <= 1 )
    {
      __fastfail(0xEu);
    }
    ExReleasePushLockEx((__int64)(a3 + 27), 0LL);
  }
  if ( !v18 )
  {
    v18 = (__int64)(v19 + 7);
    v34 = v19 + 7;
  }
  v21 = *((unsigned int *)v19 + 1);
  if ( a13 )
  {
    LODWORD(v35) = 16;
    *((_QWORD *)&v35 + 1) = v18;
    DWORD1(v35) = v21;
    v39 = 0LL;
    *(_QWORD *)&v36 = 56LL;
    v37 = __PAIR64__(a8, a7);
    v38 = (unsigned __int64)a10;
    *((_QWORD *)&v36 + 1) = &v35;
    *(_QWORD *)&v40 = 0x100000028LL;
    *((_QWORD *)&v40 + 1) = a12;
    *(_QWORD *)&v41 = a14;
    *((_QWORD *)&v41 + 1) = a13;
    v42 = a9;
    v43[0] = 96;
    LOBYTE(v31) = a11;
    v22 = SeAccessCheckEx(a4, a5, (__int64)&v36, (__int64)&v40, (__int64)v43, v31);
    if ( a15 )
    {
      v23 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v23[8] )
        {
          v24 = (void (*)(void))v23[9];
          if ( v24 )
          {
            if ( v23[10] )
            {
              v24();
              v23[8] = 0LL;
            }
          }
        }
        v23[8] = v18;
      }
      else
      {
        if ( v23[7] )
        {
          v25 = (void (*)(void))v23[9];
          if ( v25 )
          {
            if ( v23[10] )
            {
              v25();
              v23[7] = 0LL;
            }
          }
        }
        v23[7] = v18;
      }
      v20 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = a3[12];
      _InterlockedIncrement((volatile signed __int32 *)(a3[12] + 284LL));
    }
  }
  else
  {
    LOBYTE(v32) = a11;
    LODWORD(v31) = a8;
    LODWORD(v30) = a7;
    v22 = SeAccessCheckWithHint(v18, v21, a4, a5, v30, v31, a9, a10, v32, a12, a14);
  }
  if ( v20 )
  {
    v26 = _InterlockedExchangeAdd(v19, 0xFFFFFFFF);
    v27 = v26 <= 1;
    v28 = v26 - 1;
    if ( v27 )
    {
      if ( v28 )
      {
        __fastfail(0xEu);
      }
      ExFreePoolWithTag((PVOID)v19, 0);
    }
  }
  return v22;
}
