/*
 * XREFs of PopBatteryDeviceState
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 *     PsGetCurrentServerSiloGlobals
 *     RtlEqualUnicodeString
 */

__int64 __fastcall PopBatteryDeviceState(_WORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  _WORD *v5; // rax
  unsigned int v6; // ebx
  unsigned __int16 Length; // r8
  __int16 v8; // dx
  unsigned __int16 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // r10d
  __int64 *v12; // rdi
  wchar_t *v13; // rax
  __int64 *v14; // rbx
  __int128 v15; // xmm0
  UNICODE_STRING String1; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-18h] BYREF

  String1 = 0LL;
  if ( a1 )
  {
    v4 = 0x7FFFLL;
    v5 = a1;
    do
    {
      if ( !*v5 )
      {
        break;
      }
      ++v5;
      --v4;
    }
    while ( v4 );
    v6 = v4 == 0 ? 0xC000000D : 0;
    if ( !v4 )
    {
      return v6;
    }
    Length = 2 * (0x7FFF - v4);
  }
  else
  {
    Length = String1.Length;
  }
  if ( Length > 8u
    && ((PsGetCurrentServerSiloGlobals(), v9 >= 8u) && *(_QWORD *)L"\\??\\" == *(_QWORD *)v10
     || (PsGetCurrentServerSiloGlobals(), v11 >= 8) && *(_QWORD *)L"\\\\?\\" == *(_QWORD *)v10) )
  {
    String1.Buffer = (wchar_t *)(v10 + 8);
    String1.Length = v9 - 8;
    String1.MaximumLength = v8 - 8;
    PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
    PfLockSharedAcquire((struct _KTHREAD *)&PopCB);
    v12 = (__int64 *)qword_140F11440;
    if ( (__int64 *)qword_140F11440 == &qword_140F11440 )
    {
      goto LABEL_21;
    }
    do
    {
      v13 = (wchar_t *)(v12[5] + 8);
      *(_QWORD *)&String2.Length = v12[4];
      String2.Length -= 8;
      String2.MaximumLength -= 8;
      v14 = v12;
      String2.Buffer = v13;
      if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
      {
        break;
      }
      v12 = (__int64 *)*v12;
      v14 = 0LL;
    }
    while ( v12 != &qword_140F11440 );
    if ( !v14 )
    {
LABEL_21:
      v6 = -1073741772;
    }
    else if ( *((_DWORD *)v14 + 26) == 3 )
    {
      *(_OWORD *)a2 = *((_OWORD *)v14 + 7);
      *(_OWORD *)(a2 + 16) = *((_OWORD *)v14 + 8);
      *(_DWORD *)(a2 + 32) = *((_DWORD *)v14 + 36);
      v15 = *(_OWORD *)((char *)v14 + 164);
      v6 = 0;
      *(_OWORD *)(a2 + 36) = v15;
    }
    else
    {
      v6 = -1073741661;
    }
    PopReleaseRwLock((signed __int64 *)&PopCB);
    PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
  }
  else
  {
    return (unsigned int)-1073741773;
  }
  return v6;
}
