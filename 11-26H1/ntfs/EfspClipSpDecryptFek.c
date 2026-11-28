/*
 * XREFs of EfspClipSpDecryptFek @ 0x140252BEC
 * Callers:
 *     EfsDecryptFek @ 0x1401F0758 (EfsDecryptFek.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140031464 (_tlgWriteAgg.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x140252DC0 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpDecryptFek(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        _QWORD *a9)
{
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned __int8 *v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // [rsp+40h] [rbp-91h] BYREF
  __int64 v20; // [rsp+48h] [rbp-89h] BYREF
  int v21; // [rsp+50h] [rbp-81h]
  int v22; // [rsp+54h] [rbp-7Dh]
  __int64 v23; // [rsp+58h] [rbp-79h] BYREF
  __int64 v24; // [rsp+60h] [rbp-71h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-61h] BYREF
  __int64 *v26; // [rsp+90h] [rbp-41h]
  __int64 v27; // [rsp+98h] [rbp-39h]
  unsigned int *v28; // [rsp+A0h] [rbp-31h]
  __int64 v29; // [rsp+A8h] [rbp-29h]
  __int64 *v30; // [rsp+B0h] [rbp-21h]
  __int64 v31; // [rsp+B8h] [rbp-19h]

  *a8 = 0;
  *a9 = 0LL;
  v20 = *(_QWORD *)(a5 + 96);
  v21 = *(unsigned __int16 *)(a5 + 88) >> 1;
  v22 = 0;
  v13 = EfspEnsureClipSpFunctionTableLoaded();
  v14 = v13;
  if ( v13 == -1073741637 )
  {
    v14 = XboxCryptoCreateEfsKey(a1, a2, a3, a4, &v20, a6, a7);
    if ( (v14 & 0x80000000) == 0
      || (unsigned int)dword_140096288 <= 5
      || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
    {
      return v14;
    }
    v17 = (unsigned __int8 *)&unk_1400752EE;
LABEL_19:
    v26 = (__int64 *)&v19;
    v19 = v14;
    v27 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, v17, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v25);
    return v14;
  }
  if ( v13 < 0 )
  {
    if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      return v14;
    v17 = (unsigned __int8 *)&unk_140075325;
    goto LABEL_19;
  }
  if ( qword_140098720 )
  {
    v15 = qword_140098720(a1, a2, a3, a4, &v20, a7, a6);
    v14 = v15;
    if ( v15 < 0 )
    {
      if ( (unsigned int)dword_140096288 > 5 )
      {
        v19 = v15;
        v26 = (__int64 *)&v19;
        v27 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140096288,
          byte_140075369,
          0LL,
          0LL,
          3u,
          (PEVENT_DATA_DESCRIPTOR)v25);
      }
      if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
      {
        v23 = 1LL;
        v26 = &v23;
        v27 = 8LL;
        v28 = &v19;
        v19 = v14;
        v30 = &v24;
        v29 = 4LL;
        v24 = 0x1000000LL;
        v31 = 8LL;
        tlgWriteAgg((__int64)&dword_140096250, byte_14007539C, v18, 5u, (__int64)v25);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v14;
}
