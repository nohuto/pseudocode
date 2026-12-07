/*
 * XREFs of EfspClipSpDecryptFek
 * Callers:
 *     EfsDecryptFek
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EfspEnsureClipSpFunctionTableLoaded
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
  unsigned int EfsKey; // ebx
  int v15; // eax
  unsigned __int8 *v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // [rsp+40h] [rbp-91h] BYREF
  __int64 v20; // [rsp+48h] [rbp-89h] BYREF
  int v21; // [rsp+50h] [rbp-81h]
  int v22; // [rsp+54h] [rbp-7Dh]
  __int64 v23; // [rsp+58h] [rbp-79h] BYREF
  __int64 v24; // [rsp+60h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v25[2]; // [rsp+70h] [rbp-61h] BYREF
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
  EfsKey = v13;
  if ( v13 == -1073741637 )
  {
    EfsKey = XboxCryptoCreateEfsKey(a1, a2, a3, a4, (__int64)&v20, a6, a7);
    if ( (EfsKey & 0x80000000) == 0
      || (unsigned int)dword_140096288 <= 5
      || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
    {
      return EfsKey;
    }
    v17 = (unsigned __int8 *)&unk_1400752EE;
LABEL_19:
    v26 = (__int64 *)&v19;
    v19 = EfsKey;
    v27 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, v17, 0LL, 0LL, 3u, v25);
    return EfsKey;
  }
  if ( v13 < 0 )
  {
    if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
    {
      return EfsKey;
    }
    v17 = (unsigned __int8 *)&unk_140075325;
    goto LABEL_19;
  }
  if ( qword_140098720 )
  {
    v15 = qword_140098720(a1, a2, a3, a4, &v20, a7, a6);
    EfsKey = v15;
    if ( v15 < 0 )
    {
      if ( (unsigned int)dword_140096288 > 5 )
      {
        v19 = v15;
        v26 = (__int64 *)&v19;
        v27 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_140075369, 0LL, 0LL, 3u, v25);
      }
      if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
      {
        v23 = 1LL;
        v26 = &v23;
        v27 = 8LL;
        v28 = &v19;
        v19 = EfsKey;
        v30 = &v24;
        v29 = 4LL;
        v24 = 0x1000000LL;
        v31 = 8LL;
        tlgWriteAgg((__int64)&dword_140096250, byte_14007539C, v18, 5u, v25);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return EfsKey;
}
