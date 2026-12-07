/*
 * XREFs of ?EnumDriverFileLinks@CDriverStoreCopy@@IEAAJPEAGW4DXGKP_HARDLINKTYPE@@W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 * Callers:
 *     ?EnumSingleRegistry@CDriverStoreCopy@@IEAAJPEAU_UNICODE_STRING@@PEAGW4DXGKP_HARDLINKTYPE@@W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall CDriverStoreCopy::EnumDriverFileLinks(__int64 a1, const WCHAR *a2, int a3, int a4)
{
  NTSTATUS v6; // ebx
  ULONG v7; // r14d
  _DWORD *v8; // rsi
  ULONG v9; // r12d
  __int64 *v10; // r13
  int v11; // eax
  _WORD *v12; // r14
  _QWORD *v13; // rdi
  __int16 *v14; // r15
  unsigned int v15; // eax
  unsigned __int64 v16; // rcx
  __int16 *v17; // rax
  __int16 *v18; // rdx
  __int16 v19; // cx
  __int64 v20; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-71h] BYREF
  int v23; // [rsp+40h] [rbp-69h]
  int v24; // [rsp+44h] [rbp-65h]
  ULONG v25; // [rsp+48h] [rbp-61h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  _OWORD KeyInformation[2]; // [rsp+90h] [rbp-19h] BYREF
  __int128 v29; // [rsp+B0h] [rbp+7h]

  v24 = a4;
  v23 = a3;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    return 0LL;
  }
  ResultLength = 0;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v29 = 0LL;
  v6 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
  if ( v6 >= 0 && (_DWORD)v29 )
  {
    v7 = DWORD2(v29) + 26 + DWORD1(v29);
    v25 = v7;
    v8 = operator new[](v7, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v8 )
    {
      v9 = 0;
      v10 = (__int64 *)(a1 + 1608);
      while ( 1 )
      {
        if ( v9 >= (unsigned int)v29 )
        {
LABEL_35:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
          goto LABEL_37;
        }
        v6 = ZwEnumerateValueKey(KeyHandle, v9, KeyValueFullInformation, v8, v7, &ResultLength);
        if ( v6 < 0 )
        {
          goto LABEL_31;
        }
        v11 = v8[1];
        if ( v11 != 7 && v11 != 1 )
        {
          goto LABEL_31;
        }
        v12 = (_WORD *)((char *)v8 + (unsigned int)v8[2]);
        if ( *v12 == 46 || *v12 == 92 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1551;
          v6 = STATUS_INVALID_PARAMETER;
        }
        v13 = operator new[]((unsigned int)v8[3] + 42LL, 0x4B677844u, POOL_FLAG_PAGED);
        if ( !v13 )
        {
          v6 = STATUS_NO_MEMORY;
          goto LABEL_35;
        }
        v14 = (__int16 *)v13 + 18;
        v15 = v8[3] + 2;
        *((_DWORD *)v13 + 8) = v15;
        memmove((char *)v13 + 36, v12, v15);
        v16 = (unsigned __int64)(unsigned int)v8[3] >> 1;
        v17 = (__int16 *)v13 + 18;
        *((_WORD *)v13 + v16 + 18) = 0;
        v18 = (__int16 *)v13 + v16 + 18;
        if ( (__int16 *)((char *)v13 + 36) == v18 )
        {
          goto LABEL_27;
        }
        while ( 1 )
        {
          v19 = *v17++;
          if ( v19 != 92 )
          {
            break;
          }
          v14 = v17;
LABEL_26:
          if ( v17 == v18 )
          {
            goto LABEL_27;
          }
        }
        if ( v19 )
        {
          goto LABEL_26;
        }
        while ( v17 != v18 )
        {
          if ( *v17 != 32 )
          {
            if ( *v17 )
            {
              v14 = v17++;
            }
            goto LABEL_26;
          }
          ++v17;
        }
LABEL_27:
        if ( !*v14 || *v14 == 46 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1605;
          v6 = STATUS_INVALID_PARAMETER;
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
          goto LABEL_35;
        }
        *((_DWORD *)v13 + 4) = v23;
        *((_DWORD *)v13 + 5) = v24;
        v13[3] = v14;
        v20 = *v10;
        if ( *(__int64 **)(*v10 + 8) != v10 )
        {
          __fastfail(3u);
        }
        v7 = v25;
        *v13 = v20;
        v13[1] = v10;
        *(_QWORD *)(v20 + 8) = v13;
        *v10 = (__int64)v13;
LABEL_31:
        ++v9;
      }
    }
    v6 = STATUS_NO_MEMORY;
  }
LABEL_37:
  ZwClose(KeyHandle);
  return (unsigned int)v6;
}
