/*
 * XREFs of RtlpLoadMachineUIByPolicy
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGrowLanguageList
 *     wcslen
 */

__int64 __fastcall RtlpLoadMachineUIByPolicy(HANDLE a1, __int64 a2, unsigned __int16 **a3)
{
  __int64 v4; // rsi
  size_t v5; // rax
  int v6; // ebx
  unsigned __int16 *v7; // r8
  unsigned __int16 *LanguageList; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+28h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int8 v13; // [rsp+98h] [rbp+28h] BYREF
  __int16 v14; // [rsp+A8h] [rbp+38h] BYREF

  KeyHandle = 0LL;
  v13 = 0;
  v14 = 0;
  v4 = a2;
  v11 = 0LL;
  if ( a2 && a3 )
  {
    if ( a1 )
    {
      goto LABEL_8;
    }
    *((_QWORD *)&v11 + 1) = L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings";
    v5 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    if ( v5 >= 0xFFFE )
    {
      LOWORD(v5) = -4;
    }
    LOWORD(v11) = v5;
    WORD1(v11) = v5 + 2;
    KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v11;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v6 >= 0 )
    {
      a1 = KeyHandle;
      a2 = v4;
LABEL_8:
      v6 = RtlpLoadPolicyLanguageSpec(a1, a2, &v13, &v14);
      if ( v6 )
      {
        goto LABEL_15;
      }
      v7 = *a3;
      if ( *a3 )
      {
        if ( v7[2] < v7[3] )
        {
LABEL_14:
          *(_WORD *)(*((_QWORD *)v7 + 3) + 6LL * v7[2]) = v13;
          *(_WORD *)(*((_QWORD *)*a3 + 3) + 6LL * (*a3)[2]++ + 4) = v14;
          goto LABEL_15;
        }
        LanguageList = RtlpMuiRegGrowLanguageList(*a3);
      }
      else
      {
        LanguageList = RtlpMuiRegCreateLanguageList(1, 1, v4);
      }
      *a3 = LanguageList;
      v7 = LanguageList;
      if ( !LanguageList )
      {
        v6 = -1073741801;
        goto LABEL_15;
      }
      goto LABEL_14;
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_15:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v6;
}
