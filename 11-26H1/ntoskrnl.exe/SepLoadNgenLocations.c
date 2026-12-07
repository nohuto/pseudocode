/*
 * XREFs of SepLoadNgenLocations
 * Callers:
 *     SepSetSystemPaths
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwClose
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 __fastcall SepLoadNgenLocations(__int64 a1)
{
  ULONG v1; // r12d
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  ULONG v4; // ecx
  ULONG v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  _DWORD *Pool2; // rsi
  char *v10; // rax
  _WORD *v11; // rdi
  char *v12; // r15
  unsigned int v13; // r13d
  int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v23; // [rsp+30h] [rbp-89h]
  ULONG ResultLength; // [rsp+34h] [rbp-85h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-81h] BYREF
  ULONG Length; // [rsp+40h] [rbp-79h]
  __int64 v27; // [rsp+48h] [rbp-71h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-69h] BYREF
  __int128 KeyValueInformation; // [rsp+80h] [rbp-39h] BYREF
  _OWORD KeyInformation[2]; // [rsp+90h] [rbp-29h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-9h]

  v27 = a1;
  v1 = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"tv";
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v31 = 0LL;
  KeyValueInformation = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( v3 >= 0 )
    {
      v4 = v31;
      if ( (_DWORD)v31 )
      {
        if ( (unsigned int)(DWORD1(v31) - 1) <= 0xFFFE )
        {
          v5 = 0;
          v6 = 0;
          v7 = 0;
          while ( v5 < v4 )
          {
            v3 = ZwEnumerateValueKey(
                   KeyHandle,
                   v5,
                   KeyValueBasicInformation,
                   &KeyValueInformation,
                   0x10u,
                   &ResultLength);
            if ( ((v3 + 0x80000000) & 0x80000000) == 0 && v3 != STATUS_BUFFER_OVERFLOW )
            {
              goto LABEL_45;
            }
            if ( DWORD1(KeyValueInformation) == 4 && DWORD2(KeyValueInformation) >= 2 )
            {
              v6 += DWORD2(KeyValueInformation) + 16;
              if ( v6 < DWORD2(KeyValueInformation) + 16 )
              {
                goto LABEL_44;
              }
              ++v7;
            }
            v4 = v31;
            ++v5;
          }
          if ( !v7 )
          {
            goto LABEL_3;
          }
          v8 = v6 + 8;
          if ( v6 + 8 < v6 )
          {
LABEL_44:
            v3 = STATUS_INTEGER_OVERFLOW;
            goto LABEL_45;
          }
          Length = DWORD1(v31) + 16;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(DWORD1(v31) + 16), 'csIC');
          if ( Pool2 )
          {
            v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'csIC');
            v11 = v10;
            if ( v10 )
            {
              *((_DWORD *)v10 + 1) = 0xFFFF;
              v12 = &v10[(16LL * v7) | 8];
              v13 = v8 - ((16 * v7) | 8);
              v14 = 0;
              v3 = 0;
              v23 = 0;
              while ( v1 < (unsigned int)v31 )
              {
                v3 = ZwEnumerateValueKey(KeyHandle, v1, KeyValueBasicInformation, Pool2, Length, &ResultLength);
                if ( v3 < 0 )
                {
                  goto LABEL_42;
                }
                if ( Pool2[1] == 4 && (v15 = Pool2[2], v15 >= 2) )
                {
                  v16 = Pool2[2];
                  while ( !*((_WORD *)Pool2 + ((unsigned __int64)v16 >> 1) + 5) )
                  {
                    v15 -= 2;
                    Pool2[2] = v15;
                    v16 = v15;
                    if ( v15 < 2 )
                    {
                      if ( !v15 )
                      {
                        goto LABEL_38;
                      }
                      break;
                    }
                  }
                  if ( v16 > v13 || v23 >= v7 )
                  {
                    v3 = STATUS_BUFFER_OVERFLOW;
                    goto LABEL_42;
                  }
                  v17 = (unsigned __int16)v11[2];
                  if ( v17 >= v16 )
                  {
                    LOWORD(v17) = v16;
                  }
                  v11[2] = v17;
                  v18 = (unsigned __int16)v11[3];
                  if ( v18 <= Pool2[2] )
                  {
                    LOWORD(v18) = Pool2[2];
                  }
                  v11[3] = v18;
                  v19 = 2LL * v23;
                  *(_QWORD *)&v11[4 * v19 + 8] = v12;
                  v11[4 * v19 + 4] = *((_WORD *)Pool2 + 4);
                  v11[4 * v19 + 5] = *((_WORD *)Pool2 + 4);
                  memmove(v12, Pool2 + 3, (unsigned int)Pool2[2]);
                  v20 = (unsigned int)Pool2[2];
                  v12 += v20;
                  v13 -= v20;
                  v14 = ++v23;
                }
                else
                {
LABEL_38:
                  v14 = v23;
                }
                ++v1;
              }
              v21 = v27;
              *(_DWORD *)v11 = v14;
              v11[2] += 8;
              v11[3] += 8;
              if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 40), (signed __int64)v11, 0LL) )
              {
                goto LABEL_43;
              }
LABEL_42:
              ExFreePoolWithTag(v11, 'csIC');
            }
            else
            {
              v3 = STATUS_NO_MEMORY;
            }
LABEL_43:
            ExFreePoolWithTag(Pool2, 'csIC');
          }
          else
          {
            v3 = STATUS_NO_MEMORY;
          }
        }
      }
    }
  }
  else if ( v2 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
LABEL_3:
    v3 = 0;
  }
LABEL_45:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v3;
}
