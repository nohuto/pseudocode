/*
 * XREFs of OlmWorkQueueRoutine @ 0x1400036C0
 * Callers:
 *     <none>
 * Callees:
 *     OlmDereferenceAfInfo @ 0x140003948 (OlmDereferenceAfInfo.c)
 *     OlmReferenceAfInfo @ 0x140003974 (OlmReferenceAfInfo.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     IpNlpSetInterfaceProperty @ 0x140126BB0 (IpNlpSetInterfaceProperty.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall OlmWorkQueueRoutine(__int64 *a1)
{
  __int64 *v2; // r13
  KIRQL v3; // al
  int v4; // edx
  KIRQL v5; // r12
  int v6; // r14d
  __int64 *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 *v10; // rsi
  KSPIN_LOCK *v11; // rcx
  KIRQL v12; // al
  unsigned __int8 v13; // dl
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64 *, _DWORD *); // rax
  int v17; // eax
  int v18; // r14d
  KIRQL v19; // al
  int v20; // ecx
  unsigned int v21; // ecx
  KIRQL v22; // al
  _DWORD v23[2]; // [rsp+20h] [rbp-59h] BYREF
  __int128 *v24; // [rsp+28h] [rbp-51h]
  __int64 v25; // [rsp+30h] [rbp-49h]
  __int64 v26; // [rsp+38h] [rbp-41h] BYREF
  __int128 v27; // [rsp+40h] [rbp-39h]
  __int64 v28; // [rsp+50h] [rbp-29h]
  __int64 v29; // [rsp+58h] [rbp-21h]
  __int128 v30; // [rsp+60h] [rbp-19h] BYREF
  __int128 v31; // [rsp+70h] [rbp-9h]
  int v32; // [rsp+80h] [rbp+7h]

  do
  {
    v2 = (__int64 *)*a1;
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 - 12);
    v4 = *((_DWORD *)a1 + 14);
    v5 = v3;
    v6 = v4 & 0x20;
    *((_DWORD *)a1 + 14) = v4 & 0xFFFFFFD7;
    if ( (v4 & 1) != 0 )
    {
      v7 = a1 - 11;
      OlmReferenceAfInfo(a1 - 11);
      v8 = (__int64)(a1 - 10);
    }
    else if ( (v4 & 2) != 0 )
    {
      v7 = a1 - 8;
      OlmReferenceAfInfo(a1 - 8);
      v8 = (__int64)(a1 - 7);
    }
    else
    {
      v7 = 0LL;
      v8 = 8LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a1 - 12, v5);
    if ( !v6 )
    {
      if ( !v7 )
        goto LABEL_6;
      goto LABEL_5;
    }
    v11 = (KSPIN_LOCK *)(a1 - 12);
    if ( v7 )
    {
      v30 = 0LL;
      v32 = 0;
      v31 = 0LL;
      v12 = KeAcquireSpinLockRaiseToDpc(v11);
      v13 = *((_BYTE *)a1 + 60);
      LODWORD(v31) = v31 | 1;
      BYTE6(v31) = v13 & 3;
      BYTE7(v31) = (v13 >> 2) & 3;
      LODWORD(v30) = 1704832;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 - 12, v12);
      v28 = *(_QWORD *)v8;
      v25 = 36LL;
      v24 = &v30;
      v14 = *v7;
      v26 = 0LL;
      v27 = 0LL;
      v29 = 0LL;
      v15 = *(_QWORD *)(v14 + 48);
      v23[0] = 7;
      v23[1] = -67042804;
      v16 = *(__int64 (__fastcall **)(__int64 *, _DWORD *))(v15 + 192);
      if ( (char *)v16 == (char *)IpNlpSetInterfaceProperty )
        v17 = IpNlpSetInterfaceProperty(&v26, v23);
      else
        v17 = v16(&v26, v23);
      v18 = v17;
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 - 12);
      v20 = *((_DWORD *)a1 - 4);
      if ( v18 < 0 )
      {
        *((_DWORD *)a1 + 14) &= 0xFFFFFF3F;
        v21 = v20 | 2;
        *((_DWORD *)a1 - 1) = 8;
        *((_DWORD *)a1 - 2) = 8;
      }
      else
      {
        v21 = v20 & 0xFFFFFFFD;
      }
      *((_DWORD *)a1 - 4) = v21;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 - 12, v19);
LABEL_5:
      OlmDereferenceAfInfo(v7);
      goto LABEL_6;
    }
    v22 = KeAcquireSpinLockRaiseToDpc(v11);
    *((_DWORD *)a1 + 14) &= 0xFFFFFF3F;
    *((_DWORD *)a1 - 1) = 8;
    *((_DWORD *)a1 - 2) = 8;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 - 12, v22);
LABEL_6:
    v9 = _InterlockedDecrement64(a1 + 8);
    if ( v9 < 0 )
      KeBugCheck(0x1Cu);
    v10 = a1;
    a1 = v2;
    if ( OlmInterfaceHistory )
      RhAppendHistory(OlmInterfaceHistory, (unsigned int)v9, v10 - 15);
    if ( !v9 )
      ExFreePoolWithTag(v10 - 15, 0);
  }
  while ( v2 );
}
