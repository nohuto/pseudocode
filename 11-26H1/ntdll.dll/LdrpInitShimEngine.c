/*
 * XREFs of LdrpInitShimEngine
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpBuildSystem32FileName
 *     LdrpDereferenceModule
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLoadShimEngine
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 *     RtlFreeHeap_0
 *     RtlpSysVolFree
 */

int __fastcall LdrpInitShimEngine(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  char *v4; // rbx
  _LDR_DATA_TABLE_ENTRY *v5; // rcx
  int ShimEngineInterface; // eax
  _WORD *v7; // rax
  int v9; // [rsp+28h] [rbp-D8h]
  int v10; // [rsp+28h] [rbp-D8h]
  int v11; // [rsp+28h] [rbp-D8h]
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID v13; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[3]; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING OriginalName; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v16[128]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v18[512]; // [rsp+1F0h] [rbp+F0h] BYREF

  v14[0] = 1572886LL;
  v14[1] = L"apphelp.dll";
  memset_thunk_772440563353939046(v17, 0, 0x80uLL);
  v13 = 0LL;
  memset_thunk_772440563353939046(&OriginalName, 0, 0x110uLL);
  *(_DWORD *)&OriginalName.Length = 0x1000000;
  OriginalName.Buffer = v16;
  v16[0] = 0;
  *(_OWORD *)BaseAddress = 0LL;
  v2 = LdrpBuildSystem32FileName(&OriginalName.Length, (unsigned __int16 *)v14);
  if ( v2 >= 0 )
  {
    LdrpInitializeDllPath(0LL, 16385LL, (__int64)v17);
    v3 = LdrpLoadDll(&OriginalName, (__int64)v17, 0, (__int64 *)&v13);
    LdrpReleaseDllPath(v17);
    if ( v3 >= 0 )
    {
      v4 = (char *)v13;
      v5 = (_LDR_DATA_TABLE_ENTRY *)v13;
      *((_DWORD *)v13 + 26) |= 0x100u;
      g_pShimEngineModule = v5->DllBase;
      LdrpPinModule(v5);
      LdrpDereferenceModule(v4);
      ShimEngineInterface = LdrpGetShimEngineInterface();
      if ( ShimEngineInterface >= 0 )
      {
        BaseAddress[1] = v18;
        LODWORD(BaseAddress[0]) = 0x2000000;
        if ( ((int (__fastcall *)(PVOID *, __int64, __int64))(__ROR8__(
                                                                g_pfnSE_InitializeEngine,
                                                                64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
               BaseAddress,
               LdrpImageEntry + 72,
               a1) >= 0 )
        {
          LdrpLoadShimEngine((PCWSTR)BaseAddress[1]);
          if ( BaseAddress[1] != v18 )
          {
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[1]);
          }
        }
      }
      else
      {
        v11 = ShimEngineInterface;
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          3677LL,
          "LdrpInitShimEngine",
          0,
          "Getting the shim engine exports failed with status 0x%08lx\n",
          v11);
      }
    }
    else
    {
      v10 = v3;
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        3663LL,
        "LdrpInitShimEngine",
        0,
        "Loading the shim engine DLL failed with status 0x%08lx\n",
        v10);
    }
  }
  else
  {
    v9 = v2;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      3644LL,
      "LdrpInitShimEngine",
      0,
      "Building shim engine DLL system32 filename failed with status 0x%08lx\n",
      v9);
  }
  v7 = v16;
  if ( v16 != OriginalName.Buffer )
  {
    LODWORD(v7) = RtlpSysVolFree(OriginalName.Buffer);
  }
  return (int)v7;
}
