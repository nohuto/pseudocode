/*
 * XREFs of PiDevCfgParsePropertyKeyName
 * Callers:
 *     PiDevCfgCopyDeviceKey
 * Callees:
 *     __security_check_cookie
 *     PnpStringToDwordValue
 *     RtlGUIDFromString
 *     RtlStringCchCopyNW
 *     wcschr
 */

bool __fastcall PiDevCfgParsePropertyKeyName(unsigned __int16 *a1, GUID *a2, unsigned int *a3)
{
  bool v4; // cf
  NTSTATUS v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rbx
  const wchar_t *v10; // rbp
  wchar_t *v11; // rax
  __int64 v12; // rdi
  char v13; // al
  int v14; // ecx
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-58h] BYREF
  wchar_t pszDest[12]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *a1 < 0x50u;
  *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
  if ( v4 )
  {
    goto LABEL_2;
  }
  GuidString.Buffer = (wchar_t *)*((_QWORD *)a1 + 1);
  GuidString.Length = 76;
  GuidString.MaximumLength = a1[1];
  v7 = RtlGUIDFromString(&GuidString, a2);
  if ( v7 < 0 )
  {
    return v7 >= 0;
  }
  v8 = *((_QWORD *)a1 + 1);
  if ( *(_WORD *)(v8 + 76) != 44 )
  {
    goto LABEL_2;
  }
  v9 = (*a1 >> 1) - 39;
  if ( *(_WORD *)(v8 + 2 * v9 + 78) )
  {
    goto LABEL_2;
  }
  v10 = (const wchar_t *)(v8 + 78);
  v11 = wcschr((const wchar_t *)(v8 + 78), 0x2Cu);
  v12 = (__int64)v11;
  if ( v11 )
  {
    v9 = v11 - v10;
    v12 = (__int64)(v11 + 1);
  }
  v7 = RtlStringCchCopyNW(pszDest, 0xBuLL, v10, (unsigned int)v9);
  if ( v7 >= 0 )
  {
    if ( PnpStringToDwordValue((__int64)pszDest, &a2[1].Data1) )
    {
      if ( a3 )
      {
        *a3 = 1;
        if ( v12 )
        {
          v13 = PnpStringToDwordValue(v12, a3);
          v14 = v7;
          if ( !v13 )
          {
            v14 = -1073741823;
          }
          v7 = v14;
        }
      }
      return v7 >= 0;
    }
LABEL_2:
    v7 = STATUS_UNSUCCESSFUL;
  }
  return v7 >= 0;
}
