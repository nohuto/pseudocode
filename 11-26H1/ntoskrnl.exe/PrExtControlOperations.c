/*
 * XREFs of PrExtControlOperations
 * Callers:
 *     HalpLoadMicrocode
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcGetRollbackRequest
 *     HalpMcUpdateInitializeBSP
 *     HalpMiscInitializeAmdSfs
 *     HalpProcInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MicrocodeValidate
 *     RtlFindExportedRoutineByName
 *     SfsInitialize
 */

__int64 __fastcall PrExtControlOperations(int a1, __int64 a2, __int64 a3)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned int v11; // ecx
  PVOID ExportedRoutineByName; // rax
  PVOID v13; // rax
  __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1 - 1;
  if ( !v3 )
  {
    v11 = 0;
    if ( a2 && (_DWORD)a3 == 12 )
    {
      PatchConfig = a2;
      PatchConfigFound = 0;
      return v11;
    }
    return (unsigned int)-1073741811;
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    v11 = 0;
    if ( a2 && (_DWORD)a3 == 1 )
    {
      SelfhostEnabled = *(_BYTE *)a2;
      return v11;
    }
    return (unsigned int)-1073741811;
  }
  v5 = v4 - 2;
  if ( !v5 )
  {
    if ( (_DWORD)a3 == 44 )
    {
      v11 = 0;
      if ( a2 )
      {
        MCUpdateRegistryData = *(_OWORD *)a2;
        xmmword_140EFC830 = *(_OWORD *)(a2 + 16);
        *(__int128 *)((char *)&xmmword_140EFC830 + 12) = *(_OWORD *)(a2 + 28);
        return v11;
      }
    }
    return (unsigned int)-1073741811;
  }
  v6 = v5 - 3;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        if ( (_DWORD)a3 == 4 )
        {
          return (unsigned int)MicrocodeValidate(*(_DWORD *)a2);
        }
        return (unsigned int)-1073741811;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 && (_DWORD)a3 == 16 )
        {
          *(_OWORD *)v15 = *(_OWORD *)a2;
          return (unsigned int)SfsInitialize(v15, a2, a3, a2, v15[0]);
        }
        return (unsigned int)-1073741811;
      }
      if ( (_DWORD)a3 != 1 )
      {
        return (unsigned int)-1073741811;
      }
      v11 = 0;
      AllowRollback = *(_BYTE *)a2;
    }
    else
    {
      ExportedRoutineByName = RtlFindExportedRoutineByName((PVOID)a2, "UcpUpdateControls");
      v11 = 0;
      if ( ExportedRoutineByName )
      {
        return (unsigned int)guard_dispatch_icall_no_overrides(1LL);
      }
    }
  }
  else
  {
    v13 = RtlFindExportedRoutineByName((PVOID)a2, "UcpUpdateControls");
    v11 = 0;
    if ( v13 )
    {
      return (unsigned int)guard_dispatch_icall_no_overrides(0LL);
    }
  }
  return v11;
}
