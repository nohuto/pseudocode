/*
 * XREFs of CmpCaptureKeyValueArray
 * Callers:
 *     NtQueryMultipleValueKey
 * Callees:
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCaptureUnicodeString
 *     CmpCaptureUnicodeStringBuffer
 *     CmpDoesBufferRequireCapturing
 *     CmSiFreeMemory
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall CmpCaptureKeyValueArray(
        __int64 a1,
        unsigned int a2,
        char a3,
        struct _PRIVILEGE_SET **a4,
        struct _PRIVILEGE_SET **a5,
        _QWORD *a6)
{
  char v6; // r13
  struct _PRIVILEGE_SET *v7; // r14
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rsi
  SIZE_T v11; // r12
  unsigned int v12; // edi
  volatile void *v13; // rdx
  UNICODE_STRING *v14; // r13
  int v15; // edi
  int v16; // eax
  char *v17; // r15
  __int64 v18; // r12
  unsigned int i; // edi
  unsigned __int16 *v20; // r13
  unsigned int v22; // [rsp+20h] [rbp-A8h]
  unsigned __int16 Length; // [rsp+24h] [rbp-A4h]
  __int64 v24; // [rsp+58h] [rbp-70h]
  __int128 Destination; // [rsp+68h] [rbp-60h] BYREF
  __int64 v26; // [rsp+78h] [rbp-50h]
  __int64 v27; // [rsp+80h] [rbp-48h]

  v6 = a3;
  Destination = 0LL;
  v26 = 0LL;
  v7 = 0LL;
  if ( !a2 )
  {
    goto LABEL_35;
  }
  v8 = a2;
  TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(0LL, 24LL * a2, 0x33384D43u);
  if ( !TransientPoolWithQuota )
  {
    goto LABEL_41;
  }
  if ( v6 )
  {
    v7 = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v9, 16 * v8, 0x33384D43u);
    if ( !v7 )
    {
      goto LABEL_41;
    }
  }
  v11 = 0LL;
  v12 = 0;
  v22 = 0;
  while ( v12 < a2 )
  {
    v24 = 3LL * v12;
    v13 = (volatile void *)(a1 + 24LL * v12);
    if ( v6 )
    {
      RtlCopyFromUser(&Destination, v13, 0x18uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, v13, 0x18uLL);
    }
    if ( v6 )
    {
      v14 = (UNICODE_STRING *)((char *)v7 + 16 * v12);
      v15 = CmpCaptureUnicodeString(v14, (unsigned int *)Destination, a3);
      if ( v15 < 0 )
      {
        goto LABEL_36;
      }
      v12 = v22;
    }
    else
    {
      v14 = (UNICODE_STRING *)Destination;
    }
    *((_QWORD *)&TransientPoolWithQuota->PrivilegeCount + v24) = v14;
    Length = v14->Length;
    if ( v14->Length )
    {
      if ( CmpDoesBufferRequireCapturing(a3, v14->Buffer) )
      {
        v9 = v11 + Length;
        if ( v9 < v11 )
        {
          v11 = -1LL;
          v16 = -1073741675;
        }
        else
        {
          v11 += Length;
          v16 = 0;
        }
        if ( v16 < 0 )
        {
          v15 = -1073741670;
          goto LABEL_36;
        }
      }
    }
    else
    {
      v14->Buffer = 0LL;
      v14->MaximumLength = 0;
    }
    v22 = ++v12;
    v6 = a3;
  }
  if ( !v11 )
  {
    *a4 = TransientPoolWithQuota;
    *a5 = v7;
    v7 = 0LL;
LABEL_35:
    TransientPoolWithQuota = 0LL;
    v15 = 0;
    goto LABEL_36;
  }
  v17 = (char *)CmpAllocateTransientPoolWithQuota(v9, v11, 0x33384D43u);
  if ( v17 )
  {
    v18 = 0LL;
    for ( i = 0; i < a2; ++i )
    {
      v20 = (unsigned __int16 *)*((_QWORD *)&TransientPoolWithQuota->PrivilegeCount + 3 * i);
      if ( *v20 && CmpDoesBufferRequireCapturing(a3, *((const void **)v20 + 1)) )
      {
        CmpCaptureUnicodeStringBuffer(v20, &v17[v18], a3);
        v18 += *v20;
        v27 = v18;
      }
    }
    *a4 = TransientPoolWithQuota;
    *a5 = v7;
    v7 = 0LL;
    *a6 = v17;
    goto LABEL_35;
  }
LABEL_41:
  v15 = -1073741670;
LABEL_36:
  if ( TransientPoolWithQuota )
  {
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  if ( v7 )
  {
    CmSiFreeMemory(v7);
  }
  return (unsigned int)v15;
}
