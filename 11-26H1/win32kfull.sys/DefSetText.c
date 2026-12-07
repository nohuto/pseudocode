/*
 * XREFs of DefSetText
 * Callers:
 *     NtUserDefSetText
 *     xxxRealDefWindowProc
 * Callees:
 *     ??4?$SharedPointerFieldBuffer@G@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEAAPEAGPEAG@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     DesktopAlloc
 *     DesktopVerifyHeapLargeUnicodeString
 *     DwmAsyncTextChange
 *     Feature_2667815225__private_IsEnabledDeviceUsageNoInline
 *     IsToplevelWindowDesktopComposed
 *     memmove
 */

__int64 __fastcall DefSetText(__int64 *a1, unsigned int *a2)
{
  __int64 *v3; // rsi
  unsigned int v4; // edi
  int v5; // ecx
  unsigned int v6; // ecx
  ULONG v7; // edx
  __int64 v8; // rdi
  PVOID *v9; // r15
  struct _LARGE_UNICODE_STRING *StrName; // rax
  PVOID v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // ecx
  BOOL v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  void *v19; // rax
  __int128 v21[4]; // [rsp+40h] [rbp-48h] BYREF
  ULONG MaxBytesInUnicodeString; // [rsp+A0h] [rbp+18h] BYREF
  CHAR *MultiByteString; // [rsp+A8h] [rbp+20h]

  MaxBytesInUnicodeString = 0;
  v3 = a1 + 5;
  if ( (unsigned int)Feature_2667815225__private_IsEnabledDeviceUsageNoInline()
    && (*(char *)(*v3 + 20) < 0 || *(char *)(*v3 + 19) < 0) )
  {
    return 1LL;
  }
  if ( !a1[3] || !a2 || !*((_QWORD *)a2 + 1) )
  {
    v4 = 1;
    goto LABEL_29;
  }
  if ( *a2 >= 0x3FFFFFFE )
  {
    v4 = 0;
LABEL_29:
    *(_DWORD *)(*v3 + 184) = 0;
    goto LABEL_30;
  }
  v5 = *a2;
  if ( (a2[1] & 0x80000000) == 0 )
  {
    v6 = v5 & 0xFFFFFFFE;
  }
  else
  {
    v6 = 2 * v5;
  }
  v7 = v6 + 2;
  MaxBytesInUnicodeString = v6 + 2;
  v8 = a1[3];
  v9 = (PVOID *)(a1 + 23);
  if ( a1[23] )
  {
    v21[0] = 0LL;
    StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(a1 + 23),
                (struct _LARGE_UNICODE_STRING *)v21);
    DesktopVerifyHeapLargeUnicodeString(v8, (ULONG_PTR)StrName);
    v7 = MaxBytesInUnicodeString;
  }
  if ( (*(_DWORD *)(*v3 + 188) & 0x7FFFFFFFu) < v7 )
  {
    if ( *v9 )
    {
      RtlFreeHeap(*(PVOID *)(v8 + 136), 0, *v9);
      v7 = MaxBytesInUnicodeString;
    }
    v11 = DesktopAlloc(v8, v7, 4LL);
    tagWND::ProtectedLargeUnicodeStringWNDstrName::SharedPointerFieldBuffer<unsigned short>::operator=(
      a1 + 23,
      (__int64)v11);
    *(_DWORD *)(*v3 + 184) = 0;
    v12 = *v3;
    v13 = *(_DWORD *)(*v3 + 188) & 0x80000000;
    if ( !*v9 )
    {
      *(_DWORD *)(v12 + 188) = v13;
      goto LABEL_19;
    }
    *(_DWORD *)(v12 + 188) = MaxBytesInUnicodeString & 0x7FFFFFFF | v13;
  }
  v4 = 1;
  v14 = 1;
  if ( *a2 )
  {
    if ( (a2[1] & 0x80000000) != 0 )
    {
      MultiByteString = (CHAR *)*((_QWORD *)a2 + 1);
      v14 = RtlMultiByteToUnicodeN((PWCH)*v9, MaxBytesInUnicodeString, &MaxBytesInUnicodeString, MultiByteString, *a2) >= 0;
      MaxBytesInUnicodeString += 2;
    }
    else
    {
      memmove(*v9, *((const void **)a2 + 1), *a2);
    }
  }
  v15 = *v3;
  if ( v14 )
  {
    *(_DWORD *)(v15 + 184) = MaxBytesInUnicodeString - 2;
    *((_WORD *)*v9 + ((unsigned __int64)*(unsigned int *)(*v3 + 184) >> 1)) = 0;
    goto LABEL_30;
  }
  *(_DWORD *)(v15 + 184) = 0;
LABEL_19:
  v4 = 0;
LABEL_30:
  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
  {
    v18 = *a1;
    v19 = (void *)ReferenceDwmApiPort(v17, v16);
    DwmAsyncTextChange(v19, v18);
  }
  return v4;
}
