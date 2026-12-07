/*
 * XREFs of CmpDoReDoRecord
 * Callers:
 *     CmpRmReDoPhase
 * Callees:
 *     CmpDoReDoCreateKey
 *     CmpDoReOpenTransKey
 *     ZwClose
 *     ZwDeleteKey
 *     ZwDeleteValueKey
 *     ZwSetInformationKey
 *     ZwSetSecurityObject
 *     ZwSetValueKey
 */

__int64 __fastcall CmpDoReDoRecord(__int64 a1, __int64 a2)
{
  int v3; // ebx
  SECURITY_INFORMATION v4; // edx
  NTSTATUS v5; // eax
  HANDLE v6; // rcx
  HANDLE Handle; // [rsp+48h] [rbp+18h] BYREF
  HANDLE KeySetInformation; // [rsp+50h] [rbp+20h] BYREF

  if ( (*(_DWORD *)(a2 + 8) & 0x1C) == 0 )
  {
    v3 = 0;
    switch ( *(_DWORD *)(a2 + 12) )
    {
      case 1:
        return (unsigned int)CmpDoReDoCreateKey(a1, a2);
      case 2:
        Handle = 0LL;
        v3 = CmpDoReOpenTransKey(a1, (__m128i *)(a2 + 32), 0x10000, &Handle);
        if ( v3 >= 0 )
        {
          v5 = ZwDeleteKey(Handle);
          goto LABEL_26;
        }
        break;
      case 3:
      case 4:
        Handle = 0LL;
        v3 = CmpDoReOpenTransKey(a1, (__m128i *)(a2 + 32), 2, &Handle);
        if ( v3 >= 0 )
        {
          v5 = ZwSetValueKey(
                 Handle,
                 (PUNICODE_STRING)(a2 + 48),
                 0,
                 *(_DWORD *)(a2 + 64),
                 *(PVOID *)(a2 + 72),
                 *(_DWORD *)(a2 + 68));
          goto LABEL_26;
        }
        break;
      case 5:
        Handle = 0LL;
        v3 = CmpDoReOpenTransKey(a1, (__m128i *)(a2 + 32), 2, &Handle);
        if ( v3 >= 0 )
        {
          v5 = ZwDeleteValueKey(Handle, (PUNICODE_STRING)(a2 + 48));
          goto LABEL_26;
        }
        break;
      case 6:
        KeySetInformation = 0LL;
        LODWORD(Handle) = 0;
        v3 = CmpDoReOpenTransKey(a1, (__m128i *)(a2 + 32), 2, &KeySetInformation);
        if ( v3 >= 0 )
        {
          LODWORD(Handle) = *(_DWORD *)(a2 + 48);
          v5 = ZwSetInformationKey(KeySetInformation, KeyWow64FlagsInformation, &Handle, 4u);
          v6 = KeySetInformation;
LABEL_27:
          v3 = v5;
          ZwClose(v6);
        }
        break;
      case 7:
        Handle = 0LL;
        KeySetInformation = 0LL;
        v3 = CmpDoReOpenTransKey(a1, (__m128i *)(a2 + 32), 2, &Handle);
        if ( v3 >= 0 )
        {
          KeySetInformation = *(HANDLE *)(a2 + 48);
          v5 = ZwSetInformationKey(Handle, KeyWriteTimeInformation, &KeySetInformation, 8u);
          goto LABEL_26;
        }
        break;
      case 8:
        Handle = 0LL;
        v3 = CmpDoReOpenTransKey(a1, (__m128i *)(a2 + 32), 0x40000, &Handle);
        if ( v3 >= 0 )
        {
          v4 = 4;
LABEL_15:
          v5 = ZwSetSecurityObject(Handle, v4, *(PSECURITY_DESCRIPTOR *)(a2 + 56));
LABEL_26:
          v6 = Handle;
          goto LABEL_27;
        }
        break;
      case 0xA:
        Handle = 0LL;
        v3 = CmpDoReOpenTransKey(a1, (__m128i *)(a2 + 32), 17563648, &Handle);
        if ( v3 < 0 )
        {
          return (unsigned int)v3;
        }
        v4 = 65920;
        goto LABEL_15;
      default:
        return (unsigned int)v3;
    }
    return (unsigned int)v3;
  }
  return 0LL;
}
