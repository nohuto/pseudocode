/*
 * XREFs of ?EngTryFreeUserMem@@YA_NPEAX@Z
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?vDeleteHTPATSIZEUSERAllocations@PDEVOBJ@@QEAAXXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     EngFreeUserMem
 * Callees:
 *     ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

char __fastcall EngTryFreeUserMem(void *a1)
{
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v2; // rdi
  unsigned __int64 *v3; // rbx
  _QWORD *v4; // rax
  void *v6; // rcx
  PVOID Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  PVOID BaseAddress; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp+10h] BYREF

  BaseAddress = a1;
  if ( !a1 )
  {
    return 0;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
  v2 = CurrentProcessWin32Process;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    return 0;
  }
  v3 = CurrentProcessWin32Process + 10;
  Buffer = BaseAddress;
  v8 = 0LL;
  if ( CurrentProcessWin32Process != (_QWORD *)-80LL )
  {
    GreAcquirePushLockExclusive(CurrentProcessWin32Process + 10);
  }
  v4 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 11), &Buffer);
  if ( !v4 )
  {
    if ( v3 )
    {
      GreReleasePushLockExclusive(v3);
    }
    return 0;
  }
  v6 = (void *)v4[2];
  RegionSize = v4[1];
  MmUnsecureVirtualMemory(v6);
  ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  Buffer = BaseAddress;
  RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 11), &Buffer);
  if ( v3 )
  {
    GreReleasePushLockExclusive(v3);
  }
  return 1;
}
