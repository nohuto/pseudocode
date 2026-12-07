/*
 * XREFs of CmpBounceContextStart
 * Callers:
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     CmpAllocateTransientPoolWithQuota
 *     ExAllocateFromLookasideListEx
 *     memset_0
 *     MmIsUserAddress
 */

__int64 __fastcall CmpBounceContextStart(__int64 a1, void *a2, size_t a3, int a4, char a5)
{
  char v5; // al
  PVOID v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r8
  PVOID v11; // rax
  unsigned int v12; // eax
  char i; // cl
  unsigned int v14; // edx
  PVOID TransientPoolWithQuota; // rax
  char v16; // [rsp+30h] [rbp-98h] BYREF
  __int64 v17; // [rsp+38h] [rbp-90h] BYREF
  __int64 v18; // [rsp+40h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-78h] BYREF
  __int64 *v20; // [rsp+70h] [rbp-58h]
  __int64 v21; // [rsp+78h] [rbp-50h]
  char *v22; // [rsp+80h] [rbp-48h]
  __int64 v23; // [rsp+88h] [rbp-40h]
  __int64 *v24; // [rsp+90h] [rbp-38h]
  __int64 v25; // [rsp+98h] [rbp-30h]

  v5 = *(_BYTE *)(a1 + 16);
  v9 = (unsigned __int8)a4;
  *(_QWORD *)a1 = a2;
  v7 = a2;
  v8 = a1;
  LOBYTE(v9) = v5 ^ (v5 ^ (2 * a4)) & 2;
  *(_BYTE *)(a1 + 16) = v9;
  if ( !a3 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    return 0LL;
  }
  if ( !*((_QWORD *)&CmpRegistryProcess + 1) || !a4 && !MmIsUserAddress(a2) )
  {
    goto LABEL_7;
  }
  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 4) != 0 )
  {
    a1 = qword_140E09FC0;
    if ( (qword_140E09FC0 & 4) == qword_140E09FC0 )
    {
      v21 = 8LL;
      v20 = &v17;
      v16 = a5;
      v22 = &v16;
      v17 = 1LL;
      v23 = 1LL;
      if ( (((_DWORD)a3 - 1) & (unsigned int)a3) != 0 )
      {
        v12 = a3;
        for ( i = -1; v12; v12 >>= 1 )
        {
          ++i;
        }
        v14 = 1 << (i + 1);
      }
      else
      {
        v14 = a3;
      }
      v18 = v14;
      v25 = 8LL;
      v24 = &v18;
      tlgWriteAgg((__int64)&dword_140E09FA8, (unsigned __int8 *)&byte_140058D39, v9, 5u, (unsigned __int8 *)&v19);
    }
  }
  if ( a3 <= 0x40 )
  {
    v7 = (PVOID)(v8 + 17);
    memset_0((void *)(v8 + 17), 0, a3);
LABEL_7:
    *(_QWORD *)(v8 + 8) = v7;
    return 0LL;
  }
  if ( a3 <= 0x1000 )
  {
    v11 = ExAllocateFromLookasideListEx(&CmpBounceBufferLookaside);
    v7 = v11;
    if ( v11 )
    {
      memset_0(v11, 0, a3);
      *(_BYTE *)(v8 + 16) |= 1u;
      goto LABEL_7;
    }
  }
  TransientPoolWithQuota = CmpAllocateTransientPoolWithQuota(a1, a3, 0x42424D43u);
  if ( TransientPoolWithQuota )
  {
    *(_QWORD *)(v8 + 8) = TransientPoolWithQuota;
    return 0LL;
  }
  return 3221225626LL;
}
