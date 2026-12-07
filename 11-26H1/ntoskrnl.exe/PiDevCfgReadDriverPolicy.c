/*
 * XREFs of PiDevCfgReadDriverPolicy
 * Callers:
 *     PiDevCfgQueryDriverPolicy
 *     PpDevCfgInit
 * Callees:
 *     IopOpenRegistryKeyEx
 *     PiDevCfgQueryMinWhcpVersion
 *     PiDevCfgQueryPolicyEnabled
 *     ZwClose
 */

__int64 __fastcall PiDevCfgReadDriverPolicy(char a1, _QWORD *a2)
{
  wchar_t *v4; // rax
  NTSTATUS v5; // eax
  int v6; // edi
  bool v7; // al
  bool v8; // al
  __int64 MinWhcpVersion; // rax
  HANDLE v10; // rcx
  UNICODE_STRING v12; // [rsp+20h] [rbp-10h] BYREF
  bool v13; // [rsp+50h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+28h] BYREF

  Handle = 0LL;
  v13 = 0;
  *(_DWORD *)(&v12.MaximumLength + 1) = 0;
  *a2 = 0LL;
  a2[1] = -1LL;
  a2[2] = -1LL;
  if ( a1 )
  {
    *(_DWORD *)&v12.Length = 9699474;
    v4 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\DriverRestrictions";
  }
  else
  {
    *(_DWORD *)&v12.Length = 12714176;
    v4 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies\\Microsoft\\Windows\\DriverInstall\\Restrictions";
  }
  v12.Buffer = v4;
  v5 = IopOpenRegistryKeyEx(&Handle, 0LL, &v12, 0x20019u);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = PiDevCfgQueryPolicyEnabled(Handle, L"BlockLegacyDrivers", &v13);
    if ( v6 >= 0 )
    {
      v7 = v13;
    }
    else
    {
      v7 = 0;
      v13 = 0;
      if ( v6 != -1073741772 )
      {
        goto LABEL_22;
      }
      v6 = 0;
    }
    if ( v7 )
    {
      *(_DWORD *)a2 |= 2u;
    }
    if ( a1 )
    {
      v6 = PiDevCfgQueryPolicyEnabled(Handle, L"RelaxedEnforcement", &v13);
      if ( v6 >= 0 )
      {
        v8 = v13;
      }
      else
      {
        v8 = 0;
        if ( v6 != -1073741772 )
        {
          goto LABEL_22;
        }
        v6 = 0;
      }
      if ( v8 )
      {
        *(_DWORD *)a2 |= 4u;
      }
      MinWhcpVersion = PiDevCfgQueryMinWhcpVersion(Handle, 1);
      v10 = Handle;
      a2[1] = MinWhcpVersion;
      a2[2] = PiDevCfgQueryMinWhcpVersion(v10, 0);
    }
    *(_DWORD *)a2 |= 1u;
  }
  else if ( v5 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_DWORD *)a2 = 1;
    v6 = 0;
  }
LABEL_22:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v6;
}
