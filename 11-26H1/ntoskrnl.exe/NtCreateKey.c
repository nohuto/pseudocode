/*
 * XREFs of NtCreateKey
 * Callers:
 *     DifNtCreateKeyWrapper
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     KeExpandKernelStackAndCallout
 *     memset_0
 */

NTSTATUS NtCreateKey(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG TitleIndex,
        PCUNICODE_STRING Class,
        ULONG CreateOptions,
        PULONG Disposition)
{
  NTSTATUS v11; // r8d
  __int128 v13; // [rsp+20h] [rbp-51h] BYREF
  __int64 v14; // [rsp+30h] [rbp-41h]
  _QWORD Parameter[2]; // [rsp+40h] [rbp-31h] BYREF
  ACCESS_MASK v16; // [rsp+50h] [rbp-21h]
  int v17; // [rsp+54h] [rbp-1Dh]
  POBJECT_ATTRIBUTES v18; // [rsp+58h] [rbp-19h]
  ULONG v19; // [rsp+60h] [rbp-11h]
  int v20; // [rsp+64h] [rbp-Dh]
  PCUNICODE_STRING v21; // [rsp+68h] [rbp-9h]
  ULONG v22; // [rsp+70h] [rbp-1h]
  int v23; // [rsp+74h] [rbp+3h]
  PULONG v24; // [rsp+78h] [rbp+7h]
  __int64 v25; // [rsp+80h] [rbp+Fh]

  v14 = 0LL;
  HIDWORD(Parameter[0]) = 0;
  v13 = 0LL;
  memset_0(Parameter, 0, 0x44uLL);
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v13);
  v21 = Class;
  v22 = CreateOptions;
  v24 = Disposition;
  Parameter[0] = 0LL;
  v17 = 0;
  v20 = 0;
  v23 = 0;
  Parameter[1] = KeyHandle;
  v16 = DesiredAccess;
  v18 = ObjectAttributes;
  v19 = TitleIndex;
  v25 = 0LL;
  KeExpandKernelStackAndCallout(CmCreateKeyCallout, Parameter, 0x4800uLL);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v13);
  return v11;
}
