/*
 * XREFs of AVrfpSnapDllImports
 * Callers:
 *     AVrfpDllLoadNotificationInternal
 * Callees:
 *     DbgPrint
 *     LdrControlFlowGuardEnforced
 *     LdrpPrepareImportAddressTableForSnap
 *     memset$thunk$772440563353939046
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlpGuardIsSuppressedAddress
 *     ZwProtectVirtualMemory
 */

int __fastcall AVrfpSnapDllImports(__int64 a1)
{
  int result; // eax
  void **v3; // r14
  ULONG_PTR v4; // rax
  __int64 *v5; // r13
  __int64 *v6; // rax
  unsigned int v7; // r15d
  _QWORD *v8; // r12
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  __int64 *v11; // r12
  void *v12; // rbp
  void *v13; // rax
  _QWORD *v14; // [rsp+30h] [rbp-128h]
  _BYTE v15[56]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v16; // [rsp+78h] [rbp-E0h]
  PVOID BaseAddress; // [rsp+B0h] [rbp-A8h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+B8h] [rbp-A0h] BYREF
  ULONG NewProtection; // [rsp+D0h] [rbp-88h]
  ULONG OldProtection; // [rsp+168h] [rbp+10h] BYREF
  ULONG_PTR i; // [rsp+170h] [rbp+18h]
  __int64 *v23; // [rsp+178h] [rbp+20h]

  OldProtection = 0;
  if ( !AVrfpEnabled )
  {
    return -1073741790;
  }
  memset_thunk_772440563353939046(v15, 0, 0xD0uLL);
  v16 = a1;
  result = LdrpPrepareImportAddressTableForSnap((__int64)v15);
  if ( result >= 0 )
  {
    v3 = (void **)BaseAddress;
    if ( BaseAddress )
    {
      v4 = RegionSize[0] >> 3;
      for ( i = RegionSize[0] >> 3; (_DWORD)v4; i = (unsigned int)v4 )
      {
        if ( *v3 )
        {
          v5 = (__int64 *)AVrfpVerifierProvidersList;
          if ( (__int64 *)AVrfpVerifierProvidersList != &AVrfpVerifierProvidersList )
          {
            do
            {
              v6 = v5;
              v7 = 0;
              v5 = (__int64 *)*v5;
              v23 = v6;
              v8 = (_QWORD *)v6[5];
              v14 = v8;
              if ( *v8 )
              {
                do
                {
                  v9 = 0LL;
                  v10 = (_QWORD *)v8[4 * v7 + 3];
                  if ( *v10 )
                  {
                    v11 = v23;
                    do
                    {
                      v12 = *v3;
                      if ( *v3 == (void *)v10[3 * v9 + 1] )
                      {
                        if ( LdrControlFlowGuardEnforced() && RtlpGuardIsSuppressedAddress(v12) == 1 )
                        {
                          RtlpGuardGrantSuppressedCallAccess((__int64)v12, 1u);
                        }
                        v13 = (void *)v10[3 * v9 + 2];
                        if ( !v13 )
                        {
                          DbgPrint("AVRF: internal error: New thunk for %s is null. \n", (const char *)v10[3 * v9]);
                          __debugbreak();
                        }
                        *v3 = v13;
                        if ( (AVrfpDebug & 1) != 0 )
                        {
                          DbgPrint(
                            "AVRF: Snapped (%ws: %s) with (%ws: %p). \n",
                            *(_QWORD *)(a1 + 96),
                            v10[3 * v9],
                            v11[3],
                            v10[3 * v9 + 2]);
                        }
                      }
                      v9 = (unsigned int)(v9 + 1);
                    }
                    while ( v10[3 * v9] );
                    v8 = v14;
                  }
                  ++v7;
                }
                while ( v8[4 * v7] );
              }
            }
            while ( v5 != &AVrfpVerifierProvidersList );
            LODWORD(v4) = i;
          }
        }
        ++v3;
        LODWORD(v4) = v4 - 1;
      }
      return ZwProtectVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &BaseAddress,
               RegionSize,
               NewProtection,
               &OldProtection);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
