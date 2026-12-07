/*
 * XREFs of MiProcessKernelCfgImageLoadConfig
 * Callers:
 *     MiInitializeKernelCfgImages
 *     MiProcessLoadConfigForDriver
 * Callees:
 *     MiCheckForDiscardableLongJumpTable
 *     MiLogStrongCodeDriverLoadFailure
 *     MiSectionControlArea
 *     MiSetImageProtection
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiProcessKernelCfgImageLoadConfig(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rbp
  __int64 v5; // r14
  _QWORD *v6; // rax
  __int64 v7; // rbx
  void (__fastcall **v8)(__int64); // rsi
  _QWORD *v9; // rsi
  __int64 (__fastcall *v10)(); // rax
  ULONG Size; // [rsp+48h] [rbp+10h] BYREF

  if ( (MiFlags & 0x100000) == 0 )
  {
    return 0LL;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 )
  {
    v3 = MiSectionControlArea(v2);
    v4 = v3 + 128;
    v5 = v3 + 144;
  }
  else
  {
    v4 = 0LL;
    v5 = 16LL;
  }
  v6 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xAu, &Size);
  v7 = (__int64)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)v6 < 0x78u || (v8 = (void (__fastcall **)(__int64))v6[14]) == 0LL )
  {
LABEL_9:
    if ( *(_DWORD *)v7 >= 0x80u )
    {
      v9 = *(_QWORD **)(v7 + 120);
      if ( v9 )
      {
        if ( v4 && !(unsigned int)MiSetImageProtection(a1, *(_QWORD *)(v7 + 120), 8, 4u) )
        {
          MiLogStrongCodeDriverLoadFailure("CfgUnwritableLoadConfig", a1);
          *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 104;
          return 3221225595LL;
        }
        *v9 = guard_dispatch_icall_no_overrides;
        v10 = KscpCfgDispatchUserCallTargetEsSmep;
        if ( (KeFeatureBits & 1) == 0 )
        {
          v10 = KscpCfgDispatchUserCallTargetEsNoSmep;
        }
        *v9 = v10;
        if ( v4 && *(_QWORD *)v5 )
        {
          MiSetImageProtection(a1, (unsigned __int64)v9, 8, 0x100u);
        }
      }
    }
    if ( *(_DWORD *)v7 >= 0xC0u && (*(_DWORD *)(v7 + 144) & 0x10000) != 0 )
    {
      if ( *(_QWORD *)(v7 + 184) )
      {
        MiCheckForDiscardableLongJumpTable(a1, v7);
      }
    }
    return 0LL;
  }
  if ( !v4 )
  {
    *v8 = guard_check_icall_no_overrides;
    goto LABEL_9;
  }
  if ( (unsigned int)MiSetImageProtection(a1, v6[14], 8, 4u) )
  {
    *v8 = guard_check_icall_no_overrides;
    if ( *(_QWORD *)v5 )
    {
      MiSetImageProtection(a1, (unsigned __int64)v8, 8, 0x100u);
    }
    goto LABEL_9;
  }
  MiLogStrongCodeDriverLoadFailure("CfgUnwritableLoadConfig", a1);
  *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 103;
  return 3221225595LL;
}
