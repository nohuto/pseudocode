/*
 * XREFs of LdrpInitializeNode
 * Callers:
 *     LdrpInitializeGraphRecurse
 *     LdrpLoadShimEngine
 * Callees:
 *     LdrpApplyPatchImage
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpLogDllState
 *     LdrpLogInternal
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlReportException
 */

__int64 __fastcall LdrpInitializeNode(__int64 a1)
{
  _DWORD *v2; // r12
  __int64 v3; // rdx
  unsigned int v4; // esi
  __int64 i; // rbx
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64); // r13
  __int64 v7; // r9
  char v8; // r15
  __int64 **v10; // rcx
  __int64 **v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-F8h]
  unsigned __int16 *v14; // [rsp+58h] [rbp-D0h]
  __int64 v15; // [rsp+68h] [rbp-C0h]
  _QWORD v16[2]; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v17; // [rsp+B0h] [rbp-78h]
  __int128 v18; // [rsp+C0h] [rbp-68h]
  __int128 v19; // [rsp+D0h] [rbp-58h]
  __int64 v20; // [rsp+E0h] [rbp-48h]

  v2 = (_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = 8;
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 != a1 )
  {
    v10 = (__int64 **)qword_1801C8918;
    do
    {
      if ( v3 - 160 != LdrpImageEntry )
      {
        v11 = v10;
        if ( *v10 != &qword_1801C8910 )
        {
          __fastfail(3u);
        }
        v10 = (__int64 **)(v3 - 128);
        *(_QWORD *)(v3 - 128) = &qword_1801C8910;
        *(_QWORD *)(v3 - 120) = v11;
        *v11 = (__int64 *)(v3 - 128);
        qword_1801C8918 = v3 - 128;
      }
      v3 = *(_QWORD *)(v3 + 8);
    }
    while ( v3 != a1 );
  }
  v4 = 0;
  for ( i = *(_QWORD *)(a1 + 8); i != a1; i = *(_QWORD *)(i + 8) )
  {
    if ( i - 160 != LdrpImageEntry )
    {
      if ( *(_DWORD *)(i + 108) == 9 )
      {
        v12 = LdrpApplyPatchImage(i - 160);
        v4 = v12;
        if ( v12 < 0 )
        {
          LODWORD(v13) = v12;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrsnap.c",
            1483LL,
            "LdrpInitializeNode",
            0,
            "Applying patch \"%wZ\" failed - Status = 0x%x\n",
            i - 88,
            v13);
          break;
        }
      }
      v15 = LdrpCurrentDllInitializer;
      LdrpCurrentDllInitializer = i - 160;
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(i - 104);
      v14 = (unsigned __int16 *)(i - 88);
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        1502LL,
        "LdrpInitializeNode",
        2,
        "Calling init routine %p for DLL \"%wZ\"\n",
        v6,
        i - 88);
      v16[0] = 72LL;
      v16[1] = 1LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      RtlActivateActivationContextUnsafeFast((PTP_CALLBACK_INSTANCE)v16, *(_QWORD *)(i - 24));
      if ( *(_WORD *)(i - 50) )
      {
        LdrpCallTlsInitializers(1u, i - 160);
      }
      if ( v6 )
      {
        v7 = 0LL;
        if ( (*(_DWORD *)(i - 56) & 0x20) != 0 )
        {
          v7 = LdrpProcessInitContextRecord;
        }
        v8 = LdrpCallInitRoutine(v6, *(_QWORD *)(i - 112), 1u, v7);
      }
      else
      {
        v8 = 1;
      }
      RtlDeactivateActivationContextUnsafeFast((__int64)v16);
      LdrpCurrentDllInitializer = v15;
      *(_DWORD *)(i - 56) |= 0x80000u;
      if ( !v8 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrsnap.c",
          1556LL,
          "LdrpInitializeNode",
          0,
          "Init routine %p for DLL \"%wZ\" failed during DLL_PROCESS_ATTACH\n",
          v6,
          v14);
        v4 = -1073741502;
        *(_DWORD *)(i - 56) |= 0x100000u;
        break;
      }
      LdrpLogDllState(*(_QWORD *)(i - 112), v14, 5294);
    }
  }
  *v2 = v4 != 0 ? -4 : 9;
  return v4;
}
