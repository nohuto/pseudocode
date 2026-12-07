/*
 * XREFs of ?SetWakeableInputTypesToRegistry@CInputGlobals@@QEAA_NKK@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 */

bool __fastcall CInputGlobals::SetWakeableInputTypesToRegistry(CInputGlobals *this, int a2, int a3)
{
  NTSTATUS v6; // ebx
  void *PointerDeviceConfigurationKey; // r14
  unsigned int v8; // ebp
  char *v9; // rdi
  const WCHAR *v10; // rdx
  int v11; // ecx
  int v12; // edx
  int v13; // edx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  BOOL Data; // [rsp+70h] [rbp+8h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this);
  v6 = 0;
  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(8LL, 0x20006u);
  if ( PointerDeviceConfigurationKey )
  {
    v8 = 0;
    v9 = (char *)&unk_1402663B0;
    do
    {
      if ( (*(_DWORD *)v9 & a2) != 0 )
      {
        v10 = (const WCHAR *)*((_QWORD *)v9 + 1);
        Data = (*(_DWORD *)v9 & a3) != 0;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, v10);
        v6 = ZwSetValueKey(PointerDeviceConfigurationKey, &DestinationString, 0, 4u, &Data, 4u);
        if ( v6 < 0 )
        {
          break;
        }
        v11 = *(_DWORD *)v9;
        v12 = *((_DWORD *)this + 36);
        if ( Data )
        {
          v13 = v11 | v12;
        }
        else
        {
          v13 = ~v11 & v12;
        }
        *((_DWORD *)this + 36) = v13;
      }
      ++v8;
      v9 += 16;
    }
    while ( v8 < 5 );
    ZwClose(PointerDeviceConfigurationKey);
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  W32ReleasePushLockExclusiveEx(this);
  return v6 >= 0;
}
