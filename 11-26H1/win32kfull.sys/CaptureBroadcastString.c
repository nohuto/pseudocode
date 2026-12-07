/*
 * XREFs of ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@REAU_LARGE_STRING@@@Z
 * Callers:
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxBroadcastMessageEx
 *     xxxSendNotifyMessage
 * Callees:
 *     Feature_1075031355__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall CaptureBroadcastString(struct _LARGE_UNICODE_STRING *a1, struct _LARGE_STRING *volatile a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  ULONG v5; // edx
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rax
  void **v10; // rdi
  NTSTATUS v11; // edx
  unsigned int v12; // ecx
  ULONG MaxBytesInUnicodeString; // [rsp+70h] [rbp+18h] BYREF
  char *v15; // [rsp+78h] [rbp+20h]

  if ( (unsigned int)Feature_1075031355__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((int *)a2 + 1) >= 0 )
    {
      v7 = *(_DWORD *)a2;
      v8 = *(_DWORD *)a2 + 2;
      v5 = -1;
      if ( v8 >= *(_DWORD *)a2 )
      {
        v5 = *(_DWORD *)a2 + 2;
      }
      MaxBytesInUnicodeString = v5;
      if ( v8 < v7 )
      {
        return 0LL;
      }
    }
    else
    {
      v3 = (unsigned int)(*(_DWORD *)a2 + 1);
      if ( (unsigned int)v3 < *(_DWORD *)a2 )
      {
        return 0LL;
      }
      v4 = 2 * v3;
      v5 = -1;
      if ( v4 <= 0xFFFFFFFF )
      {
        v5 = v4;
      }
      MaxBytesInUnicodeString = v5;
      if ( v4 > 0xFFFFFFFF )
      {
        return 0LL;
      }
    }
  }
  else
  {
    if ( *((int *)a2 + 1) >= 0 )
    {
      v5 = *(_DWORD *)a2 + 2;
    }
    else
    {
      v5 = 2 * *(_DWORD *)a2 + 2;
    }
    MaxBytesInUnicodeString = v5;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  v9 = Win32AllocPoolWithQuotaZInit(v5, 1936946005LL);
  v10 = (void **)((char *)a1 + 8);
  v15 = (char *)a1 + 8;
  *((_QWORD *)a1 + 1) = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  *((_DWORD *)a1 + 1) = MaxBytesInUnicodeString & 0x7FFFFFFF;
  if ( *((int *)a2 + 1) >= 0 )
  {
    v12 = *(_DWORD *)a2;
    *(_DWORD *)a1 = *(_DWORD *)a2;
    memmove(*v10, *((const void **)a2 + 1), v12);
    v11 = 0;
  }
  else
  {
    v11 = RtlMultiByteToUnicodeN(
            (PWCH)*v10,
            MaxBytesInUnicodeString,
            &MaxBytesInUnicodeString,
            *((const CHAR **)a2 + 1),
            *(_DWORD *)a2);
    *(_DWORD *)a1 = MaxBytesInUnicodeString;
  }
  *((_WORD *)*v10 + ((unsigned __int64)*(unsigned int *)a1 >> 1)) = 0;
  if ( v11 < 0 )
  {
    Win32FreePool(*v10);
    return 0LL;
  }
  return 1LL;
}
