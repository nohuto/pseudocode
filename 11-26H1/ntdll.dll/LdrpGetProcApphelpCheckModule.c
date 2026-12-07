/*
 * XREFs of LdrpGetProcApphelpCheckModule
 * Callers:
 *     LdrpDynamicShimModule
 * Callees:
 *     __security_check_cookie
 *     LdrpBuildSystem32FileName
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpGetProcApphelpCheckModule(__int64 *a1)
{
  int v2; // ebx
  __int64 v3; // r8
  int ShimEngineInterface; // eax
  __int64 v5; // rdx
  _QWORD v7[3]; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING OriginalName; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v9[128]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v10[16]; // [rsp+170h] [rbp+70h] BYREF

  v7[0] = 1572886LL;
  v7[1] = L"apphelp.dll";
  memset_thunk_772440563353939046(v10, 0, 0x80uLL);
  memset_thunk_772440563353939046(&OriginalName, 0, 0x110uLL);
  OriginalName.Buffer = v9;
  *(_DWORD *)&OriginalName.Length = 0x1000000;
  v9[0] = 0;
  if ( g_pfnApphelpCheckModuleProc )
  {
    v2 = -1073741823;
    v3 = __ROR8__(g_pfnApphelpCheckModuleProc, 64 - (SharedUserData.Cookie & 0x3F));
    *a1 = v3 ^ SharedUserData.Cookie;
    if ( v3 != SharedUserData.Cookie )
    {
      return 0;
    }
  }
  else
  {
    v2 = LdrpBuildSystem32FileName(&OriginalName.Length, (unsigned __int16 *)v7);
    if ( v2 >= 0 )
    {
      LdrpInitializeDllPath(0LL, 16385LL, (__int64)v10);
      v2 = LdrpLoadDll(&OriginalName);
      LdrpReleaseDllPath(v10);
      if ( v2 >= 0 )
      {
        MEMORY[0x68] |= 0x100u;
        g_pShimEngineModule = (PVOID)MEMORY[0x30];
        ShimEngineInterface = LdrpGetShimEngineInterface();
        v2 = ShimEngineInterface;
        if ( ShimEngineInterface >= 0 )
        {
          v2 = -1073741823;
          v5 = __ROR8__(g_pfnApphelpCheckModuleProc, 64 - (SharedUserData.Cookie & 0x3F));
          *a1 = v5 ^ SharedUserData.Cookie;
          if ( v5 != SharedUserData.Cookie )
          {
            v2 = 0;
          }
        }
        else
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            3941LL,
            "LdrpGetProcApphelpCheckModule",
            0,
            "Getting the shim engine exports failed with status 0x%08lx\n",
            ShimEngineInterface);
        }
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          3930LL,
          "LdrpGetProcApphelpCheckModule",
          0,
          "Loading the shim engine DLL \"%wZ\" failed with status 0x%08lx\n",
          &OriginalName,
          v2);
      }
    }
    if ( v9 != OriginalName.Buffer )
    {
      RtlpSysVolFree(OriginalName.Buffer);
    }
  }
  return (unsigned int)v2;
}
