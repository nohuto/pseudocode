/*
 * XREFs of GdiProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyProtectedOutputsOwnedByProcess@COPM@@QEAAXPEAX@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?GrepSecureVirtualMemory@@YAPEAXPEAX_KI@Z
 *     _guard_dispatch_icall
 *     Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreDeleteFastMutex
 *     RtlSetUserMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall GdiProcessCallout(__int64 a1, char a2)
{
  __int64 ProcessPeb; // rax
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 SessionState; // rax
  NTSTATUS v10; // ebx
  HANDLE v11; // rax
  int v12; // eax
  int v13; // r15d
  HANDLE ProcessId; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 (*v17)(void); // rax
  int v18; // eax
  HANDLE v19; // rbx
  void (__fastcall *v20)(HANDLE); // rax
  BOOLEAN i; // dl
  PVOID v22; // rax
  char *v23; // rbx
  char *v24; // rcx
  char *v25; // rbx
  char *v26; // rcx
  void *v27; // rcx
  PVOID BaseAddress; // [rsp+80h] [rbp+8h] BYREF
  HANDLE SectionHandle; // [rsp+90h] [rbp+18h] BYREF
  ULONG_PTR ViewSize; // [rsp+98h] [rbp+20h] BYREF

  if ( !a1 )
  {
    return 3221225495LL;
  }
  if ( a2 )
  {
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(a1 + 88),
      (PRTL_AVL_COMPARE_ROUTINE)GDIEngUserMemAllocNodeCompare,
      (PRTL_AVL_ALLOCATE_ROUTINE)GDIEngUserMemAllocNodeAlloc,
      (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
      0LL);
    *(_QWORD *)(a1 + 200) = a1 + 192;
    *(_QWORD *)(a1 + 192) = a1 + 192;
    *(_QWORD *)(a1 + 216) = a1 + 208;
    *(_QWORD *)(a1 + 208) = a1 + 208;
    ProcessPeb = PsGetProcessPeb(*(_QWORD *)a1);
    v6 = ProcessPeb;
    if ( ProcessPeb
      && (RtlWriteULongToUser((_DWORD *)(ProcessPeb + 264), *(_DWORD *)(a1 + 280)),
          RtlSetUserMemory((volatile void *)(v6 + 320), 0, 0xF0uLL),
          LOBYTE(v7) = a2,
          (int)DxDdProcessCallout(a1 + 248, v7) >= 0) )
    {
      BaseAddress = 0LL;
      ViewSize = 0LL;
      SectionHandle = 0LL;
      SessionState = W32GetSessionState(v8);
      if ( ObOpenObjectByPointer(
             *(PVOID *)(*(_QWORD *)(SessionState + 88) + 2272LL),
             0x200u,
             0LL,
             0xF001Fu,
             0LL,
             0,
             &SectionHandle) < 0 )
      {
        v10 = STATUS_DLL_INIT_FAILED;
      }
      else
      {
        v10 = ZwMapViewOfSection(
                SectionHandle,
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                &BaseAddress,
                0LL,
                0LL,
                0LL,
                &ViewSize,
                ViewUnmap,
                0,
                2u);
        if ( v10 >= 0
          && (v11 = GrepSecureVirtualMemory(BaseAddress, 0x1000uLL, 2u), (*(_QWORD *)(a1 + 240) = v11) != 0LL) )
        {
          RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)(v6 + 248), (__int64)BaseAddress);
        }
        else
        {
          v10 = STATUS_DLL_INIT_FAILED;
        }
        ZwClose(SectionHandle);
      }
      if ( v10 < 0 )
      {
        DxDdProcessCallout(a1 + 248, 0LL);
      }
      return (unsigned int)v10;
    }
    else
    {
      return 3221225794LL;
    }
  }
  else
  {
    GdiUnmapGDIW32PIDLockedBitmaps(a1);
    if ( (unsigned int)Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline() )
    {
      v12 = GrepCloseCurrentProcessPreserveObjectReference();
    }
    else
    {
      v12 = GrepCloseCurrentProcess();
    }
    v13 = v12;
    ProcessId = PsGetProcessId(*(PEPROCESS *)a1);
    v16 = W32GetSessionState(v15);
    COPM::DestroyProtectedOutputsOwnedByProcess(*(void ***)(*(_QWORD *)(v16 + 88) + 3728LL), (__int64)ProcessId);
    v17 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2432LL);
    if ( v17 )
    {
      v18 = v17();
    }
    else
    {
      v18 = -1073741637;
    }
    if ( v18 >= 0 )
    {
      v19 = PsGetProcessId(*(PEPROCESS *)a1);
      v20 = *(void (__fastcall **)(HANDLE))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2440LL);
      if ( v20 )
      {
        v20(v19);
      }
    }
    DxDdProcessCallout(a1 + 248, 0LL);
    for ( i = 1; ; i = 0 )
    {
      v22 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 88), i);
      if ( !v22 )
      {
        break;
      }
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 88), v22);
    }
    v23 = *(char **)(a1 + 192);
    if ( v23 )
    {
      while ( v23 != (char *)(a1 + 192) )
      {
        v24 = v23;
        v23 = *(char **)v23;
        GreDeleteFastMutex(v24);
      }
    }
    v25 = *(char **)(a1 + 208);
    if ( v25 )
    {
      while ( v25 != (char *)(a1 + 208) )
      {
        v26 = v25;
        v25 = *(char **)v25;
        GreDeleteFastMutex(v26);
      }
    }
    v27 = *(void **)(a1 + 240);
    if ( v27 )
    {
      MmUnsecureVirtualMemory(v27);
      *(_QWORD *)(a1 + 240) = 0LL;
    }
    return v13 == 0 ? 0xC0000121 : 0;
  }
}
