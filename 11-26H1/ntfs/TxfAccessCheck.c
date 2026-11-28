/*
 * XREFs of TxfAccessCheck @ 0x1401939C0
 * Callers:
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1400E9498 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x140191BE0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsWriteCheck @ 0x140191EA0 (NtfsWriteCheck.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsCheckFileForDelete @ 0x1401B5010 (NtfsCheckFileForDelete.c)
 *     NtfsSetDispositionInfo @ 0x14020A7F0 (NtfsSetDispositionInfo.c)
 * Callees:
 *     TxfLookupAclForTransaction @ 0x14002B2C0 (TxfLookupAclForTransaction.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        unsigned __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v18; // rsi
  __int64 v19; // rbx
  char v20; // di
  __int64 v21; // rdx
  unsigned __int8 v22; // r12
  _QWORD *v23; // rdi
  void (*v24)(void); // rax
  void (*v25)(void); // rax
  signed __int32 v26; // eax
  bool v27; // cc
  signed __int32 v28; // eax
  __int64 v30; // [rsp+68h] [rbp-100h] BYREF
  __int64 v31; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v32; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v33; // [rsp+88h] [rbp-E0h] BYREF
  __int128 v34; // [rsp+98h] [rbp-D0h]
  __int128 v35; // [rsp+A8h] [rbp-C0h]
  __int64 v36; // [rsp+B8h] [rbp-B0h]
  __int128 v37; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-98h]
  __int64 v39; // [rsp+E0h] [rbp-88h]
  _DWORD v40[24]; // [rsp+F0h] [rbp-78h] BYREF

  v18 = 0LL;
  v31 = 0LL;
  v19 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  LODWORD(v36) = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v40, 0, sizeof(v40));
  v20 = 1;
  if ( a3[41] )
  {
    TxfLookupAclForTransaction(a1, a2, (__int64)a3, &v31, &v30);
    v18 = v31;
    v19 = v30;
  }
  if ( !v19 )
  {
    if ( !a3[26] )
      NtfsLoadSecurityDescriptor(a1, (__int64)a3);
    ExAcquirePushLockSharedEx(a3 + 27, 0LL);
    v19 = a3[26];
    v30 = v19;
    if ( _InterlockedIncrement((volatile signed __int32 *)v19) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(a3 + 27, 0LL);
  }
  if ( !v18 )
  {
    v18 = v19 + 28;
    v31 = v19 + 28;
  }
  v21 = *(unsigned int *)(v19 + 4);
  if ( a13 )
  {
    LODWORD(v32) = 16;
    *((_QWORD *)&v32 + 1) = v18;
    DWORD1(v32) = v21;
    v36 = 0LL;
    *(_QWORD *)&v33 = 56LL;
    v34 = __PAIR64__(a8, a7);
    v35 = a10;
    *((_QWORD *)&v33 + 1) = &v32;
    *(_QWORD *)&v37 = 0x100000028LL;
    *((_QWORD *)&v37 + 1) = a12;
    *(_QWORD *)&v38 = a14;
    *((_QWORD *)&v38 + 1) = a13;
    v39 = a9;
    v40[0] = 96;
    v22 = SeAccessCheckEx(a4, a5, &v33, &v37, v40, a11);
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
    v22 = SeAccessCheckWithHint(v18, v21, a4, a5, a7, a8, a9, a10, a11, a12, a14);
  }
  if ( v20 )
  {
    v26 = _InterlockedExchangeAdd((volatile signed __int32 *)v19, 0xFFFFFFFF);
    v27 = v26 <= 1;
    v28 = v26 - 1;
    if ( v27 )
    {
      if ( v28 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v19, 0);
    }
  }
  return v22;
}
