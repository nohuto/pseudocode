/*
 * XREFs of LdrpLoadDllInternal
 * Callers:
 *     LdrpLoadDll
 *     LdrpLoadForwardedDll
 *     LdrpLoadPatchImage
 * Callees:
 *     LdrpApplyPatchImage
 *     LdrpBuildForwarderLink
 *     LdrpCondenseGraph
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpDetectDetour
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDllByHandle
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpFreeLoadContextOfNode
 *     LdrpFreeReplacedModule
 *     LdrpFreeUnicodeString
 *     LdrpHandleReplacedModule
 *     LdrpLogError
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpPrepareModuleForExecution
 *     LdrpProcessWork
 *     LdrpQueryCurrentPatch
 *     LdrpThreadTokenSetMainThreadToken
 *     LdrpThreadTokenUnsetMainThreadToken
 */

struct _TEB *__fastcall LdrpLoadDllInternal(
        PCUNICODE_STRING a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        int *a8,
        void *a9,
        char a10)
{
  __int64 *v13; // r12
  __int64 *v14; // r15
  int v15; // eax
  int *v16; // rbx
  __int64 *v17; // r14
  char v19; // bl
  int v20; // eax
  __int64 v21; // rdx
  __int64 *v22; // rsi
  __int64 v23; // rax
  _QWORD *v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // r15d
  PVOID BaseAddress[9]; // [rsp+40h] [rbp-48h] BYREF
  char v30; // [rsp+A8h] [rbp+20h]

  a10 = 0;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1669LL, "LdrpLoadDllInternal", 3, "DLL name: %wZ\n", a1);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1670LL, "LdrpLoadDllInternal", 5, "%wZ\n", a1);
  v13 = a7;
  *a7 = 0LL;
  BaseAddress[0] = 0LL;
  v14 = a6;
  if ( a4 != 9 )
  {
    v15 = LdrpFastpthReloadedDll((__int64)a1, a3, (__int64)a6, v13);
    if ( (int)(v15 + 0x80000000) < 0 || v15 == -1073740608 )
    {
      v16 = a8;
      *a8 = v15;
      v17 = a5;
      goto LABEL_4;
    }
  }
  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
  {
    v19 = 1;
    v30 = 1;
  }
  else
  {
    v19 = 0;
    v30 = 0;
    LdrpDrainWorkQueue(0LL);
  }
  if ( a4 == 9 )
  {
    LODWORD(a7) = LdrpFindLoadedDllByHandle(a9, (__int64 *)&a5, 0LL);
    v17 = a5;
    if ( (int)a7 >= 0 )
    {
      if ( *((_DWORD *)a5 + 76) == 4 )
      {
        v28 = -1073740628;
        goto LABEL_53;
      }
      v14 = a5;
      LODWORD(a7) = LdrpQueryCurrentPatch(a5[6], &a10);
      if ( (int)a7 >= 0 && a10 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrapi.c",
          1794LL,
          "LdrpLoadDllInternal",
          2,
          "Loading patch image for the following base image: %wZ\n",
          v17 + 11);
        goto LABEL_11;
      }
    }
    v28 = (int)a7;
LABEL_53:
    if ( a1->Buffer )
    {
      LdrpFreeUnicodeString((__int64)a1);
    }
    v16 = a8;
    *a8 = v28;
    if ( !v30 )
    {
      goto LABEL_49;
    }
    goto LABEL_4;
  }
  v17 = a5;
LABEL_11:
  LdrpThreadTokenSetMainThreadToken();
  if ( !v14 || v19 || *(_DWORD *)(v14[19] + 24) )
  {
    LdrpDetectDetour();
    v16 = a8;
    v20 = LdrpFindOrPrepareLoadingModule(a1, (__int64)v17, (__int64)BaseAddress, (__int64)a8);
    if ( v20 == -1073741515 )
    {
      LOBYTE(v21) = 1;
      v22 = (__int64 *)BaseAddress[0];
      LdrpProcessWork(*((_QWORD *)BaseAddress[0] + 22), v21);
      goto LABEL_16;
    }
    if ( v20 != -1073741267 && v20 < 0 )
    {
      *v16 = v20;
      v22 = (__int64 *)BaseAddress[0];
      goto LABEL_16;
    }
  }
  else
  {
    v16 = a8;
    *a8 = -1073741515;
  }
  v22 = (__int64 *)BaseAddress[0];
LABEL_16:
  LdrpDrainWorkQueue(1LL);
  if ( LdrpMainThreadToken )
  {
    LdrpThreadTokenUnsetMainThreadToken();
  }
  if ( v22 )
  {
    v23 = LdrpHandleReplacedModule((__int64)v22);
    *v13 = v23;
    if ( v22 != (__int64 *)v23 )
    {
      LdrpFreeReplacedModule(v24);
      v22 = (__int64 *)*v13;
      BaseAddress[0] = v22;
      if ( *((_DWORD *)v22 + 67) == 9 && a4 != 9 )
      {
        *v16 = -1073740608;
      }
    }
    if ( v22[22] )
    {
      LdrpCondenseGraph(v22[19]);
      *(_QWORD *)(v22[22] + 200) = 0LL;
    }
    if ( *v16 >= 0 )
    {
      v25 = LdrpPrepareModuleForExecution((__int64)v22, (__int64)v16);
      *v16 = v25;
      if ( v25 >= 0 )
      {
        v26 = LdrpBuildForwarderLink((__int64)v14, (__int64)v22);
        *v16 = v26;
        if ( v26 >= 0 && !LdrInitState )
        {
          LdrpPinModule((__int64)v22);
        }
      }
      if ( a4 == 9 && v17[37] != v22[6] )
      {
        if ( *((_DWORD *)v22 + 76) == 4 || *((_DWORD *)v17 + 76) == 4 )
        {
          *v16 = -1073741502;
        }
        else
        {
          v27 = LdrpApplyPatchImage((__int64)v22);
          *v16 = v27;
          if ( v27 < 0 )
          {
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrapi.c",
              1995LL,
              "LdrpLoadDllInternal",
              0,
              "Applying patch \"%wZ\" failed\n",
              v22 + 9);
          }
        }
      }
    }
    LdrpFreeLoadContextOfNode(v22[19], (__int64)v16);
    if ( *v16 < 0 && (a4 != 9 || *((_DWORD *)v22 + 76) != 2) )
    {
      *v13 = 0LL;
      LdrpDecrementModuleLoadCountEx((__int64)v22, 0);
      LdrpDereferenceModule((char *)v22);
    }
  }
  else
  {
    *v16 = -1073741801;
  }
  if ( !v30 )
  {
LABEL_49:
    LdrpDropLastInProgressCount();
  }
LABEL_4:
  if ( a4 == 9 && v17 )
  {
    LdrpDereferenceModule((char *)v17);
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2120LL, "LdrpLoadDllInternal", 4, "Status: 0x%08lx\n", *v16);
  return LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2121LL, "LdrpLoadDllInternal", 6, "%x\n", *v16);
}
