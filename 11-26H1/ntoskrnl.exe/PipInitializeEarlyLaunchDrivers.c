/*
 * XREFs of PipInitializeEarlyLaunchDrivers
 * Callers:
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetDriverNameFromKeyNode
 *     IopOpenRegistryKeyEx
 *     PnpInitializeBootStartDriver
 *     SeRegisterElamCertResources
 *     ZwClose
 */

void __fastcall PipInitializeEarlyLaunchDrivers(UNICODE_STRING *a1, __int64 a2)
{
  UNICODE_STRING *v2; // r14
  UNICODE_STRING *v3; // rbx
  UNICODE_STRING *v4; // rdi
  UNICODE_STRING *v5; // rsi
  __int64 v6; // rax
  void *v7; // rcx
  UNICODE_STRING *v8; // r15
  int DriverNameFromKeyNode; // esi
  unsigned int v10; // [rsp+30h] [rbp-20h]
  PVOID P[2]; // [rsp+40h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  v2 = a1 + 4;
  Handle = 0LL;
  v3 = *(UNICODE_STRING **)&a1[4].Length;
  *(_OWORD *)P = 0LL;
  while ( v3 != v2 )
  {
    v4 = v3;
    v5 = v3;
    v3 = *(UNICODE_STRING **)&v3->Length;
    if ( SLODWORD(v4[3].Buffer) >= 0 )
    {
      v6 = *(_QWORD *)&v4[3].Length;
      if ( v6 )
      {
        v7 = *(void **)(v6 + 48);
        if ( v7 )
        {
          SeRegisterElamCertResources(v7, a2, 0);
        }
      }
      v8 = v5 + 2;
      P[1] = 0LL;
      Handle = 0LL;
      DriverNameFromKeyNode = IopOpenRegistryKeyEx(&Handle, 0LL, v5 + 2, 0x20019u);
      if ( DriverNameFromKeyNode >= 0 )
      {
        DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(Handle, (PUNICODE_STRING)P);
        if ( DriverNameFromKeyNode >= 0 )
        {
          DriverNameFromKeyNode = PnpInitializeBootStartDriver(
                                    (unsigned __int16 *)P,
                                    v8,
                                    *(_QWORD *)(*(_QWORD *)&v4[3].Length + 56LL),
                                    *(_QWORD *)&v4[3].Length,
                                    0,
                                    0,
                                    v10,
                                    &v13);
        }
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      if ( P[1] )
      {
        ExFreePoolWithTag(P[1], 0);
      }
      if ( DriverNameFromKeyNode < 0 )
      {
        *(_DWORD *)(*(_QWORD *)&v4[3].Length + 104LL) |= 0x20000u;
      }
    }
  }
}
