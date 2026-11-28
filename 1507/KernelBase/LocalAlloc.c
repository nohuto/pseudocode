/*
 * XREFs of LocalAlloc @ 0x18000FEE0
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x180005D58 (_ExtractVersionResource16WByHandle.c)
 *     SHRegOpenUSKeyW @ 0x18000E370 (SHRegOpenUSKeyW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18000EC60 (K32GetDeviceDriverBaseNameW.c)
 *     PathAllocCombine @ 0x18000EFB0 (PathAllocCombine.c)
 *     BaseDllFormatMessage @ 0x18000F664 (BaseDllFormatMessage.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000FA68 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     FindDeviceDriver @ 0x18000FA9C (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x18000FC00 (IsTokenRestricted.c)
 *     K32GetProcessImageFileNameW @ 0x18000FCF0 (K32GetProcessImageFileNameW.c)
 *     StrDupW @ 0x180010D50 (StrDupW.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180012B94 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     PathCchCombineEx @ 0x180013D20 (PathCchCombineEx.c)
 *     K32GetModuleBaseNameA @ 0x180051DD0 (K32GetModuleBaseNameA.c)
 *     GetFileVersionInfoByHandle @ 0x1800554D0 (GetFileVersionInfoByHandle.c)
 *     K32EnumDeviceDrivers @ 0x18005C6E0 (K32EnumDeviceDrivers.c)
 *     PathAllocCanonicalize @ 0x180067E30 (PathAllocCanonicalize.c)
 *     K32GetPerformanceInfo @ 0x18006A010 (K32GetPerformanceInfo.c)
 *     SHRegCreateUSKeyW @ 0x18006AA10 (SHRegCreateUSKeyW.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18006AC38 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18006AE04 (IsTIFileDescriptor.c)
 *     CreateRestrictedToken @ 0x18006C8F0 (CreateRestrictedToken.c)
 *     LoadVersionResource16 @ 0x18009401C (LoadVersionResource16.c)
 *     StrDupA @ 0x180099B30 (StrDupA.c)
 *     UnicodeFromAnsi @ 0x18009A1D4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x18009A650 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800AB7C4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B01C0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800B0260 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800B0390 (K32EnumPageFilesW.c)
 *     K32GetModuleFileNameExA @ 0x1800B0640 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800B0A10 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800B0BB0 (K32GetMappedFileNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  __int16 v3; // bx
  _RTL_HANDLE_TABLE_ENTRY *v4; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v5; // r15
  int v6; // edi
  PVOID v7; // rbx
  int v9; // edi
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v11; // r12
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rax

  v3 = uFlags;
  v4 = 0LL;
  v5 = 0LL;
  if ( (uFlags & 0xFFFFF08D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    v6 = 0;
    if ( (uFlags & 0x40) != 0 )
      v6 = 8;
    if ( (uFlags & 2) != 0 )
    {
      RtlLockHeap(BaseHeap);
      v9 = v6 | 0x301;
      Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
      v11 = Handle;
      if ( Handle )
      {
        v4 = Handle + 1;
        if ( uBytes )
        {
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v9 | (KernelBaseGlobalData + 1310720), uBytes);
          v5 = Heap;
          if ( Heap )
          {
            RtlSetUserValueHeap(BaseHeap, 1u, Heap, v4);
          }
          else
          {
            LOWORD(v11->Flags) = 1;
            RtlFreeHandle(&BaseHeapHandleTable, v11);
            v11 = 0LL;
            RtlSetLastWin32Error(8u);
          }
        }
        else
        {
          v5 = 0LL;
        }
      }
      else
      {
        RtlSetLastWin32Error(8u);
      }
      RtlUnlockHeap(BaseHeap);
      if ( v11 )
      {
        v11[1].NextFree = v5;
        if ( v5 )
          LOWORD(v11->Flags) = 1;
        else
          LOWORD(v11->Flags) = 9;
        if ( (v3 & 0xF00) != 0 )
          LOWORD(v11->Flags) |= 4u;
        if ( (v3 & 2) != 0 )
          LOWORD(v11->Flags) |= 2u;
        return v4;
      }
      return v5;
    }
    else
    {
      v7 = RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 1310720), uBytes);
      if ( !v7 )
        RtlSetLastWin32Error(8u);
      return v7;
    }
  }
}
