/*
 * XREFs of SmpMakeSystemManagedPagingFileDescriptor
 * Callers:
 *     SmpProcessPagefileDescriptor
 * Callees:
 *     SmpInitializeManagedPagefileSupport
 *     SmpRoundDownToPowerOf2
 */

__int64 __fastcall SmpMakeSystemManagedPagingFileDescriptor(__int64 a1)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r11
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  __int64 result; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // r10
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // r10

  SmpInitializeManagedPagefileSupport();
  v2 = 3 * SmpMemorySize;
  if ( (unsigned __int64)(3 * SmpMemorySize) < 0x100000000LL )
  {
    v2 = 0x100000000LL;
  }
  SmpRoundDownToPowerOf2(v2 >> 4);
  v4 = SmpDesiredPfSizeBasedOnRAM;
  v5 = 0x400000000LL;
  if ( !SmpNumberOfManagedPagefilesCreated )
  {
    v4 = SmpDesiredPfSizeBasedOnHistory;
  }
  if ( v4 < 0x4000000 )
  {
    v4 = 0x4000000LL;
  }
  v6 = v3 >> 4;
  if ( v6 < 0x400000000LL )
  {
    v5 = v6;
  }
  if ( v4 < v5 )
  {
    v4 = 0x400000000LL;
    if ( v6 < 0x400000000LL )
    {
      v4 = v6;
    }
  }
  v7 = SmpRoundDownToPowerOf2(v4 >> 4);
  v10 = v9 - 1;
  v12 = v11;
  v13 = v8;
  if ( v7 > v11 )
  {
    v12 = v7;
  }
  result = ~(v12 - 1);
  v15 = result & (v12 + v10);
  if ( v15 <= v8 )
  {
    v13 = v15;
  }
  if ( !SmpNumberOfManagedPagefilesCreated && v13 < SmpDesiredPfSizeForApps )
  {
    v16 = SmpRoundDownToPowerOf2((unsigned __int64)SmpDesiredPfSizeForApps >> 4);
    v19 = v18;
    if ( v16 > v18 )
    {
      v19 = v16;
    }
    result = ~(v19 - 1);
    v13 = result & (v19 + v17 - 1);
    *(_DWORD *)(a1 + 92) |= 8u;
  }
  v20 = v13;
  if ( !SmpNumberOfPagefilesCreated && v13 < SmpDesiredPfSizeForCrashDump )
  {
    v21 = SmpRoundDownToPowerOf2((unsigned __int64)SmpDesiredPfSizeForCrashDump >> 4);
    if ( v21 > v22 )
    {
      v22 = v21;
    }
    result = ~(v22 - 1);
    v20 = result & (v22 + v23 - 1);
    if ( SmpDumpType != 1 )
    {
      v13 = result & (v22 + v23 - 1);
    }
    if ( SmpTryHardForCrashDump == 1 )
    {
      *(_DWORD *)(a1 + 92) |= 8u;
    }
  }
  *(_DWORD *)(a1 + 92) |= 2u;
  *(_QWORD *)(a1 + 48) = v13;
  *(_QWORD *)(a1 + 56) = v20;
  *(_QWORD *)(a1 + 64) = v8;
  return result;
}
